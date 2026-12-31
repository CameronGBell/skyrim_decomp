// Source exposure: binary-analysis (pinned local image).
// Code origin: original reconstruction.
// Objaa5260: STANDIN GUESS(low)
// Functionaa5260, columns, vector, q, scale, root, trace, i, j, k, next: GUESS(low)
#pragma once
#include <cmath>
#include <intrin.h>

// A rotation quaternion occupies a full vector register.
struct Objaa5260
{
    __m128 vector;
    void Functionaa5260(const __m128 (&columns)[3]);
};
