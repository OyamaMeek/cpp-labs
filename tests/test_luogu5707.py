from pathlib import Path
import subprocess


def test_luogu5707():
    root = Path(__file__).resolve().parents[1]
    binary = root / ".agent/build/luogu5707"
    binary.parent.mkdir(parents=True, exist_ok=True)
    subprocess.run(
        ["clang", "-std=c17", "-Wall", "-Wextra", "-Werror", "-pedantic",
         "-fsanitize=undefined", str(root / "C/luogu/SequentialStructure/5707.c"),
         "-o", str(binary)],
        check=True,
    )

    cases = [
        ("100 99\n", "07:48", 0),
        ("100 100\n", "07:49", 0),
        ("50 1\n", "07:00", 0),
        ("49 1\n", "07:01", 0),
        ("51 1\n", "06:59", 0),
        ("470 1\n", "00:00", 0),
        ("471 1\n", "23:59", 0),
        ("1430 1\n", "08:00", 0),
        ("10000 1\n", "09:10", 0),
        ("", "", 1),
        ("100\n", "", 1),
        ("100 0\n", "", 1),
    ]
    for input_text, expected, exit_code in cases:
        result = subprocess.run(
            [str(binary)], input=input_text, text=True,
            capture_output=True, timeout=5,
        )
        assert result.returncode == exit_code, (input_text, result.stderr)
        assert result.stdout == expected, (input_text, expected, result.stdout)
        assert result.stderr == "", result.stderr
