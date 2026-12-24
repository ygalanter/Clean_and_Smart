#!/usr/bin/env python3
"""Generate the Quiet Time (bell with slash) icons in resources/images.

White on transparent; the watch tints them to the text color. Requires ImageMagick.
"""
import pathlib
import subprocess

OUT = pathlib.Path(__file__).resolve().parents[2] / "resources/images"

# Half-width of the bell on each pixel row, from the top.
BELLS = {
    12: [1, 3, 4, 4, 4, 4, 4, 5, 6, 0, 2, 1],
    20: [1, 1, 3, 5, 6, 6, 7, 7, 7, 7, 7, 7, 8, 9, 10, 10, 0, 3, 3, 2],
}
SLASH = {12: 2, 20: 3}  # slash thickness


def pixels(size):
    half, thick = size // 2, SLASH[size]
    for y, width in enumerate(BELLS[size]):
        for x in range(size):
            offset = x - y + (thick - 1) // 2
            if 0 <= offset < thick:
                yield 255  # slash
            elif -2 <= offset < 0 or thick <= offset < thick + 1:
                yield 0  # gap that separates the slash from the bell
            else:
                yield 255 if half - width <= x < half + width else 0


for size in BELLS:
    data = b"".join(bytes((255, 255, 255, a)) for a in pixels(size))
    path = OUT / f"icon_quiet_{size}.png"
    subprocess.run(["convert", "-size", f"{size}x{size}", "-depth", "8", "rgba:-", "-strip", f"PNG32:{path}"],
                   input=data, check=True)
    print(path.name)
