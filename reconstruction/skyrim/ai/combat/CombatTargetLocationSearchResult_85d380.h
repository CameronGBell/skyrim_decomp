// Source exposure: mixed (community declarations; the executable's RTTI; through BSSpinLock.h, community headers; the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing, the executable's RTTI and community declarations only (BSSpinLock comes from the shared bscore/BSSpinLock.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetLocationSearchResult, CombatObject, NiRefObject: EXE_RTTI
// CombatTargetLocationSearchResult::~CombatTargetLocationSearchResult, CombatObject::~CombatObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the destructor's null test is as the listing has it
// BSSpinLockGuard::_lock, CombatTargetLocationSearch::result, CombatTargetLocationSearch::unk18, CombatTargetLocationSearch::lock, CombatTargetLocationSearchResult::search, CombatTargetLocationSearchResult::unk18: GUESS(low)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, NiPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::m_uiRefCount, NiRefObject::unk0C: GUESS(low); the NiPointer release and assignment follow TESWaterForm_306300.h in this repository
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../../../bscore/BSSpinLock.h"
#include "NiPointer_8134c0.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the engine counts references atomically
        _InterlockedIncrement(&m_uiRefCount);
    }
    void DecRefCount()
    {
        // the engine releases references atomically; the last one deletes the object
        const long count = _InterlockedDecrement(&m_uiRefCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed atomically with interlocked operations
    volatile long m_uiRefCount;  // 08
    std::uint32_t unk0C;         // 0C
};


// CombatTargetLocationSearch: GUESS(low) STANDIN; the shared search whose result slot is cleared under its lock
class CombatTargetLocationSearch : public NiRefObject
{
public:
    void* result;               // 10
    std::uint8_t unk18[0x58];   // 18
    BSSpinLock lock;            // 70
};

class CombatObject : public NiRefObject
{
public:
    ~CombatObject() override;  // out of line
};

class CombatTargetLocationSearchResult : public CombatObject
{
public:
    ~CombatTargetLocationSearchResult() override;

    NiPointer<CombatTargetLocationSearch> search;  // 10
    NiPointer<NiRefObject> unk18;  // 18
};
static_assert(sizeof(CombatTargetLocationSearchResult) == 0x20, "CombatTargetLocationSearchResult size");
