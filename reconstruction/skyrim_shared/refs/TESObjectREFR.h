// Code origin: original; the listing and community declarations only
// Source exposure: mixed (binary-analysis of the pinned image, community-headers, CrashLogger PDB names; sibling source lines named by the origin check, not opened).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Names follow CharmedBaryon/CommonLibSSE-NG b93280e832f263dbef44e44cbe2936622a02f91a (MIT) and powerof3/CommonLibSSE 654e55f7979c1733033d5dbef176e43827bac944 (GPL-3.0), and callee names from meh321/AddressLibraryDatabase 0379cb6 (used with the author's permission as reported by the maintainer).
// Adapted bodies: none declared. tools/check_origin.py reports the short helpers of the Sibling source lines as similar to those lines.
// Because it uses powerof3 names, this header is GPL-3.0. Every class other than TESObjectREFR is a minimal stand-in that declares only the members and virtual slots the compared code needs, so the layouts of the stand-ins are not claimed to match the game. Unk_NN placeholders only keep the compared virtual slots at the vtable offsets the image encodes (slot NN is the byte offset NN * 8).
// TESForm, FormType, TESDataHandler, ExtraDataList, DoorTeleportData, InventoryChanges, TESContainer, ContainerObject, TESBoundObject, IsMarker, BSHandleRefObject: declared and labelled in the included forms/TESForm.h, forms/TESDataHandler_1e6010.h, forms/ExtraDataList_1e1fd0.h (InventoryChanges only declared there; its model is inventory/InventoryChanges.h), forms/TESContainer.h (TESBoundObject and IsMarker too) and BSHandleRefObject.h
// TESObjectREFR, GetScale, GetCurrentLocation, GetCalcLevel, GetTransform, CanBeMoved, HasQuestObject, GetBaseObject, GetContainer, Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit, a short helper of main's text here (reported by the origin check; not opened; nothing added by this change comes from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit, a short helper of main's text here (reported by the origin check; not opened; nothing added by this change comes from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_6_o2.cpp:703 resembles TESObjectREFR::As, a short helper of main's text here (reported by the origin check; not opened; nothing added by this change comes from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"
#include "../forms/ExtraDataList_1e1fd0.h"
#include "../forms/TESContainer.h"
#include "../refs/BSHandleRefObject.h"

class BGSLocation;
class TESObjectREFR;

// NiPoint3, NiMatrix3, NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct NiPoint3 {
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3 {
    float entry[3][3];  // 00

    // SetEulerAngles: GUESS(low); the callee at RVA 0xede280 takes the matrix and three floats.
    void SetEulerAngles(float a_x, float a_y, float a_z);
};

struct NiTransform {
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

// TESBoundAnimObject, TESActorBaseData, TESObjectCONT: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only
// the base-class order and sizes that put TESContainer at 0x30 in a container and 0x88 in an NPC.
class TESBoundAnimObject : public TESBoundObject {
public:
    std::uint8_t unk20[0x10];  // 20
};

class TESActorBaseData {
public:
    virtual ~TESActorBaseData();
    std::uint8_t unk08[0x50];  // 08
};

class TESObjectCONT :
    public TESBoundAnimObject,  // 00
    public TESContainer         // 30
{
};

// TESNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class TESNPC :
    public TESBoundAnimObject,  // 00
    public TESActorBaseData,    // 30
    public TESContainer         // 88
{
public:
    // TESNPC::GetScale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at RVA 0x3c65c0 (id 24763), declared as the TESNPC unit declares it
    float GetScale();
};

// TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class TESWorldSpace {
public:
    // TESWorldSpace::GetLocationFromPosition: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at RVA 0x310ff0 (id 20539); parameter and return types as the call uses them
    BGSLocation* GetLocationFromPosition(const NiPoint3& a_pos) const;
};

// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class TESObjectCELL : public TESForm {
public:
    BGSLocation* GetLocation() const;  // RVA 0x2bb180

    std::uint8_t   unk20[0x20];
    std::uint8_t   cellFlags;      // 40
    std::uint8_t   unk41[0xE7];
    TESWorldSpace* worldSpace;     // 128
};

// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque here.
class NiAVObject;

// LoadedRefData: STANDIN GUESS; stands in for NG's REFR_LOADED_DATA-style block that loadedData points at, with the 3D root at 0x68.
struct LoadedRefData {
    std::uint8_t unk00[0x2A];
    std::int16_t unk2A;        // 2A
    std::uint8_t unk2C[0x3C];  // 2C
    NiAVObject*  data3D;  // 68
};

// BGSEncounterZone: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
class BGSEncounterZone {
public:
    std::uint8_t  unk00[0x44];
    std::uint16_t unk44;  // 44

    // BGSEncounterZone::GetLevel: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at RVA 0x28f9e0 (id 18198)
    std::uint16_t GetLevel() const;
};

// IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a base of TESObjectREFR, only its size matters here.
// BSAnimationGraphEventSink: STANDIN GUESS; stands in for NG's BSTEventSink<BSAnimationGraphEvent> base at 0x30, only its size matters.
class BSAnimationGraphEventSink {
public:
    virtual ~BSAnimationGraphEventSink();
};

class IAnimationGraphManagerHolder {
public:
    virtual ~IAnimationGraphManagerHolder();
};

// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct OBJ_REFR {
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class PlayerCharacter {
public:
    // singleton: GUESS; global pointer at RVA 0x3230778, which NG reads through PlayerCharacter::GetSingleton (RE::Offset::PlayerCharacter::Singleton).
    static PlayerCharacter* singleton;

    // GetLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Actor::GetLevel, RVA 0x6797a0.
    std::uint16_t GetLevel();

    std::uint8_t  unk00[0xAD8];
    // currentLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(medium); NG names a PlayerCharacter member currentLocation at SE offset 0xac8; that 0xad8 here is the same member is the guess.
    BGSLocation*  currentLocation;  // AD8
};

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members at the offsets
// the compared functions read.
class TESObjectREFR :
    public TESForm,                      // 00
    public BSHandleRefObject,            // 20
    public BSAnimationGraphEventSink,    // 30
    public IAnimationGraphManagerHolder  // 38
{
public:
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    // Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x70.
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A(bool a_arg);  // 8A
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    // GetSaveParentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x97.
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97

    float         GetScale() const;


    // GetDistanceBetweenSquared: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the parameter names are not from the community
    float GetDistanceBetweenSquared(const TESObjectREFR* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;

    // SameWorldspace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at RVA 0x2dd3e0 (id 19494); its second parameter is unnamed here
    bool SameWorldspace(const TESObjectREFR* a_other, bool a_flag) const;
    BGSLocation*  GetCurrentLocation() const;
    std::uint16_t GetCalcLevel(bool a_adjustLevel) const;
    void          GetTransform(NiTransform& a_transform) const;
    bool          CanBeMoved();
    bool          HasQuestObject() const;

    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    // GetContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares it as a const member on the reference. This static overload takes the base
    // object, as both functions that test for a container component inline it.
    static TESContainer* GetContainer(TESBoundObject* a_object)
    {
        switch (a_object->formType) {
        case FormType::Container:
            return static_cast<TESObjectCONT*>(static_cast<TESBoundAnimObject*>(a_object));
        case FormType::NPC:
            return static_cast<TESNPC*>(static_cast<TESBoundAnimObject*>(a_object));
        default:
            return nullptr;
        }
    }

    // TESObjectREFR::GetContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the container component of the base object, null without one.
    TESContainer* GetContainer() const;

    // GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); returns the base object's form name.
    const char* GetReferenceName() const;

    // GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the door teleport block in the extra list.
    DoorTeleportData* GetTeleportData() const;

    // GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the world space of the parent cell, null for interiors.
    TESWorldSpace* GetWorldSpace() const;

    // Function2f3d30: GUESS(low); the callee at RVA 0x2f3d30, named as the merged unit refs/TESObjectREFR_2f3d30 names it; guess: the
    // world space of an exterior reference, otherwise its cell.
    TESForm* Function2f3d30() const;

    // TESObjectREFR::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission) OBSERVED; the callee at RVA 0x22b2c0 (id 16039). NG
    // declares its own GetInventoryChanges without this parameter: HasQuestObject leaves the base
    // object's form type in the second argument register, and the allocation only matches when it
    // is passed, so it is declared as a parameter.
    InventoryChanges* GetInventoryChanges(FormType a_baseType) const;
    // TESObjectREFR::GetInventoryChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same callee at RVA 0x22b2c0, declared
    // as NG declares it, without parameters, for the callers that name no form type. One callee has one signature, so which of the two is right is open.
    InventoryChanges* GetInventoryChanges() const;

    // GetAllowPromoteToPersistent: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); RVA 0x2e4f80. Not virtual here: no vtable slot is known for it, and a new virtual would move the slots after it.
    bool GetAllowPromoteToPersistent() const;

    // GetEncounterZone: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); RVA 0x300ab0.
    BGSEncounterZone* GetEncounterZone() const;

    // ForwardExtraList, QueryExtraList: GUESS(low); call into extraList (RVA 0x2df5b0, 0x2f6280).
    void ForwardExtraList();
    void* QueryExtraList() const;

    // Function2ebcb0, Function2f5930, Function3002f0, Function300310: GUESS(low); the four small
    // members below, defined in the .cpp beside this file.
    bool Function2ebcb0() const;
    bool           Function2f5930() const;
    void           Function3002f0();
    bool           Function300310() const;

    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    LoadedRefData* loadedData;   // 68
    ExtraDataList  extraList;    // 70
    // unk90: GUESS(low); the eight bytes between the list and the scale, not used by the compared functions
    std::uint64_t  unk90;        // 90
    std::uint16_t  refScale;     // 98

    // As: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the checked downcast on references.
    template <class T>
    const T* As() const;
    // Function2e3c40, Function1e64c0, Function2e4920, Function2e49f0, Function2e4a30, Function2e4a60, Function2e4a90, Function2e4ae0, Function2e49c0, Function2e4800: GUESS(low); flag and form-type probes defined in the .cpp.
    bool Function2e3c40() const;
    void Function1e64c0(bool a_set);
    void Function2e4920(bool a_set);
    void Function2e49f0(bool a_set);
    void Function2e4a30(bool a_set);
    bool Function2e4a60() const;
    bool Function2e4a90() const;
    bool Function2e4ae0() const;
    bool Function2e49c0() const;
    bool Function2e4800() const;

    void Function2f1e50(TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // callee at 0x2f1e50
    void Function17fcd0(bool a_first, bool a_second);                         // callee at 0x17fcd0
    void Function2f0ef0(const NiPoint3* a_position);                          // callee at 0x2f0ef0
    void Function2dfbd0(void* a_first, void* a_second);                       // callee at 0x2dfbd0
};

class ActorProcess;

// Unk_8A, Unk_98 to Unk_AB, unkA0, Function2f1e50, Function17fcd0, Function2f0ef0, Function2dfbd0, Function693200, Function691a40, Function67f510, Function678a50, a_arg, a_cell, a_worldSpace, a_position, a_first, a_second, a_state, a_target: GUESS(low); slot numbers and places read from the pinned image
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); the name bsscript/Actor_6acb10.h uses
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the character reference type that GetTransform tests for.
class Actor : public TESObjectREFR {
public:
    static constexpr FormType FORMTYPE = FormType::ActorCharacter;

    virtual void Unk_98();            // 98
    virtual bool Unk_99(bool a_arg);  // 99
    virtual void Unk_9A();  // 9A
    virtual void Unk_9B();  // 9B
    virtual void Unk_9C();  // 9C
    virtual void Unk_9D();  // 9D
    virtual void Unk_9E();  // 9E
    virtual void Unk_9F();  // 9F
    virtual void Unk_A0();  // A0
    virtual void Unk_A1();  // A1
    virtual void Unk_A2();  // A2
    virtual void Unk_A3();  // A3
    virtual void Unk_A4();  // A4
    virtual void Unk_A5();  // A5
    virtual void Unk_A6();  // A6
    virtual void Unk_A7();  // A7
    virtual void Unk_A8();  // A8
    virtual void Unk_A9(const NiPoint3* a_position, bool a_arg);  // A9
    virtual void Unk_AA();  // AA
    virtual void Unk_AB(bool a_first, bool a_second);  // AB

    void Function693200(std::uint32_t a_state);     // callee at 0x693200
    void Function691a40();                          // callee at 0x691a40
    void Function67f510(TESObjectREFR* a_target);  // callee at 0x67f510
    void Function678a50(std::int32_t a_arg);        // callee at 0x678a50

    std::uint8_t  unkA0[0x58];     // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

template <class T>
const T* TESObjectREFR::As() const
{
    return formType == T::FORMTYPE ? static_cast<const T*>(this) : nullptr;
}
