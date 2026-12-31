// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd01ba0 MatrixSetPerspectiveProjSimple_d01ba0
// Adapted bodies: none
#include "FreeFunction_d01ba0.h"

// Implements MatrixSetPerspectiveProjSimple_d01ba0 matching the pinned binary behavior.
// MatrixSetPerspectiveProjSimple_d01ba0: GUESS(low)
extern "C" void MatrixSetPerspectiveProjSimple_d01ba0(
    float* matrix, float width, float height, float nearPlane, float farPlane) {
    memset(matrix, 0, 16 * sizeof(float));
    float denom = nearPlane - farPlane;
    matrix[0] = 2.0f / width;
    matrix[5] = 2.0f / height;
    matrix[10] = 1.0f / denom;
    matrix[14] = nearPlane / denom;
    matrix[15] = 1.0f;
}
