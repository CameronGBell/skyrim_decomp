// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations; neighbor units; sibling sources noted below).
// Code origin: original reconstruction from the pinned image listing; the partial layout follows the merged units skyrim_shared/tempeffects/BSTempEffectSimpleDecal_4b0900.h and bsshader/ShadowSceneNode_Tls.cpp.
// Adapted bodies: NiAVObject::DecRefCount, NiPointer, NiPointer::~NiPointer and NiPointer::operator= follow the inline helpers of this project's reconstruction/gamebryo/nimain/NiGeometryData_efbe60.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_c_f4.cpp:142 resembles NiAVObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_e_f4.cpp:51 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectSimpleDecal, effect3D, permanent, unk55, unk158, decalNode, avShape: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiAVObject, NiNode, BSTriShape, BGSDecalManager, BGSDecalManager::decalCount, BGSDecalNode, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what the compared code needs is declared
// NiNode::DetachChild2, a_child: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot02 to Slot37: GUESS(low)
// ShadowSceneNode::UpdateAlwaysRenderObject, a_effect, a_notify, a_add: GUESS(low); as in the matched unit bsshader/ShadowSceneNode_Tls.cpp
// a_rhs, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function4b0dc0, g_shadowSceneNode, g_decalManager21a3df8: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_10f390.h"
#include "../../gamebryo/nimain/BSTempEffect_4a98e0.h"

class BGSDecalNode;
class NiNode;

// An object with a place in the scene.
class NiAVObject : public NiRefObject
{
public:
    void DecRefCount()
    {
        // atomic: the reference count is shared between threads
        const long remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (remaining == 0) {
            DeleteThis();
        }
    }

    std::uint8_t unk10[0x20];  // 10
    NiNode*      parent;       // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

// The shape a decal is drawn on.
class BSTriShape : public NiAVObject
{
};

// An object with others below it; only the slots up to the one the compared code calls are declared.
class NiNode : public NiAVObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25();
    virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void DetachChild2(NiAVObject* a_child);  // 38
};

// Holds one reference to its object.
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
    NiPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            if (a_rhs) {
                // atomic: the reference count is shared between threads
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_rhs->_refCount));
            }
            T* const old = _ptr;
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
    T* operator->() const { return _ptr; }
    operator T*() const { return _ptr; }

    T* _ptr;  // 00
};

// The scene node that keeps the decal's effect attached.
class ShadowSceneNode
{
public:
    void UpdateAlwaysRenderObject(NiAVObject* a_effect, bool a_notify, bool a_add);  // callee at 0x150e1f0
};
extern ShadowSceneNode* g_shadowSceneNode;  // data at 0x20d68b0

// The manager that counts decals marked with unk55.
class BGSDecalManager
{
public:
    std::uint8_t unk00[0xC];  // 00
    std::uint32_t decalCount;  // 0C
};
extern BGSDecalManager* g_decalManager21a3df8;  // data at 0x21a3df8

// A decal that lasts for a while.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    ~BSTempEffectSimpleDecal() override;
    void Function4b0dc0();  // callee at 0x4b0dc0

    std::uint8_t           unk30[0x18];  // 030
    NiPointer<BSTriShape>  effect3D;     // 048
    std::uint8_t           unk50[0x4];   // 050
    bool                   permanent;    // 054
    std::uint8_t           unk55;        // 055
    std::uint8_t           unk56[0x102]; // 056
    BSTArray<void*, BSTArrayHeapAllocator> unk158;  // 158
    BGSDecalNode*          decalNode;    // 170
    NiPointer<BSTriShape>  avShape;      // 178
    std::uint8_t           unk180[0x60]; // 180
};
static_assert(offsetof(BSTempEffectSimpleDecal, effect3D) == 0x48, "effect3D offset");
static_assert(offsetof(BSTempEffectSimpleDecal, permanent) == 0x54, "permanent offset");
static_assert(offsetof(BSTempEffectSimpleDecal, unk55) == 0x55, "unk55 offset");
static_assert(offsetof(BSTempEffectSimpleDecal, unk158) == 0x158, "unk158 offset");
static_assert(offsetof(BSTempEffectSimpleDecal, decalNode) == 0x170, "decalNode offset");
static_assert(offsetof(BSTempEffectSimpleDecal, avShape) == 0x178, "avShape offset");
static_assert(sizeof(BSTempEffectSimpleDecal) == 0x1E0, "BSTempEffectSimpleDecal size");
