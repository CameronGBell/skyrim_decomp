// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Adapted bodies: Script::MoveToFunctionBase, from f4g_1404fdd60.cpp; TESObjectREFR::GetHandle, from f4blk_140d80000_4_f4.cpp; both of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404fdd60.cpp:180
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_4_f4.cpp:97 (BSPointerHandleManagerInterface::GetHandle)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check; not opened for this file; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, Script::MoveToFunctionBase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged bsscript/ConsoleFunctions_377160.h declares the function on the player, which is the reference it moves there
// TES, InventoryChanges, ExtraDataList, OBJ_REFR, TESObjectCELL, cellFlags, IsInteriorCell, kIsInteriorCell, TESObjectREFR, InitHavok, Get3D2, IsDead, a_notEssential, objectReference, angle, location, data, parentCell, extraList, Actor, Character, PlayerCharacter, TESWorldSpace, TESBoundObject, GetInventoryChanges, a_target, a_angleZ, a_angleX, a_targetRef, a_item, a_position, a_cell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetWorldSpace, SetRotation: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ExtraDataList::data, ExtraDataList::presence, ExtraDataList::GetReferenceHandle, GetRotationMatrix, MoveRefToNewSpace, SetPosition, GetHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// TravelTarget743e50, worldSpace, interiorCell, target, unk28 to unk42, Function743e50: GUESS(low); as in the merged bsscript/GameFunctions_3678f0.h
// UpdateCollisionObject106b550, ObjectRefHandle, lockOwner, lockCount, RemoveReference230cc0, Function1a2200, Function677370, Function74ad20, g_player3230778, g_tes32303b8, g_zeroPoint331c458, g_invalidHandle219e55c: GUESS(low); as in the merged units that use them
// a_moveRef, a_x, a_y, a_z, a_destination, a_keep, a_loadedCell, a_flag, a_matrix, a_angle, a_worldSpace, a_stop, a_subject, a_object, a_arg, Slot*, the unkNN members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../skyrim_shared/forms/TESForm.h"
#include "../skyrim_shared/refs/BSPointerHandle_194880.h"

class TESObjectREFR;
class TESWorldSpace;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const NiPoint3      g_zeroPoint331c458;      // data at 0x331c458
extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// Partial view: the bases after the form are left out.
class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

    // Tells whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint8_t  unk20[0x20];  // 20
    std::uint16_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

// Partial view: its bases are left out and only the call is declared.
class TES
{
public:
    bool Function1a2200(TESObjectCELL* a_loadedCell, bool a_flag) const;  // callee at 0x1a2200
};

class InventoryChanges
{
public:
    bool RemoveReference230cc0(TESObjectREFR* a_item, TESObjectREFR* a_destination, bool a_keep);  // callee at 0x230cc0
};

class ExtraDataList
{
public:
    ObjectRefHandle GetReferenceHandle() const;  // callee at 0x164c80; the merged unit of that address writes the returned handle through a pointer

    void*         data;       // 00
    void*         presence;   // 08
    std::uint32_t lockOwner;  // 10
    std::int32_t  lockCount;  // 14
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

// Partial view: the bases after the handle target are part of unk30.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void InitHavok();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential = true) const;  // 99

    InventoryChanges* GetInventoryChanges() const;                    // callee at 0x22b2c0; the merged body has a FormType parameter it does not use
    TESWorldSpace*    GetWorldSpace() const;                          // callee at 0x2f3e00
    void              SetPosition(const NiPoint3& a_position);        // callee at 0x2f0ef0
    void              SetRotation(const NiPoint3& a_angle);           // callee at 0x2f0c30
    NiMatrix3&        GetRotationMatrix(NiMatrix3& a_matrix) const;   // callee at 0x2eedd0
    void              MoveRefToNewSpace(TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // callee at 0x2f1e50

    // The handle of the object; the invalid one while nothing holds it.
    ObjectRefHandle GetHandle()
    {
        if ((_refCount & kRefCountMask) == 0) {
            return ObjectRefHandle(g_invalidHandle219e55c);
        }
        return ObjectRefHandle(this);
    }

    std::uint8_t   unk30[0x10];  // 30
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[8];     // 68
    ExtraDataList  extraList;    // 70
    std::uint8_t   unk88[0x18];  // 88
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: the bases after the reference are left out.
class Actor : public TESObjectREFR
{
public:
    void Function677370(const NiPoint3& a_position, float a_angleZ, float a_angleX, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, bool a_stop);  // callee at 0x677370
};

// Where the player is sent: a world space or an interior cell, a position and an orientation, and the reference.
struct TravelTarget743e50
{
    TESWorldSpace*  worldSpace{ nullptr };          // 00
    TESObjectCELL*  interiorCell{ nullptr };        // 08
    NiPoint3        location{ g_zeroPoint331c458 };  // 10
    NiPoint3        angle{ g_zeroPoint331c458 };     // 1C
    std::uint64_t   unk28{ 0 };                     // 28
    std::uint64_t   unk30{ 0 };                     // 30
    ObjectRefHandle unk38{ g_invalidHandle219e55c };  // 38
    ObjectRefHandle target{ g_invalidHandle219e55c };  // 3C
    bool            unk40{ false };                 // 40
    bool            unk41{ true };                  // 41
    bool            unk42{ true };                  // 42
};
static_assert(offsetof(TravelTarget743e50, angle) == 0x1C, "TravelTarget743e50::angle offset");
static_assert(offsetof(TravelTarget743e50, unk38) == 0x38, "TravelTarget743e50::unk38 offset");
static_assert(offsetof(TravelTarget743e50, unk42) == 0x42, "TravelTarget743e50::unk42 offset");

class Character : public Actor
{
};

// Partial view: the event sources and sinks after the character are left out.
class PlayerCharacter : public Character
{
public:
    void Function743e50(const TravelTarget743e50* a_target);  // callee at 0x743e50
    void Function74ad20(TESObjectREFR* a_subject);            // callee at 0x74ad20
};

extern NiPointer<PlayerCharacter> g_player3230778;  // data at 0x3230778
extern TES*                       g_tes32303b8;     // data at 0x32303b8

void UpdateCollisionObject106b550(NiAVObject* a_object, bool a_arg);  // callee at 0x106b550; BSFadeNode::UpdateCollisionObject in the merged unit of that address, a name of a class this object need not have

class Script : public TESForm
{
public:
    static void MoveToFunctionBase(TESObjectREFR* a_moveRef, TESObjectREFR* a_targetRef, float a_x, float a_y, float a_z);  // compared: 0x3595b0
};
