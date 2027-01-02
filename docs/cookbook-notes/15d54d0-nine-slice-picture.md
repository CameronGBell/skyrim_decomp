# 0x15d54d0 UIPicture::DrawSliced

<!-- tags: construct/loop, construct/float -->

- Function: 0x15d54d0 UIPicture::DrawSliced
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 664/664, and 648/648 for 0x15d5770
- Attempts: 4

## What differed
The function draws a picture in nine parts. The unrolled stores came in another order, and the corner values were loaded at other places.
The functions at 0x15d38f0 and 0x160a0f0, which draw one whole picture, differed only in where the colour is kept.

## Spellings tried that did not help
- Nine written-out parts, and one running pointer over the parts.
- The loop over the columns outside the loop over the rows.
- The screen coordinates stored before the colour.

## Spelling that fixed it
Four arrays of four edges, in the order u, v, x, y, then rows outside and columns inside, and the colour first:

```cpp
for (int row = 0; row < 3; ++row) {
    for (int column = 0; column < 3; ++column) {
        Quad& quad = quads[row * 3 + column];
        quad.color.value = 0xFFFFFF;
        quad.coords.Set(xs[column], ys[row], xs[column + 1], ys[row + 1]);
        quad.textureCoords.Set(us[column], vs[row], us[column + 1], vs[row + 1]);
    }
}
```

For one whole picture, hold the colour by const reference, which keeps the temporary in its stack slot:

```cpp
const Color& white = Color(255, 255, 255, 255);
quad.color = white;
```

The default constructor of the quad's rectangle matters too: when it writes zeros, the array of nine is cleared first, as in the original.
