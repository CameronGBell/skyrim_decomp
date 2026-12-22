// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function559170, Quaternion_559170, x, y, z, w, Negate_559170: GUESS(low)
#pragma once

struct Quaternion_559170
{
    float x, y, z, w;
};

extern "C" Quaternion_559170* Negate_559170(const Quaternion_559170*, Quaternion_559170*);

void Function559170(Quaternion_559170* value, const Quaternion_559170& reference);
