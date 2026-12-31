// Source exposure: mixed (binary-analysis of the pinned image listing, community headers; sibling decompilation fnv_decomp, as cited below; sibling sources f3_decomp and f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; community names and declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. The origin check reports NiPointer::~NiPointer as similar to the sibling file cited below; ours is a short form written from the pinned image listing and SkyObject_41a320.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1509
// Atmosphere, Atmosphere::Update, Atmosphere::Unk_04, Atmosphere::atmosphere, Atmosphere::fog, Atmosphere::skyQuadNode, Atmosphere::skyQuad, Atmosphere::updateFogDistance, Sky, SkyObject, SkyObject::root, SkyObject::GetRoot, SkyObject::Init, SkyObject::Update, BSTriShape, BSFogProperty, NiNode, NiRefObject, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::DeleteThis, NiPointer, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PDB note: CrashLogger PDB prototype for 0x40b4f0 lists NiBoneMatrixSetterI_cb2536df*(NiBoneMatrixSetterI_cb2536df*), which disagrees with Atmosphere::ctor().
// SkyObject, BSTriShape, BSFogProperty, NiNode, NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, unk0C: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>
#include "../world/NiPointer_40b4f0.h"

class Sky;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // hot path: interlocked refcount increment
        _InterlockedIncrement(&refCount);
    }
    void DecRefCount()
    {
        // hot path: interlocked refcount decrement and release
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0)
        {
            DeleteThis();
        }
    }

    // volatile: the reference count is updated atomically with interlocked intrinsics
    volatile long refCount;      // 08
    std::uint32_t unk0C;         // 0C
};

class NiNode : public NiRefObject {};
class BSTriShape : public NiRefObject {};
class BSFogProperty : public NiRefObject {};

class SkyObject
{
public:
    SkyObject();  // callee at 0x41a150, not compared here
    virtual ~SkyObject();
    virtual NiNode* GetRoot();
    virtual void Init(NiNode* a_root);
    virtual void Update(Sky* a_sky, float a_arg2);

    NiPointer<NiNode> root;  // 08
};
static_assert(sizeof(SkyObject) == 0x10, "SkyObject size");

class Atmosphere : public SkyObject
{
public:
    Atmosphere();  // compared: 0x40b4f0
    ~Atmosphere() override;
    void Update(Sky* a_sky, float a_arg2) override;
    virtual void Unk_04();

    NiPointer<BSTriShape> atmosphere;      // 10
    NiPointer<BSFogProperty> fog;          // 18
    NiPointer<NiNode> skyQuadNode;         // 20
    NiPointer<BSTriShape> skyQuad;         // 28
    bool updateFogDistance;                // 30
};
static_assert(sizeof(Atmosphere) == 0x38, "Atmosphere size");
