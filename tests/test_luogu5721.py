from pathlib import Path
import subprocess


def test_luogu5721():
    root = Path(__file__).resolve().parents[1]
    binary = root / ".agent/build/luogu5721"
    binary.parent.mkdir(parents=True, exist_ok=True)
    subprocess.run(
        ["clang", "-std=c17", "-Wall", "-Wextra", "-Werror",
         "-fsanitize=undefined", str(root / "C/luogu/LoopStructure/5721.c"),
         "-o", str(binary)],
        check=True,
    )

    for n in range(1, 14):
        result = subprocess.run(
            [str(binary)], input=f"{n}\n", text=True,
            capture_output=True, timeout=5,
        )
        assert result.returncode == 0, (n, result.stderr)
        assert result.stderr == "", result.stderr
        if n == 5:
            assert result.stdout == "0102030405\n06070809\n101112\n1314\n15\n"
        rows = result.stdout.splitlines()
        assert [len(row) for row in rows] == list(range(2 * n, 0, -2)), n
        assert "".join(rows) == "".join(
            f"{number:02d}" for number in range(1, n * (n + 1) // 2 + 1)
        ), n
        assert result.stdout.endswith("\n"), n
