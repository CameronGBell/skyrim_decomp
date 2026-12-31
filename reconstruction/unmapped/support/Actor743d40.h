// Source exposure: mixed (the pinned image listing; community headers; the public Fallout 4 sibling sources identified by the origin check).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESNPC, TESContainer, BSHandleRefObject, BSAnimationGraphEventSink, IAnimationGraphManagerHolder: from skyrim_shared/refs/TESObjectREFR.h and the headers it includes, labelled there
// AddObjectToContainer, GetBiped1, GetActorBase, BipedAnim, BIPOBJECT, item, addon, part, skinTexture, partClone, root, objects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor743d40, Function743d40, Function1e0360, Function3bf580, BipedPointer743d40, baseNPC, a_copy, skin, kBipedObjects, all unk members and Unk slots: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14042bd80.cpp:25 resembles BipedAnim::GetObject (origin check, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/TESObjectREFR.h"

// What a body slot shows.
struct BIPOBJECT
{
    TESForm*      item;         // 00
    void*         addon;        // 08
    void*         part;         // 10
    void*         skinTexture;  // 18
    NiAVObject*   partClone;    // 20
    std::uint64_t unk28[10];    // 28
};
static_assert(offsetof(BIPOBJECT, partClone) == 0x20, "BIPOBJECT::partClone offset");
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

struct BipedAnim
{
    static constexpr std::uint32_t kBipedObjects = 42;

    const BIPOBJECT& GetObject(std::int32_t a_slot) const { return objects[a_slot]; }

    std::uint64_t unk00;                   // 00
    void*         root;                    // 08
    BIPOBJECT     objects[kBipedObjects];  // 10
};
static_assert(offsetof(BipedAnim, objects) == 0x10, "BipedAnim::objects offset");

struct BipedPointer743d40
{
    BipedAnim* ptr;  // 00
};

void     Function1e0360(TESContainer* a_container);  // callee at 0x1e0360
TESForm* Function3bf580(TESNPC* a_npc);              // callee at 0x3bf580; guess: the armour that is the skin

// A reference to an actor, with the virtual functions up to the last one called here.
class Actor743d40 :
    public TESForm,                      // 00
    public BSHandleRefObject,            // 20
    public BSAnimationGraphEventSink,    // 30
    public IAnimationGraphManagerHolder  // 38
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void AddObjectToContainer(TESForm* a_object, ExtraDataList* a_extraList, std::int32_t a_count, Actor743d40* a_fromRefr);  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual void Unk_70();  // 70
    virtual void Unk_71();  // 71
    virtual void Unk_72();  // 72
    virtual void Unk_73();  // 73
    virtual void Unk_74();  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void Unk_79();  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void Unk_7D();  // 7D
    virtual const BipedPointer743d40& GetBiped1(bool a_firstPerson) const;  // 7E

    TESNPC* GetActorBase();  // callee at 0x69dcd0

    // Makes a_copy look like this actor.
    void Function743d40(Actor743d40* a_copy);  // compared: 0x743d40

    TESNPC* baseNPC;  // 40
};
static_assert(offsetof(Actor743d40, baseNPC) == 0x40, "Actor743d40::baseNPC offset");
