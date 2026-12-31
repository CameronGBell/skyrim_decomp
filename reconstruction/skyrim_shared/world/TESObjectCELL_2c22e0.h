// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; the FNV, Fallout 3 and Fallout 4 siblings, named only through the origin check's resemblance report; the merged skyrim_shared/world/CellReferenceTable_2ceac0.h and TESObjectCELL_2bfb10.h of this folder, read for shapes).
// Code origin: original reconstruction from the pinned image listing; the table walk, the counted pointer and the lock follow the shapes of the merged CellReferenceTable_2ceac0.h and TESObjectCELL_2bfb10.h of this folder, with an iterator step of its own.
// Adapted bodies: BSSpinLock::Unlock, the same as in the merged TESObjectCELL_2bfb10.h, which adapted it from reconstruction/bscore/BSSpinLock.h (from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, the NiPointer members and ReferenceTable::GetOccupied, BeginImpl, EndImpl and ForEach, the same as in the merged CellReferenceTable_2ceac0.h, which names their origins. The origin check reports NiPoint3::NiPoint3, NiPoint3::operator+ and NiPoint3::operator* as the same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h:13, src/RE/N/NiPoint3.cpp:28 and :43 (MIT), one-line bodies written here; those files were not opened
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/speedtree/indexedgeometry_ob1_variant.cpp:537 resembles ConstIterator::ConstIterator (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:763 resembles ConstIterator::ConstIterator (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:328 resembles ConstIterator::operator!= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:23 resembles NiPoint3::NiPoint3 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:250 resembles NiPoint3::NiPoint3 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:46 resembles NiPoint3::NiPoint3 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::references, TESObjectCELL::spinLock, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId: OBSERVED; the kernel32 import
// g_zeroPoint331c458: GUESS(low); the name the merged bsaudio units give this global
// TESObjectCELL::GetReferenceCenter, ReferenceBoundsVisitor, ReferenceBoundsVisitor::count, ReferenceBoundsVisitor::min, ReferenceBoundsVisitor::max, ReferenceBoundsVisitor::cell, TESObjectCELL::unk000, TESObjectCELL::unk0B8: GUESS(low)
// BSSpinLock::owningThread, BSSpinLock::lockCount, threadID, a_pauses, a_center, a_ref, count, min, max, visitor: GUESS(low)
// BSContainer::ForEachResult, BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::DeleteThis, BSHandleRefObject::kRefCountMask, TESObjectREFR, NiPointer, NiPointer::~NiPointer, Entry::next, a_rhs, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceTable, ReferenceTable::Entry, ReferenceTable::ConstIterator, ReferenceTable::GetOccupied, ReferenceTable::BeginImpl, ReferenceTable::EndImpl, ReferenceTable::ForEach, ReferenceTable::capacity, ReferenceTable::entries, Entry::key, BSHandleRefObject::refCount, NiPointer::Retain, NiPointer::ptr: GUESS(low); as the merged CellReferenceTable_2ceac0.h names them
// current, end, first, last, start, occupied, it, result, a_start, a_end, a_current, a_other, a_object, a_visit, a_scale, BSHandleRefObject::unk0C, ReferenceTable::unk00, ReferenceTable::unk08, ReferenceTable::unk0C, ReferenceTable::unk10, ReferenceTable::unk18: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../forms/TESForm.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread id and the number of holds.
class BSSpinLock
{
public:
    // noexcept: declared so in the merged skyrim_shared/world/TESObjectCELL_2bfb10.h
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
static_assert(0x8 == sizeof(BSSpinLock), "the lock is two words");

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // 08
    long refCount;
    std::uint32_t unk0C;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// A reference-counting pointer.
template <class T>
class NiPointer
{
public:
    // Shares the object of the other pointer.
    NiPointer(const NiPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }
    // Gives its reference back.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

private:
    // Takes a reference to the object, if any, and returns it.
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;
};

// The references of a cell: a scatter table of counted pointers without values. An entry is in use when it has a
// next one.
class ReferenceTable
{
    struct Entry
    {
        NiPointer<TESObjectREFR> key;
        Entry* next;
    };
    static_assert(0x10 == sizeof(Entry), "an entry is a pointer and a link");

    // The first used entry from a_start on, or a_end.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    struct ConstIterator
    {
        // Points at nothing.
        ConstIterator() : current(nullptr), end(nullptr) {}
        // Points at an entry of a range.
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            bool occupied = false;
            do {
                ++current;
                if (current >= end) {
                    break;
                }
                if (current->next) {
                    occupied = true;
                }
            } while (!occupied);
            return *this;
        }

        Entry* current;
        const Entry* end;
    };

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = entries;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (Entry* start = entries) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    // Calls the visitor for each reference until it asks to stop; returns its last answer.
    template <class Visitor>
    BSContainer::ForEachResult ForEach(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto result = BSContainer::ForEachResult::kContinue;
        while (it != last && result == BSContainer::ForEachResult::kContinue) {
            result = a_visit((*it).key);
            ++it;
        }
        return result;
    }

private:
    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t unk08;
    std::uint32_t unk0C;
    // 10
    std::uint64_t unk10;
    std::uint64_t unk18;
    // 20
    Entry* entries;
};
static_assert(0x28 == sizeof(ReferenceTable), "the table takes 0x28 bytes");

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }

    float x;
    float y;
    float z;
};

extern const NiPoint3 g_zeroPoint331c458;

class TESObjectCELL;

// Grows a box around the references it is shown.
class ReferenceBoundsVisitor
{
public:
    // Counts a reference and takes its bounds into the box.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const;  // callee at 0x2d2150

    std::int32_t& count;
    NiPoint3& min;
    NiPoint3& max;
    TESObjectCELL* cell;
};

class TESObjectCELL
{
public:
    void GetReferenceCenter(NiPoint3& a_center);

    std::uint8_t unk000[0x90];
    // 090
    ReferenceTable references;
    std::uint8_t unk0B8[0x68];
    // 120
    BSSpinLock spinLock;
};
static_assert(offsetof(TESObjectCELL, references) == 0x90, "the references sit at 0x90");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "the lock sits at 0x120");
