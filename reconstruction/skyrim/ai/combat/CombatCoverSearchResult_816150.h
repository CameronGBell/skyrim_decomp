// Source exposure: mixed (community declarations; the executable's RTTI; through BSSpinLock.h, community headers; the FNV and Fallout 3 siblings, named by the origin check only; the contributor-owned pack; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original; the listing, the executable's RTTI and community declarations only (BSSpinLock comes from the shared bscore/BSSpinLock.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverSearchResult, CombatObject, NiRefObject: EXE_RTTI
// CombatCoverSearchResult::~CombatCoverSearchResult, CombatObject::~CombatObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the destructor's null test is as the listing has it
// BSSpinLockGuard::_lock, CombatCoverSearch::result, CombatCoverSearch::unk10, CombatCoverSearch::unk70, CombatCoverSearch::lock, CombatCoverSearchResult::search, CombatCoverSearchResult::unk18: GUESS(low)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, NiPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::m_uiRefCount, NiRefObject::unk0C: GUESS(low); the NiPointer release and assignment follow TESWaterForm_306300.h in this repository
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject::NiRefObject, NiRefObject::ms_objectCount: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:56 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../../../bscore/BSSpinLock.h"

class NiRefObject
{
public:
    // Starts with no references and counts the new object.
    NiRefObject() : m_uiRefCount(0)
    {
        _InterlockedIncrement(&ms_objectCount);  // the engine counts live objects atomically
    }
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

    static long ms_objectCount;  // 0x331c620

    // volatile: the count is changed atomically with interlocked operations
    volatile long m_uiRefCount;  // 08
    std::uint32_t unk0C;         // 0C
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }
    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            T* old = _ptr;
            _ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return _ptr; }

    T* _ptr;  // 00
};


// BSSpinLockGuard: holds the lock for its scope; the constructor is out of line
class BSSpinLockGuard
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;
    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");

// CombatCoverSearch: GUESS(low) STANDIN; the shared search whose result slot is cleared under its lock
class CombatCoverSearch : public NiRefObject
{
public:
    std::uint8_t unk10[0x58];   // 10
    void* result;               // 68
    std::uint8_t unk70[0x10];   // 70
    BSSpinLock lock;            // 80
};

class CombatObject : public NiRefObject
{
public:
    ~CombatObject() override;  // out of line
};

class CombatCoverSearchResult : public CombatObject
{
public:
    ~CombatCoverSearchResult() override;

    NiPointer<CombatCoverSearch> search;  // 10
    NiPointer<NiRefObject> unk18;  // 18
};
static_assert(sizeof(CombatCoverSearchResult) == 0x20, "CombatCoverSearchResult size");
