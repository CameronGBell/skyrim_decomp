// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObjectNET.h for NiObjectNET.
// NiObjectNET, AsNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiAVObject.h
// AccumulateSceneGraphNode, AccumulateNodeChildren, AccumulateSceneGraphContext, NiNode, children, freeSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// NiChildArray, data, capacity, size, growBy: GUESS(low)
#pragma once

#include <cstddef>
#include "../../declarations/NiAVObject.h"

struct AccumulateSceneGraphContext;

static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// Children array as stored by NiNode: a polymorphic array header followed by the
// element storage. Only the fields the reconstruction reads are named.
struct NiChildArray
{
    virtual ~NiChildArray();
    NiAVObject** data;
    unsigned short capacity;
    unsigned short freeSlot;
    unsigned short size;
    unsigned short growBy;
};

class NiNode : public NiAVObject
{
public:
    NiChildArray children;
};
static_assert(sizeof(NiChildArray) == 0x18, "NiChildArray size");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

unsigned int AccumulateSceneGraphNode(NiAVObject* object, AccumulateSceneGraphContext* context);
unsigned int AccumulateNodeChildren(AccumulateSceneGraphContext* context, NiNode* node);
