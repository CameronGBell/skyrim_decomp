// Source exposure: mixed (the pinned image listing; Fallout 3 sibling decompilation via NiQuaternion_2fbdf0.cpp).
// Code origin: adapted from reconstruction/gamebryo/nimain/NiQuaternion_2fbdf0.cpp (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x221bd0 Function221bd0
// Adapted bodies: Function221bd0 adapts NiQuaternion::ToRotation from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760 (CC0-1.0), via reconstruction/gamebryo/nimain/NiQuaternion_2fbdf0.cpp.
#include "FreeFunction_221bd0.h"

// Converts a quaternion into a 3x3 rotation matrix and stores it into the object's rotation block.
void Function221bd0(Object_221bd0* a_obj, const Quat_221bd0* a_quat)
{
    const float tx = 2.0f * a_quat->x;
    const float ty = 2.0f * a_quat->y;
    const float tz = 2.0f * a_quat->z;
    const float twx = tx * a_quat->w;
    const float twy = ty * a_quat->w;
    const float twz = tz * a_quat->w;
    const float txx = tx * a_quat->x;
    const float txy = ty * a_quat->x;
    const float txz = tz * a_quat->x;
    const float tyy = ty * a_quat->y;
    const float tyz = tz * a_quat->y;
    const float tzz = tz * a_quat->z;

    a_obj->rotate48.entry[0][0] = 1.0f - (tyy + tzz);
    a_obj->rotate48.entry[1][0] = txy + twz;
    a_obj->rotate48.entry[2][0] = txz - twy;
    a_obj->rotate48.entry[0][1] = txy - twz;
    a_obj->rotate48.entry[1][1] = 1.0f - (txx + tzz);
    a_obj->rotate48.entry[2][1] = tyz + twx;
    a_obj->rotate48.entry[0][2] = txz + twy;
    a_obj->rotate48.entry[1][2] = tyz - twx;
    a_obj->rotate48.entry[2][2] = 1.0f - (txx + tyy);
}
