// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncb2440, Vector_cb2440, Product_cb2440, Length_cb2440: GUESS(low)
#pragma once

struct Vector_cb2440;
extern "C" float Product_cb2440(const Vector_cb2440* left, const Vector_cb2440* right);
extern "C" float Length_cb2440(const Vector_cb2440* value);

float Functioncb2440(const Vector_cb2440* left, const Vector_cb2440* right);
