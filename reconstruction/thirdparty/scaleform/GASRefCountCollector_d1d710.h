// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GASRefCountCollector: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name of the compared function is GASRefCountCollector::dtor
// RootArray_d1d710, RootNode_d1d710, CollectStats_d1d710, unk10, unk08, unk60, root, rootArray, Collectcf3f60, a_stats: GUESS(low)
// GRefCountImplCore: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GRefCountImplCore.h"

// The candidates for collection. guess: kept in pages.
class RootArray_d1d710
{
public:
    ~RootArray_d1d710();  // callee at 0xd1ec80

    std::uint64_t unk10[5];  // 00
};

// The node that starts the ring of candidates. It frees nothing itself.
class RootNode_d1d710
{
public:
    virtual ~RootNode_d1d710() {}  // 00

    std::uint64_t unk08[4];  // 08
};

// What a collection reports.
struct CollectStats_d1d710;

// The garbage collector of the script objects. The merged headers that name this class have other partial views, without the members
// that this destructor needs.
class GASRefCountCollector : public GRefCountImplCore
{
public:
    // Collects one last time, then frees the candidates.
    ~GASRefCountCollector() override;  // 00; compared: 0xd1d710 (scalar deleting destructor)

    // Frees the candidates that nothing outside refers to and fills in the report, if there is one.
    void Collectcf3f60(CollectStats_d1d710* a_stats);  // callee at 0xcf3f60

    RootArray_d1d710 rootArray;  // 10
    RootNode_d1d710  root;       // 38
    std::uint64_t    unk60[6];   // 60
};
static_assert(offsetof(GASRefCountCollector, rootArray) == 0x10, "GASRefCountCollector::rootArray offset");
static_assert(offsetof(GASRefCountCollector, root) == 0x38, "GASRefCountCollector::root offset");
static_assert(sizeof(GASRefCountCollector) == 0x90, "GASRefCountCollector size");
