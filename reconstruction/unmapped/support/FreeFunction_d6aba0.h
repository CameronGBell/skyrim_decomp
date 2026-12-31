// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASArrayObjectd6aba0: GUESS(low) STANDIN; the GASArrayObject of GASArrayProto_d67a50.h, which only declares this constructor
// GASArrayObjectd6aba0::logOwner, GASArrayObjectd6aba0::elements, GASArrayObjectd6aba0::text, GASArrayObjectd6aba0::openCalls, GASArrayObjectd6aba0::unk94, a_context: GUESS(low); as in GASArrayObjectd6aa50.h
// ElementListd6aa50, ScriptLogOwner: from thirdparty/scaleform/GASArrayObjectd6aa50.h, labelled there
// FindPrototype, a_type: GUESS(low); as in FreeFunction_da25b0.h
#pragma once

#include "../../thirdparty/scaleform/GASArrayObjectd6aa50.h"

// Looks up a built-in prototype by its type number.
GASObject* FindPrototype(GASGlobalContext* a_context, std::int32_t a_type);  // callee at 0xd27de0

// The script Array object, made with the built-in Array prototype.
class GASArrayObjectd6aba0 : public GASObject
{
public:
    explicit GASArrayObjectd6aba0(GASStringContext* a_context);  // compared: 0xd6aba0
    ~GASArrayObjectd6aba0() override;

    ScriptLogOwner*     logOwner;   // 68
    ElementListd6aa50   elements;   // 70
    Scaleform::StringLH text;       // 88
    std::int32_t        openCalls;  // 90
    bool                unk94;      // 94
};
static_assert(offsetof(GASArrayObjectd6aba0, logOwner) == 0x68, "logOwner offset");
static_assert(offsetof(GASArrayObjectd6aba0, unk94) == 0x94, "unk94 offset");
