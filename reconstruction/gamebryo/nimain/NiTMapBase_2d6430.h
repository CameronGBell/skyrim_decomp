// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations from the pinned image listing; template and member names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTMapBase, NiTMapItem, BSPointerHandle, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTMapBase::assign_value: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, BSMultiBoundNode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, _refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// key, value, handle, object: GUESS(low) STANDIN
// BSPointerHandle::operator= resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:146 (MIT); that file was not opened while drafting and nothing was adapted from it.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../nianimation/NiInterpolator.h"

class TESObjectREFR;

class BSMultiBoundNode : public NiRefObject
{
};

// Reference handle; the user-provided copy makes it travel by address as an argument.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle(const BSPointerHandle& other) :
        handle(other.handle)
    {}

    BSPointerHandle& operator=(const BSPointerHandle& other)
    {
        handle = other.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

// Counted pointer.
template <class T>
class NiPointer
{
public:
    // Shares the object and takes a reference to it.
    NiPointer(const NiPointer& other) :
        object(other.object)
    {
        if (object) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&object->_refCount));  // volatile: counted atomically, shared between threads
        }
    }

    // Drops the reference it holds.
    ~NiPointer()
    {
        if (object) {
            Release(object);
        }
    }

    // Takes a reference to the other object, then drops the old one.
    NiPointer& operator=(const NiPointer& other)
    {
        if (object != other.object) {
            T* const previous = object;
            T* const incoming = other.object;
            if (incoming) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&incoming->_refCount));  // volatile: counted atomically, shared between threads
            }
            object = incoming;
            if (previous) {
                Release(previous);
            }
        }
        return *this;
    }

    T* object;  // 00

private:
    // Drops one counted reference atomically; the last one deletes the object.
    static inline void Release(T* target)
    {
        // volatile: the count is shared between threads and changed only through the interlocked intrinsics
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&target->_refCount), -1) == 1) {
            target->DeleteThis();
        }
    }
};

template <class Key, class Mapped>
struct NiTMapItem
{
    NiTMapItem* next;    // 00
    Key         key;     // 08
    Mapped      value;   // 10
};

template <class Key, class Mapped>
class NiTMapBase
{
public:
    // Stores the key and value in a map item.
    void assign_value(NiTMapItem<Key, Mapped>* item, Key key, Mapped value);  // compared: 0x2d6430
};
