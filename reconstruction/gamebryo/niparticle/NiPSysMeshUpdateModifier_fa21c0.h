// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers; FO4 PDB hints).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshUpdateModifier, NiPSysModifier, NiTObjectArray, NiPointer, NiAVObject: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiAVObject::DecRefCount, NiTObjectArray::size, NiTNewInterface::Allocate, NiTNewInterface::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPSysModifier::NiPSysModifier: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name only, its body is not used
// CreateStreamObject: GUESS(low); the second of the pair, named like the matched pair 0xf690c0 / 0xf69440
// NiPointer::ptr, NiPSysModifier::unk10, NiPSysMeshUpdateModifier::meshes, NiTObjectArray::base, NiTObjectArray::maxSize, NiTObjectArray::eSize, NiTObjectArray::growBy, a_size: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// NiAVObject: reduced to what the element release reaches
class NiAVObject : public NiObject
{
public:
    void DecRefCount();
};

// A counted pointer: the held object loses one reference when the pointer goes away.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr;  // 00
};

// Element storage for the arrays: allocated and released out of line.
template <class T>
class NiTNewInterface
{
public:
    static T* Allocate(std::uint32_t a_count);
    static void Deallocate(T* a_storage);
};

// The array owns its element block, which comes from the allocator interface.
template <class T, class Allocator>
class NiTArray
{
public:
    explicit NiTArray(std::uint16_t a_initialCapacity = 0, std::uint16_t a_growStep = 1)
        : maxSize(a_initialCapacity), size(0), eSize(0), growBy(a_growStep)
    {
        base = nullptr;
        if (a_initialCapacity > 0) {
            base = Allocator::Allocate(a_initialCapacity);
        }
    }
    virtual ~NiTArray() { Allocator::Deallocate(base); }

    T* base;                // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;     // 12
    std::uint16_t eSize;    // 14
    std::uint16_t growBy;   // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
public:
    virtual ~NiTObjectArray() {}
};

// The direct base of the modifier; its constructor is out of line.
class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier();

    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysMeshUpdateModifier : public NiPSysModifier
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Builds an empty modifier under the particle memory context.
    static NiObject* CreateStreamObject();  // compared: 0xfa21c0

    NiTObjectArray<NiPointer<NiAVObject>> meshes;  // 30
};
static_assert(sizeof(NiPSysMeshUpdateModifier) == 0x48, "the allocation size the factory requests");
