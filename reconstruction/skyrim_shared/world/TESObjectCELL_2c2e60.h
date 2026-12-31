// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; project cell units).
// Code origin: original reconstruction from the pinned image listing; the spin lock is the shared one in bscore/BSSpinLock.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::spinLock, NiPoint3, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// GetCurrentThreadId: OBSERVED; the lock reads the calling thread through the import
// TESObjectCELL as the owner of 0x2c2e60 (CrashLogger gives only a placeholder method name): CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::VisitReferencesInRange2c2e60, ReferenceSet, ReferenceSet::Walk2ce880, RangeVisit, RangeVisitRef, RangeQuery, RangeFilter, RangeCallback: GUESS(low)
// origin, radius, query, matchAll, callback, recurse, result, visit, referenceTable: GUESS(low)
// unk00, unk08, unk98: GUESS(low)
// NiPoint3::x, ::y, ::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <intrin.h>
#include "../../bscore/BSSpinLock.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class TESObjectREFR;
struct RangeQuery;
struct RangeCallback;

// The per-reference test. Its body belongs to the walker at 0x2ce880, which is not reconstructed
// here, so only the captured state is known.
struct RangeVisit
{
    bool operator()(TESObjectREFR* reference) const;

    float& radius;
    const NiPoint3& origin;
    bool& matchAll;
    const RangeQuery& query;
    RangeCallback*& callback;
    bool& recurse;
    bool& result;
};

// The walker takes the visitor through this holder.
struct RangeVisitRef
{
    const RangeVisit* visit;
};

class ReferenceSet
{
public:
    void Walk2ce880(const RangeVisitRef& visit);

    std::uint64_t unk00;
};

class TESObjectCELL
{
public:
    // Owner from CrashLogger, which records no parameters; the method name, the six parameters and the
    // bool result are guesses inferred from how the body uses them.
    bool VisitReferencesInRange2c2e60(const NiPoint3& origin, float radius, const RangeQuery& query, bool matchAll,
                                      RangeCallback* callback, bool recurse);

    std::uint8_t unk00[0x90];
    // 90
    ReferenceSet referenceTable;
    std::uint8_t unk98[0x88];
    // 120
    BSSpinLock spinLock;
};
