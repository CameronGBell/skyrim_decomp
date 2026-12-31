// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; through GASRefCountCollector.h, a CrashLogger PDB name; GCMemberTable.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the body follows the merged 0xd698f0 (reconstruction/thirdparty/scaleform/ASGCReleased698f0.cpp); offsets and callees are read from the pinned image listing.
// Adapted bodies: ASGCReleasedd15af0::ReleaseChildren, from ASGCReleased698f0::ReleaseChildren of the merged thirdparty/scaleform/ASGCReleased698f0.cpp (MIT).
// ASGCReleasedd15af0, ReleaseChildren, child68, child70, unk78, table: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two child nodes and a member table
// a_collector, refCount: GUESS(low) STANDIN
// GASObject: from thirdparty/scaleform/GASObject.h, labelled there
// GCMemberTable, Released159d0: from thirdparty/scaleform/GCMemberTable.h, labelled there
// GASRefCountCollector: CRASHLOGGER_PDB(59818@2026.10.24); the type name only, declared in thirdparty/scaleform/GASRefCountCollector.h
// GCNode, Finalizecf6f90, InRing, LinkBeforeRoot, Releasecf6c80, kCountMask, kInRing, kVisited, root: from thirdparty/scaleform/GASRefCountCollector.h, labelled there
// child: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its two child nodes and a member table.
class ASGCReleasedd15af0 : public GASObject
{
public:
    void ReleaseChildren(GASRefCountCollector* a_collector);  // compared: 0xd15af0

    GCNode*       child68;  // 68
    GCNode*       child70;  // 70
    std::uint64_t unk78;    // 78
    GCMemberTable table;    // 80
};
static_assert(offsetof(ASGCReleasedd15af0, child68) == 0x68, "ASGCReleasedd15af0::child68 offset");
static_assert(offsetof(ASGCReleasedd15af0, table) == 0x80, "ASGCReleasedd15af0::table offset");
