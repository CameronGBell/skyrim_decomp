// Source exposure: mixed (community headers; the FO4 sibling; the pinned image listing; the sources that the included headers name).
// Code origin: original reconstruction from the pinned image listing; the parameters after the cited sibling constructor, whose body differs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4aa290 BSTempEffectDebris::BSTempEffectDebris
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_f_f2.cpp:230; parameters only
#include "BSTempEffectDebris_4aa290.h"

// Turns the direction of flight into a rotation about two axes and starts the effect with it.
BSTempEffectDebris::BSTempEffectDebris(TESObjectCELL* a_cell, float a_lifetime, const char* a_fileName, TESObjectREFR* a_source,
    const NiPoint3& a_position, const NiPoint3& a_direction, const NiPoint3& a_linearVelocity, const NiPoint3& a_angularVelocity, float a_scale,
    bool a_useCache, bool a_inList) :
    BSTempEffect(a_cell, a_lifetime), debrisFileName(a_fileName), inList(a_inList), unk41(false)
{
    const float x = a_direction.x;
    const float y = a_direction.y;
    const float length = std::sqrt(y * y + x * x);
    const float pitch = std::atan2(a_direction.z, length);
    const float heading = std::atan2(x, y);
    NiMatrix3   rotation;
    rotation.SetEulerAnglesZYX(heading, 0.0f, -pitch);
    Function4aaa60(a_source, a_position, rotation, a_linearVelocity, a_angularVelocity, a_scale, a_useCache);
}
