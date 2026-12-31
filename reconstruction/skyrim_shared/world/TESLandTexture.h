// Source exposure: mixed (local target analysis and permitted sibling).
// Origin: independently reconstructed from target and sibling hints.
// NiPointer::~NiPointer body adapted from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 (CC0-1.0) Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771
// NiPointer::~NiPointer body adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 (CC0-1.0); NiPointer::operator= body adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_e_f4.cpp:36 (CC0-1.0) Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_e_f4.cpp:36
// NiRefObject::IncRefCount body adapted from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 (CC0-1.0) Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29
// NiRefObject::DecRefCount body adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 (CC0-1.0) Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626
// TESLandTexture::InitializeData: SIBLING(fo4-private@1b765c70, author-permission); adapted initialization. Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/TESLandTexture.cpp:27
// Function2b71c0, FillTextureSet, BSTextureSet: GUESS(low) STANDIN; shapes follow CommonLibSSE-NG@b93280e NiSmartPointer.h/NiRefObject.h declarations (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include "../forms/TESForm_2b68d0.h"
#include <cstdint>
#include <intrin.h>
class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    // atomic increment of the shared reference count word below
    void IncRefCount() { _InterlockedIncrement(&refCountWord); }
    void DecRefCount() {
        // atomic decrement of the shared reference count word below
        const long count = _InterlockedDecrement(&refCountWord);
        if (count == 0) {
            DeleteThis();
        }
    }
    // volatile: the count is changed atomically with interlocked operations
    volatile long refCountWord; // 08
    std::uint32_t unk0C;        // 0C
};
template <class T>
class NiPointer
{
public:
    NiPointer() noexcept : _ptr(nullptr) {}
    ~NiPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRefCount();
        }
    }
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr == a_rhs._ptr) return *this;
        T* oldPtr = _ptr;
        T* newPtr = a_rhs._ptr;
        if (newPtr) {
            newPtr->IncRefCount();
        }
        _ptr = newPtr;
        if (oldPtr) {
            oldPtr->DecRefCount();
        }
        return *this;
    }
    T* get() const noexcept { return _ptr; }
    T* _ptr; // 00
};
class TESBoundObject : public NiRefObject
{
public:
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");
class BGSTextureSet;
class BSTextureSet
{
public:
    virtual ~BSTextureSet();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void FillTextureSet(int zero, BGSTextureSet** out) = 0;
};
class BGSTextureSet : public TESBoundObject, public BSTextureSet
{
};
class BGSMaterialType;
class TESLandTexture : public TESForm {
public:
    void InitializeData() override;
    NiPointer<BGSTextureSet> textureSet;
    void Function2b71c0(NiPointer<BGSTextureSet>& out);
    std::uint8_t friction;
    std::uint8_t restitution;
    BGSMaterialType* materialType;
    std::int8_t specularExponent;
    std::int32_t shaderTextureIndex;
};
