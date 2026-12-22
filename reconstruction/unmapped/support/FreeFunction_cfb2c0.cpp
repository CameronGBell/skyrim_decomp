// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcfb2c0 Functioncfb2c0
// Adapted bodies: none
#include "FreeFunction_cfb2c0.h"

// Stores scalar parameters onto a_obj and copies the result of Function17eed0 into str18 via Functioneb11e0.
void Functioncfb2c0(Objcfb2c0* a_obj, std::uint32_t a_f20, std::uint32_t a_f28, std::uint32_t a_f2C, std::uint8_t a_f30, float a_f34)
{
    a_obj->f30 = a_f30;
    a_obj->f34 = a_f34;
    a_obj->f20 = a_f20;
    a_obj->f28 = a_f28;
    a_obj->f2C = a_f2C;
    Functioneb11e0(&a_obj->str18, Function17eed0());
}
