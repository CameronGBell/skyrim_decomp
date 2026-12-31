// Source exposure: mixed (pinned listing and community declarations via GString_cff530.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringRecord_e3be50, SharedObject_e3be50, owner, shared, unk20, first, second, unk58: GUESS(low) STANDIN; names inferred from use
// Release: GUESS(low); the merged thirdparty/scaleform/Ownere2b2b0.h compares it, but brings another GRefCountImpl
// GRefCountImplCore, GRefCountNTSImpl, GPtr, GString: from thirdparty/scaleform/GString_cff530.h and the header it includes, labelled there
#pragma once

#include <cstddef>

#include "thirdparty/scaleform/GString_cff530.h"

// A counted object of another kind. Partial view: only its release.
class SharedObject_e3be50
{
public:
    void Release();  // callee at 0xe2b2b0
};

// Two counted objects and two strings. The strings go first, last one first, then the objects in the same way.
class StringRecord_e3be50 : public GRefCountImplCore
{
public:
    StringRecord_e3be50();

    GPtr<SharedObject_e3be50> owner;        // 10
    GPtr<GRefCountNTSImpl>    shared;       // 18
    unsigned char             unk20[0x28];  // 20
    GString                   first;        // 48
    GString                   second;       // 50
    unsigned char             unk58[0x10];  // 58
};
static_assert(offsetof(StringRecord_e3be50, first) == 0x48, "StringRecord_e3be50::first offset");
static_assert(sizeof(StringRecord_e3be50) == 0x68, "size passed for deletion");
