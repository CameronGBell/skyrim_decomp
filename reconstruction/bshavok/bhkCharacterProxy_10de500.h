// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the statements follow the twin 0x10bb030 (leaves/EhContextCreateDerived6.cpp), the bases come from bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x10bb030 (reconstruction/leaves/EhContextCreateDerived6.cpp).
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// bhkCharacterProxy_10de500: EXE_RTTI STANDIN; the class in the image is bhkCharacterProxy
// bhkCharacterProxy_10de500::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCharacterPointCollector: EXE_RTTI STANDIN; the class of the merged bshavok/bhkCharacterPointCollector_10dd3d0.h, which cannot be included here: it and bhkRigidBody.h both define NiRefObject
// ignoredCollisionStartCollector, table, unk0C, storage, other, arrayData, arrayCapacity, unk234, arraySize, unk23C, a_other: GUESS(low); as in the merged bshavok/bhkCharacterProxy_10de660.h
// hkArray: from bshavok/hkArray.h, labelled there
// earlyOutDistance, hits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// objectCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkRigidBody.h"
#include "bshavok/hkArray.h"

// The collector the proxy keeps; only its constructor is called here.
class bhkCharacterPointCollector
{
public:
    explicit bhkCharacterPointCollector(bhkCharacterPointCollector* a_other);  // callee at 0x10dd3d0

    void*                       table;             // 000
    float                       earlyOutDistance;  // 008
    std::uint32_t               unk0C;             // 00C
    hkArray<void*>              hits;              // 010
    std::uint64_t               storage[0x40];     // 020, the storage of the first contacts, as in the merged header
    bhkCharacterPointCollector* other;             // 220
    void*                       arrayData;         // 228
    std::uint32_t               arrayCapacity;     // 230
    std::uint32_t               unk234;            // 234
    std::uint32_t               arraySize;         // 238
    std::uint32_t               unk23C;            // 23C
};
static_assert(sizeof(bhkCharacterPointCollector) == 0x240, "bhkCharacterPointCollector size");

// bhkCharacterProxy, the wrapper of a character proxy. The merged bshavok/bhkCharacterProxy_10deb30.h has no constructor; this view adds it.
class bhkCharacterProxy_10de500 : public bhkSerializable
{
public:
    bhkCharacterProxy_10de500() : ignoredCollisionStartCollector(nullptr) { ++objectCount; }

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E, not reconstructed here
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F, not reconstructed here

    static bhkCharacterProxy_10de500* Create();  // compared: 0x10de500

    static std::uint32_t objectCount;

    bhkCharacterPointCollector ignoredCollisionStartCollector;  // 20
};
static_assert(offsetof(bhkCharacterProxy_10de500, ignoredCollisionStartCollector) == 0x20, "bhkCharacterProxy_10de500::ignoredCollisionStartCollector offset");
static_assert(sizeof(bhkCharacterProxy_10de500) == 0x260, "bhkCharacterProxy_10de500 size");
