// Source exposure: mixed (the pinned image listing; through hkpWorld_b5e5d0.h, the sources named there, siblings among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTransform, hkTransform::rotation, hkTransform::translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkpShapeCollection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Functionb37940, Functionb37b50, ShapeInFrame, frame, shape, g_identityTransform, a_frame, a_collection, a_tree, a_unk3, a_unk4, a_unk5, a_stack: GUESS(low)
// The CrashLogger name table lists 0xb37940 under hkpTriSampledHeightFieldCollection without a real name; it takes any collection and no object, so it is a free function here, as in bshavok/bhkTriSampledHeightFieldBvTreeShape_10937f0.h, which has other types for the parameters
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorld_b5e5d0.h"

struct hkTransform
{
    hkTransform() {}
    // Copies the three columns of the rotation and the translation, vector by vector.
    hkTransform(const hkTransform& a_other)
    {
        rotation[0] = a_other.rotation[0];
        rotation[1] = a_other.rotation[1];
        rotation[2] = a_other.rotation[2];
        translation = a_other.translation;
    }

    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};

extern const hkTransform g_identityTransform;  // data at 0x325a850

class hkpShapeCollection;

// A shape together with the place it stands at.
struct ShapeInFrame
{
    ShapeInFrame(const hkTransform& a_frame, const hkpShape* a_shape) : frame(a_frame), shape(a_shape) {}

    hkTransform     frame;  // 00
    const hkpShape* shape;  // 40
};
static_assert(sizeof(ShapeInFrame) == 0x50, "ShapeInFrame size");

void Functionb37b50(const hkTransform& a_frame, hkpShapeCollection* a_collection, std::int32_t a_unk3, hkArray<ShapeInFrame>& a_stack, bool a_unk4, bool a_unk5);  // callee at 0xb37b50

void Functionb37940(hkpShapeCollection* a_collection, const hkpShape* a_tree, std::int32_t a_unk3, bool a_unk4, bool a_unk5);  // compared: 0xb37940
