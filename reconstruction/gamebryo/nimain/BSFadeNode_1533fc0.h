// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AsFadeNode, parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiAVObject.h
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiAVObject.h
// BSFadeNode, FindParentFadeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// ClimbToFadeNode, FadeNodeRequest, Function1534900, payload, fadeNode, enable, start: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiAVObject.h"

class BSFadeNode;
class NiNode;

static_assert(offsetof(NiAVObject, parent) == 0x30, "parent link sits at 0x30");

// What the worker at 0x1534900 receives: the caller's payload pointer, the
// nearest fade node above the start object and a switch.
struct FadeNodeRequest
{
    void*       payload;
    BSFadeNode* fadeNode;
    bool        enable;
};
static_assert(0x18 == sizeof(FadeNodeRequest), "request is three slots");

void Function1534900(NiAVObject* start, FadeNodeRequest* request);

class BSFadeNode : public NiNode
{
public:
    // The CrashLogger prototype gives no parameters; the compared function takes a start object,
    // a payload pointer and a switch and reads no member through a this, so the signature
    // follows the compared function (observed).
    static void FindParentFadeNode(NiAVObject* start, void* payload, bool enable);
};
