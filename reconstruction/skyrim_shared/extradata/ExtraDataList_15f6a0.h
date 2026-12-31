// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x15f920 (reconstruction/skyrim_shared/extradata/ExtraDataList_15f920.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraBiped: EXE_RTTI
// ExtraBiped::ExtraBiped, BipedAnim, BipedAnim::~BipedAnim: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraBiped::biped, BSTSmartPointer, kBiped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function15f6a0, BipedAnim::refCount, BipedAnim::unk04, BipedAnim::unk08, BipedAnim::IncRef, BipedAnim::DecRef, BSTSmartPointer::operator=, BSTSmartPointer::ptr, a_biped, a_rhs, taken, old: GUESS(low)
// ExtraDataList_15f6a0: GUESS(low) STANDIN; a view of the merged ExtraDataList
// Adapted bodies: as named in the .cpp file. The origin check also reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_7_f4.cpp:508 resembles BipedAnim::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_7_f4.cpp:509 resembles BipedAnim::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1146 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"
#include <intrin.h>

// The kind the list files this record under.
constexpr ExtraDataType kBiped = static_cast<ExtraDataType>(0x11);

// The worn parts of an actor's body, shared by reference count. The merged BipedAnim_217dd0.h has no destructor.
class BipedAnim
{
public:
    ~BipedAnim();  // callee at 0x217d30

    // The count is shared between threads.
    void IncRef() { _InterlockedIncrement(&refCount); }
    // Returns the new count; the same count is shared between threads.
    long DecRef() { return _InterlockedDecrement(&refCount); }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;       // 00
    std::uint32_t unk04;          // 04
    std::uint64_t unk08[0x4EE];   // 08
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

// Holds one reference to a shared object. The merged bscore/BSTSmartPointer.h has no assignment.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const taken = a_rhs.ptr;
        T* const old = ptr;
        if (taken != old) {
            if (taken) {
                taken->IncRef();
            }
            ptr = taken;
            // The last holder deletes the object.
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// The worn parts of the reference.
class ExtraBiped : public BSExtraData
{
public:
    explicit ExtraBiped(const BSTSmartPointer<BipedAnim>& a_biped);  // callee at 0x180980
    ~ExtraBiped() override;

    BSTSmartPointer<BipedAnim> biped;  // 10
};
static_assert(sizeof(ExtraBiped) == 0x18, "ExtraBiped size");
static_assert(offsetof(ExtraBiped, biped) == 0x10, "biped offset");

// The extra data list of a reference or cell; the merged ExtraDataList does not declare this function.
class ExtraDataList_15f6a0 : public ExtraDataList
{
public:
    ExtraBiped* Function15f6a0(const BSTSmartPointer<BipedAnim>& a_biped);  // compared: 0x15f6a0
};
