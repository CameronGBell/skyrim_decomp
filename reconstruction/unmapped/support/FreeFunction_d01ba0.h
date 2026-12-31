// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MatrixSetPerspectiveProjSimple_d01ba0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

extern "C" void MatrixSetPerspectiveProjSimple_d01ba0( float* matrix, float width, float height, float nearPlane, float farPlane);
