// Source exposure: mixed (community headers; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the merged unit bscore/BSPointerHandleManagerInterface (0x18ff80): the body of GetSmartPointer, here without clearing a stale handle; the types follow the merged header skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0); BSHandleRefObject is in the included skyrim_shared/refs/BSHandleRefObject.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0); BSHandleRefObject is in the included skyrim_shared/refs/BSHandleRefObject.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:861 resembles NiPointer::operator= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Adapted bodies: reconstruction/bscore/BSPointerHandleManagerInterface.cpp (GetSmartPointer); reconstruction/skyrim_shared/refs/BSPointerHandleLookup.h (BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, NiPointer::operator=); BSHandleRefObject is in the included skyrim_shared/refs/BSHandleRefObject.h
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/refs/BSHandleRefObject.h
// NiPointer, NiPointer::operator=, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, a_handle, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here again because the merged headers with these names either fix another body for the lookup or have no assignment on the pointer
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the bases matter; that this lookup is the one for actors is taken from its callers in the merged units, a guess
// BSHandleRefObject::refCount, NiPointer::ptr, BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, HandleEntry::IsCurrent, HandleEntry::kAgeMask, HandleEntry::kInUseBit, g_handleTable, kIndexMask, kIndexShift, a_out: STANDIN GUESS(low)
// unk08, a_age, old, index, age, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSHandleRefObject.h"

static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

// One slot of the table behind the handles.
struct HandleEntry
{
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1u << 26;

    // Whether the slot is in use and still has the age that a handle to it carries.
    bool IsCurrent(std::uint32_t a_age) const { return (flags & kInUseBit) != 0 && (flags & kAgeMask) == a_age; }

    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable[];

// A reference-counting pointer.
template <class T>
class NiPointer
{
public:
    // Takes the new reference before it drops the old one.
    NiPointer& operator=(T* a_rhs)
    {
        if (ptr != a_rhs) {
            T* const old = ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

// Names an object by the index of its slot and by the age of that slot.
template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// Turns handles into pointers.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};
