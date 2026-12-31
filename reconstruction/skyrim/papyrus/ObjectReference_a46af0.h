// Source exposure: mixed (community declarations; the address library; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation through the merged unit; the pinned image listing).
// Code origin: the checks and the queueing follow the merged papyrus::ObjectReference::MoveTo (skyrim/papyrus/ObjectReference_a46420.cpp); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_9_f4_mnipoint3.cpp:331 (CC0-1.0); the source of the merged MoveTo, from which the checks and the queueing are taken; not opened for this unit
// Adapted bodies: the constructor of SkyrimScript::MoveToFunctor, from the merged skyrim/papyrus/ObjectReference_a46420.h
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header has both the name lookup and the world transform next to the types of DelayFunctor_a48340.h
// GetObjectByName, worldRotate, worldTranslate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the transform's members are written out here
// papyrus::ObjectReference::MoveToNode: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// actor, isPlayer, root, node, position, angle, rotate, handle, functor, message: GUESS(low)
// SkyrimScript::MoveToFunctor: EXE_RTTI STANDIN; the class of the merged ObjectReference_a46420.h with another allocation function; the offset is one point, as in the merged MoveToFunctor.h
// SkyrimScript::MoveToFunctor::source, SkyrimScript::MoveToFunctor::destination, SkyrimScript::MoveToFunctor::offset, SkyrimScript::MoveToFunctor::rotationOffset, SkyrimScript::MoveToFunctor::matchRotation, SkyrimScript::MoveToFunctor::exactTranslate, SkyrimScript::MoveToFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged MoveToFunctor.h
// a_bytes: GUESS(low)
// kText1995720, kText1995730, kText19aad30, kText19ab460, kText19ab490, kText19ab4a0: GUESS(low)
// sprintf_s: the function of the C library, by its body at 0x118990, which calls __stdio_common_vsprintf_s
// BSFixedString, NiObjectNET, NiMatrix3, NiPoint3 and what else the function uses: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"
#include "bscore/BSFixedString.h"
#include "declarations/NiObjectNET.h"
#include "gamebryo/nimain/NiMatrix3_eddc30.h"

extern const char kText1995720[];  // data at 0x1995720
extern const char kText1995730[];  // data at 0x1995730
extern const char kText19aad30[];  // data at 0x19aad30
extern const char kText19ab460[];  // data at 0x19ab460
extern const char kText19ab490[];  // data at 0x19ab490
extern const char kText19ab4a0[];  // data at 0x19ab4a0

class NiAVObject : public NiObjectNET
{
public:
    virtual void        Unk_25();                                      // 25
    virtual void        Unk_26();                                      // 26
    virtual void        Unk_27();                                      // 27
    virtual void        Unk_28();                                      // 28
    virtual void        Unk_29();                                      // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A

    std::uint8_t unk30[0x4C];     // 30
    NiMatrix3    worldRotate;     // 7C
    NiPoint3     worldTranslate;  // A0
};
static_assert(offsetof(NiAVObject, worldRotate) == 0x7C, "NiAVObject::worldRotate offset");
static_assert(offsetof(NiAVObject, worldTranslate) == 0xA0, "NiAVObject::worldTranslate offset");

namespace SkyrimScript
{
    // Moves a reference next to another one. The merged ObjectReference_a46420.h has the same class, but there its memory comes from an
    // inline function of the base class, and the offset is three separate numbers.
    class MoveToFunctor : public DelayFunctor
    {
    public:
        MoveToFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_source, const ObjectRefHandle& a_destination, float a_x, float a_y, float a_z, const NiPoint3& a_rotationOffset, bool a_matchRotation, bool a_exactTranslate, VM* a_vm) :
            DelayFunctor(a_stackID), source(a_source), destination(a_destination), offset(a_x, a_y, a_z), rotationOffset(a_rotationOffset), matchRotation(a_matchRotation), exactTranslate(a_exactTranslate), vm(a_vm)
        {}

        static void* operator new(std::size_t a_bytes);  // callee at 0x10b9f0

        ObjectRefHandle     source;          // 10
        ObjectRefHandle     destination;     // 14
        NiPoint3            offset;          // 18
        NiPoint3            rotationOffset;  // 24
        bool                matchRotation;   // 30
        bool                exactTranslate;  // 31
        BSTSmartPointer<VM> vm;              // 38
    };
    static_assert(offsetof(MoveToFunctor, source) == 0x10, "MoveToFunctor::source offset");
    static_assert(offsetof(MoveToFunctor, vm) == 0x38, "MoveToFunctor::vm offset");
    static_assert(sizeof(MoveToFunctor) == 0x40, "MoveToFunctor size");
}

namespace papyrus
{
    // Partial; the merged ObjectReference_a46420.h declares another function of the class.
    class ObjectReference
    {
    public:
        static bool MoveToNode(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESObjectREFR* a_target, const BSFixedString& a_nodeName);  // compared: 0xa46af0
    };
}
