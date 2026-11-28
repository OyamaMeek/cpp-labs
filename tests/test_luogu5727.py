from pathlib import Path
import subprocess


def test_luogu5727():
    root = Path(__file__).resolve().parents[1]
    binary = root / ".agent/build/luogu5727"
    binary.parent.mkdir(parents=True, exist_ok=True)
    subprocess.run(
        ["clang", "-std=c17", "-Wall", "-Wextra", "-Werror",
         "-fsanitize=undefined", "-fno-sanitize-recover=undefined",
         str(root / "C/luogu/Arrays/5727.c"), "-o", str(binary)],
        check=True,
    )

    for n in [27, *range(1, 101)]:
        result = subprocess.run(
            [str(binary)], input=f"{n}\n", text=True,
            capture_output=True, timeout=5,
        )
        assert result.returncode == 0, (n, result.stderr)
        assert result.stderr == "", (n, result.stderr)
        values = list(map(int, result.stdout.split()))
        assert values[0] == 1 and values[-1] == n, (n, values)
        assert values.count(1) == 1, (n, values)
        for previous, current in zip(values, values[1:]):
            assert previous == (current // 2 if current % 2 == 0
                                else 3 * current + 1), (n, values)
        if n == 20:
            assert values == [1, 2, 4, 8, 16, 5, 10, 20]
        if n == 27:
            assert len(values) == 112
        if n == 97:
            assert len(values) == 119

    for invalid in ("", "abc\n", "0\n", "-1\n", "101\n"):
        result = subprocess.run(
            [str(binary)], input=invalid, text=True,
            capture_output=True, timeout=5,
        )
        assert result.returncode == 1, (invalid, result.stderr)
        assert result.stdout == ""
        assert result.stderr == ""
