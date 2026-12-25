// Source exposure: mixed (FNV sibling names; community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleSystemManager: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiTObjectArray, a_ptr, a_rhs, _ptr, _data, _capacity, _freeIdx, _size, _growthSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTObjectArray::SetAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only, the body is written from the listing
// BSParticleSystemManager::UpdateChildAt: GUESS(low); CrashLogger calls it GetMasterParticleSystemAtUnlocked, but it updates or removes a child and returns nothing
// Children, RefCount, kUnusedRefCount, nullElement, a_index, a_element, a_data, old: GUESS(low)
// NiNode, BSMasterParticleSystem and NiUpdateData come from the included header, labelled there.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141010000_1_f4.cpp:154 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/niparticle/BSMasterParticleSystem_ffb660.h"

// The reference count of a scene object; the shared declaration keeps it as unnamed storage.
inline long* RefCount(NiRefObject* a_object)
{
    return reinterpret_cast<long*>(a_object->unknown08);
}

// Owns one reference to an engine object.
template <class T>
class NiPointer
{
public:
    NiPointer(T* a_ptr = nullptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            // Objects are shared between threads, so the count changes atomically.
            _InterlockedIncrement(RefCount(_ptr));
        }
    }

    ~NiPointer()
    {
        // The last release deletes the object; the count changes atomically.
        if (_ptr && _InterlockedDecrement(RefCount(_ptr)) == 0) {
            _ptr->DeleteThis();
        }
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* old = _ptr;
            if (a_rhs._ptr) {
                // Objects are shared between threads, so the count changes atomically.
                _InterlockedIncrement(RefCount(a_rhs._ptr));
            }
            _ptr = a_rhs._ptr;
            // The last release deletes the object; the count changes atomically.
            if (old && _InterlockedDecrement(RefCount(old)) == 0) {
                old->DeleteThis();
            }
        }
        return *this;
    }

    bool operator!=(const NiPointer& a_rhs) const { return _ptr != a_rhs._ptr; }

    T* _ptr;  // 00
};

// An array of objects with empty slots allowed.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    // Stores an element in a slot and keeps the used slot and element counts right.
    // This is 0xee3840 for the child array. The body is here because the caller below depends on it: only a visible body
    // tells the compiler that the element passed in is left alone. It isn't compared or submitted here.
    // noinline: every call to it stays a call in the game, which has one shared copy
    __declspec(noinline) void SetAt(std::uint32_t a_index, const T& a_element)
    {
        static const T nullElement;
        if (a_index >= _freeIdx) {
            _freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != nullElement) {
                ++_size;
            }
        } else if (a_element != nullElement) {
            if (!(_data[a_index] != nullElement)) {
                ++_size;
            }
        } else if (_data[a_index] != nullElement) {
            --_size;
        }
        _data[a_index] = a_element;
    }

    T* _data;                   // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTObjectArray<NiPointer<NiAVObject>>) == sizeof(NiNode::unknown110), "the child array fills the rest of NiNode");

// The scene node that holds every master particle system as a child.
class BSParticleSystemManager : public NiNode
{
public:
    static constexpr std::uint32_t kUnusedRefCount = 2;

    void UpdateChildAt(NiUpdateData& a_data, std::uint32_t a_index);  // compared: 0xfefc00

    // The child array; the shared NiNode keeps it as unnamed storage.
    NiTObjectArray<NiPointer<NiAVObject>>& Children()
    {
        return reinterpret_cast<NiTObjectArray<NiPointer<NiAVObject>>&>(unknown110);
    }
};
