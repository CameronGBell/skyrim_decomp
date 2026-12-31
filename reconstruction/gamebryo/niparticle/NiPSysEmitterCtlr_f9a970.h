// Source exposure: mixed (the pinned image listing and its RTTI; FNV, F3 and F4 sibling names in the resemblance credits only; community declarations, also through the included shared header; a sibling symbol file name (fo4-pdb); the names of the merged constructor unit 0xfa0cf0).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xfb8310 / 0xfb8510 (reconstruction/gamebryo/niparticle/NiPSysResetOnLoopCtlr_fb8310.cpp); the set at 0x80 follows the community NiTSet / NiTPrimitiveSet declarations, with constructor and destructor written here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlr, NiPSysModifierCtlr, NiInterpolator: EXE_RTTI
// NiRefObject, NiObject, NiPointer, MemoryManager, Allocate, DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTSet, NiTPrimitiveSet, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the member at 0x80 is such a set is a guess
// NiMalloc, NiFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the engine heap functions NG declares beside its collections
// Instance: SYMBOLS(fo4-pdb)
// CreateObject: GUESS(low); named after the matched pair 0xfb8310 / 0xfb8510
// visibilityInterpolator, scaledLastTime, unk74: GUESS(low); the names the merged NiPSysEmitterCtlr.h uses for these offsets
// modifierName, modifier: GUESS(low); the names the merged unit 0xfa0cf0 uses
// unk0C, unk10, unk68, unk78, unk79, unk80, bytes, count, initialSize, sizeInBytes, memory: GUESS(low)
// Adapted bodies: none known. NiTSet::~NiTSet and NiRefObject::DecRefCount follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTSet.h:29 (NiTSet::~NiTSet), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) (MIT); those bodies were not opened. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 (NiRefObject::DecRefCount resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 (NiPointer::~NiPointer resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

// The engine heap functions.
void* NiMalloc(std::size_t sizeInBytes);
void NiFree(void* memory);

// An intrusively reference-counted engine object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // count: GUESS(low); the count after this release.
        long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: declared volatile in the community NiRefObject; changed by Interlocked intrinsics
    volatile std::uint32_t _refCount;
    // 0C
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

class NiInterpolator : public NiObject
{
};

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;
};

// The direct base; its constructor and destructor are out of line.
class NiPSysModifierCtlr : public NiObject
{
public:
    NiPSysModifierCtlr();
    ~NiPSysModifierCtlr() override;

    // 10
    std::uint8_t unk10[0x40];
    // 50
    void* modifierName;
    // 58
    void* modifier;
};
static_assert(0x60 == sizeof(NiPSysModifierCtlr), "the emitter fields start after the base");

// A growable array on the engine heap; the allocator of the community form is folded into the
// two heap calls. Nothing is allocated when the initial size is zero.
template <class T>
class NiTSet
{
public:
    explicit NiTSet(std::uint32_t initialSize)
    {
        if (initialSize > 0) {
            _data = static_cast<T*>(::NiMalloc(sizeof(T) * initialSize));
        } else {
            _data = nullptr;
        }
        _capacity = initialSize;
        _size = 0;
    }

    ~NiTSet() { ::NiFree(_data); }

    // 00
    T* _data;
    // 08
    std::uint32_t _capacity;
    // 0C
    std::uint32_t _size;
};

// A set of plain values.
template <class T>
class NiTPrimitiveSet : public NiTSet<T>
{
public:
    explicit NiTPrimitiveSet(std::uint32_t initialSize = 0) : NiTSet<T>(initialSize) {}
};

class NiPSysEmitterCtlr : public NiPSysModifierCtlr
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t bytes) throw()
    {
        return MemoryManager::Instance().Allocate(bytes, 0, false);
    }

    NiPSysEmitterCtlr() : unk68(nullptr), scaledLastTime(-FLT_MAX), unk74(0), unk78(false) {}

    // Builds an empty object.
    static NiObject* CreateObject();

    // 60
    NiPointer<NiInterpolator> visibilityInterpolator;
    // 68
    void* unk68;
    // 70
    float scaledLastTime;
    // 74
    std::uint32_t unk74;
    // 78
    bool unk78;
    // 79
    std::uint8_t unk79[0x7];
    // 80
    NiTPrimitiveSet<void*> unk80;
};
static_assert(0x90 == sizeof(NiPSysEmitterCtlr), "the allocation size the factory requests");
