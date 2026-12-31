// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing; through thirdparty/scaleform/GPtr.h, thirdparty/scaleform/GRefCountImpl.h).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d3d630, HashF, Table: STANDIN GUESS(low); the game's own names for these types are not known
// GHashSetBase, GHashsetCachedEntry, GlobalHashAllocator, PointerHash, SetRawCapacity: from thirdparty/scaleform/GHashSetBase.h, labelled there
// GPtr, _ptr: from thirdparty/scaleform/GPtr.h, labelled there
// GRefCountImpl: from thirdparty/scaleform/GRefCountImpl.h, labelled there
// a_object: GUESS(low)
#pragma once

#include "GHashSetBase.h"
#include "GPtr.h"
#include "GRefCountImpl.h"

// A set of counted objects.
struct HashTypes_d3d630
{
    struct HashF
    {
        // Hashes the address of the object.
        UPInt operator()(const GPtr<GRefCountImpl>& a_object) const { return PointerHash<GRefCountImpl>()(a_object._ptr); }
    };
    using Table = GHashSetBase<GPtr<GRefCountImpl>, HashF, GlobalHashAllocator<0x2>,
        GHashsetCachedEntry<GPtr<GRefCountImpl>, HashF>>;
};
