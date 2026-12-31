// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the sources labelled below; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AsNode, NiTransform::rotate, NiTransform, NiTransform::translate, NiTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot02, unk0C, refCount08: GUESS(low)
// NiObject, NiNode: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPoint3_fe54f0.h"

class NiNode;

struct NiTransform
{
    // 00
    float rotate[0x9];
    // 24
    NiPoint3 translate;
    // 30
    float scale;
};
static_assert(sizeof(NiTransform) == 0x34, "transform size");

class NiObject
{
public:
    virtual ~NiObject();              // 00
    virtual void    Slot01();         // 01
    virtual void    Slot02();         // 02
    virtual NiNode* AsNode();         // 03

    // 08
    std::int32_t refCount08;
    // 0C
    std::uint32_t unk0C;
};
