// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via the included bscore/BSScrapArray.h, gamebryo/nimain/NiPointer.h and skyrim_shared/refs/BSHandleRefObject.h; the shared bscore/BSSpinLock.h, read for the lock; the sibling decompilations cited in those shared headers; CrashLogger PDB names and layout sizes; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; the reference table walk and the shim follow the merged unit skyrim_shared/world/TESObjectCELL_2c04e0.h, and the lock release that of the shared bscore/BSSpinLock.h, as labelled below
// Adapted bodies: CellReferenceTable_2c39d0::ForEach and Shim from skyrim_shared/world/TESObjectCELL_2c04e0.h (MIT); BSSpinLock::Unlock from bscore/BSSpinLock.h, which adapted it from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT). The origin check reports TESObjectCELL::IsInterior as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898 and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2d300.cpp:140 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898 resembles TESObjectCELL::IsInterior (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2d300.cpp:140 resembles TESObjectCELL::IsInterior (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, NiPointer, NiRefObject, BSHandleRefObject: declared and labelled in the included shared headers
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as the shared bscore/BSSpinLock.h has them
// BSSpinLock::owningThread, BSSpinLock::lockCount, a_pauses: GUESS(low); the spellings of the shared bscore/BSSpinLock.h
// threadID: GUESS(low)
// TESObjectCELL, TESFullName, TESWorldSpace: EXE_RTTI; the CrashLogger PDB layouts give the sizes of TESObjectCELL, TESForm and TESObjectREFR
// cellFlags, references, spinLock, worldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSContainer::ForEachResult, as the merged skyrim_shared/world/TESObjectCELL_2c04e0.h has it
// CellReferenceTable_2c39d0, Shim, visit, ForEach, ForEachImpl, capacity, entries, a_visit: GUESS(low) STANDIN; the reference table from its counters on, the part its walk receives, under the names of the merged unit skyrim_shared/world/TESObjectCELL_2c04e0.h
// WorldSpaceMoveVisitor_2c39d0, oldWorld, keepFlag, newWorld, cell, refs, a_ref: GUESS(low) STANDIN; the visitor has no name in any source
// TESWorldSpace::MoveToSkyCell: GUESS(low); the name the merged unit unmapped/support/TESWorldSpace_311510.h gives the callee
// TESObjectCELL::SetWorldSpace, IsInterior, kInteriorFlag, kFormFlag13, a_world: GUESS(low)
// TESFullName::unk08: GUESS(low)
// TESObjectCELL::unk30, TESObjectCELL::unk38, TESObjectCELL::unk42, TESObjectCELL::unk44, TESObjectCELL::unk48, TESObjectCELL::unk68, TESObjectCELL::unk70, TESObjectCELL::unk78, TESObjectCELL::unk7C, TESObjectCELL::unk80, TESObjectCELL::unk88: GUESS(low)
// TESObjectCELL::unkB8, TESObjectCELL::unkC0, TESObjectCELL::unkD8, TESObjectCELL::unkF0, TESObjectCELL::unk108, TESObjectCELL::unk130, TESObjectCELL::unk140: GUESS(low)
// CellReferenceTable_2c39d0::unk00, CellReferenceTable_2c39d0::unk08, CellReferenceTable_2c39d0::unk10, BSTArrayView_2c39d0, BSTArrayView_2c39d0::unk00: GUESS(low)
// TESForm::formFlags: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// ExtraDataList: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/forms/ExtraDataList_1e1fd0.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSScrapArray.h"
#include "../../gamebryo/nimain/NiPointer.h"

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread id and the number of holds. Declared again because the shared
// bscore/BSSpinLock.h declares Lock without noexcept.
class BSSpinLock
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw; the compared exception data opens no
    // unwind state around this call (declared the same way in the merged bscore/BSSpinLockGuard_14b8dd0.h).
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1b4d80

    // Gives back one hold; the last one frees the lock.
    void Unlock()
    {
        _mm_lfence();  // load fence before the owner is read
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // full fence after clearing the owner
                _InterlockedCompareExchange(&lockCount, 0, 1);  // frees the lock for other threads
            } else {
                _InterlockedDecrement(&lockCount);  // drops one hold of this thread
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock is 8 bytes");

static_assert(sizeof(TESForm) == 0x20, "TESForm is 0x20 bytes");

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    void* unk08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName is 0x10 bytes");

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR is 0xA0 bytes");

// A world space. Partial view: only the call this unit makes.
class TESWorldSpace : public TESForm
{
public:
    void MoveToSkyCell(TESObjectREFR* a_ref);  // callee at 0x311510
};

class TESObjectCELL;

// An engine array the function does not touch.
struct BSTArrayView_2c39d0
{
    std::uint8_t unk00[0x18];  // 00
};

// The references of a cell, from the table's counters on: the part its walk receives.
class CellReferenceTable_2c39d0
{
public:
    // Hands each reference on to the visitor of the caller.
    template <class Visitor>
    class Shim
    {
    public:
        explicit Shim(Visitor& a_visit) : visit(a_visit) {}

    private:
        Visitor& visit;  // 00
    };

    // Calls the visitor for each reference until it asks to stop; returns its last answer.
    template <class Visitor>
    BSContainer::ForEachResult ForEach(Visitor& a_visit) const
    {
        Shim<Visitor> shim(a_visit);
        return ForEachImpl(shim);
    }

    // The walk behind ForEach; out of line for each visitor.
    template <class Visitor>
    BSContainer::ForEachResult ForEachImpl(Visitor& a_visit) const;  // callee at 0x2cf550 for this unit's visitor

private:
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    void*         entries;   // 20
};
static_assert(sizeof(CellReferenceTable_2c39d0) == 0x28, "CellReferenceTable_2c39d0 is 0x28 bytes");

// Sorts the references of a cell that moves to another world space; its body is in the out-of-line walk.
struct WorldSpaceMoveVisitor_2c39d0
{
    BSContainer::ForEachResult operator()(const NiPointer<TESObjectREFR>& a_ref);

    TESWorldSpace**                         oldWorld;  // 00
    bool*                                   keepFlag;  // 08
    TESWorldSpace**                         newWorld;  // 10
    TESObjectCELL*                          cell;      // 18
    BSScrapArray<NiPointer<TESObjectREFR>>* refs;      // 20
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    // The cell flag of interior cells.
    static constexpr std::uint16_t kInteriorFlag = 1 << 0;
    // A form flag of the cell whose state the reference walk receives; its meaning is unknown.
    static constexpr std::uint32_t kFormFlag13 = 13;

    void SetWorldSpace(TESWorldSpace* a_world);

    bool IsInterior() const { return (cellFlags & kInteriorFlag) != 0; }

    BSSpinLock                unk30;       // 30
    BSSpinLock                unk38;       // 38
    std::uint16_t             cellFlags;   // 40
    std::uint16_t             unk42;       // 42
    std::uint8_t              unk44[0x4];  // 44
    ExtraDataList             unk48;       // 48
    void*                     unk68;       // 68
    void*                     unk70;       // 70
    float                     unk78;       // 78
    std::uint32_t             unk7C;       // 7C
    void*                     unk80;       // 80
    std::uint64_t             unk88;       // 88
    CellReferenceTable_2c39d0 references;  // 90
    TESForm*                  unkB8;       // B8
    BSTArrayView_2c39d0       unkC0;       // C0
    BSTArrayView_2c39d0       unkD8;       // D8
    BSTArrayView_2c39d0       unkF0;       // F0
    BSTArrayView_2c39d0       unk108;      // 108
    BSSpinLock                spinLock;    // 120
    TESWorldSpace*            worldSpace;  // 128
    void*                     unk130[0x2]; // 130
    std::uint64_t             unk140;      // 140
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags at 0x40");
static_assert(offsetof(TESObjectCELL, references) == 0x90, "TESObjectCELL::references at 0x90");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "TESObjectCELL::spinLock at 0x120");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace at 0x128");
static_assert(sizeof(TESObjectCELL) == 0x148, "TESObjectCELL is 0x148 bytes");
