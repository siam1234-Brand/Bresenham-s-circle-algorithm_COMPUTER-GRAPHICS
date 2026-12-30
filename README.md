<div align="center">

# Circle Drawing with the Midpoint Algorithm

Finding the points of a circle with whole numbers only

<img alt="C++" src="https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white">

</div>

The program reads a centre and a radius and prints points of the circle in two octants. A decision value chooses the next pixel at each step, so no square roots or floating point numbers are needed.

```
d = 1 - r
if d < 0:   d += 2x + 3            move right
else:       d += 2(x - y) + 5      move right and down
```

## Run it

Open the `.cbp` file in Code::Blocks, or compile `main.cpp` with any C++ compiler:

```bash
g++ main.cpp -o circle
./circle
```

See also the [line version](https://github.com/siam1234-Brand/bresenham-s-mid-point-line-algorithm).

---

<div align="center">

<a href="https://github.com/siam1234-Brand">Md. Mahabubur Rahaman Siam</a> | <a href="https://www.linkedin.com/in/md-mahabubur-rahaman-siam-47a283380">LinkedIn</a>

</div>
