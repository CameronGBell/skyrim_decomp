// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundSphere, BSMultiBoundShape: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size, a_dest: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// BSMultiBoundShape::SetCenter, a_center: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x2D, as in the shared BSMultiBoundShape.h
// BSMultiBoundShape::GetType, ::GetLength, ::Unk_27 to ::Unk_2B, ::GetWithinPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only so SetCenter lands on slot 0x2D
// BSMultiBoundSphere::center, ::radius: GUESS(low); as in the matched factory unit BSMultiBoundSphere_fe5410.h
// BSMultiBoundShape::unk10, a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateClone, CopyMembers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "NiPoint3_2dfa60.h"

class BSMultiBoundShape : public NiObject
{
public:
    BSMultiBoundShape();

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(BSMultiBoundShape* a_dest, NiCloningProcess& a_cloning);

    virtual std::uint32_t GetType();                      // 25
    virtual float GetLength();                            // 26
    virtual bool Unk_27();                                // 27
    virtual void Unk_28();                                // 28
    virtual bool Unk_29();                                // 29
    virtual void Unk_2A();                                // 2A
    virtual void Unk_2B();                                // 2B
    virtual bool GetWithinPoint(const NiPoint3& a_pos);   // 2C
    virtual void SetCenter(const NiPoint3& a_center);     // 2D

    std::uint8_t unk10[0x8];  // 10
};

class BSMultiBoundSphere : public BSMultiBoundShape
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSMultiBoundSphere()
    {
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy the base members, then set the centre through the virtual setter and copy the radius; inline in
    // CreateClone.
    void CopyMembers(BSMultiBoundSphere* a_dest, NiCloningProcess& a_cloning)
    {
        BSMultiBoundShape::CopyMembers(a_dest, a_cloning);
        a_dest->SetCenter(center);
        a_dest->radius = radius;
    }

    NiPoint3 center;  // 18
    float radius;     // 24
};
static_assert(sizeof(BSMultiBoundSphere) == 0x28, "the allocation size the factory requests");
