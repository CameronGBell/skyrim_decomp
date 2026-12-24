// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// ObjectHolder1f8bc0, SetObject, object, unk00, unk08: GUESS(low) STANDIN; the owner is not identified
// Adapted bodies: none; NiAVObject and the counted pointer come from gamebryo/nimain/NiNode_ee1330.h and the NiPointer.h it includes
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

// Holds one scene object. Its callers read the object again as a node.
class ObjectHolder1f8bc0
{
public:
    void SetObject(NiAVObject* a_object);  // compared: 0x1f8bc0

    std::uint64_t         unk00;   // 00
    std::uint64_t         unk08;   // 08
    NiPointer<NiAVObject> object;  // 10
};
static_assert(offsetof(ObjectHolder1f8bc0, object) == 0x10, "object offset");
