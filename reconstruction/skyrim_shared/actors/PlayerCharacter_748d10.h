// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; merged units of this project; Fallout 3 and Fallout 4 sibling decompilations, cited for resemblance only and not opened, executable RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SetZRotation follows the merged unit skyrim_shared/actors/Actor_6b1ab0.cpp. The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (the former NiPoint3::operator= resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (the former NiPoint3::operator= resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00760000_o2.cpp:71417 (NiAVObject::IsAppCulled resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// PlayerCharacter, Actor, Character, TESObjectREFR, TESForm, NiAVObject, NiNode, ActorMagicCaster, BSAudioManager, TaskQueueInterface: EXE_RTTI STANDIN; only what the compared code uses is declared
// TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::Get3D2, TESObjectREFR::IsDead, Actor::SetFireNode, Actor::GetHeading, PlayerCharacter::PlayerFlags, PlayerCharacter::playerFlags, PlayerFlags::isInThirdPersonMode, NiAVObject::local, NiAVObject::flags, NiAVObject::AsNode, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsDead is slot 0x99 as in the merged skyrim_shared/actors/Actor.h
// ActorMagicCaster::ResetNodes, NiNode::UpdateAddonNodeVisibility: CRASHLOGGER_PDB(59818@2026.10.24)
// IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24); a free function there
// BSAudioManager::GetSingleton: as the merged unit bsaudio/BSXAudio2GameSound_cd9220.h names it
// a_firstPerson, TESObjectREFR::Get3D1, Actor::magicCasters, NiAVObject::SetAppCulled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Get3D1 is slot 0x6F, magicCasters at 0x1A8 here
// PlayerCharacter::Function748d10, NiAVObject::IsAppCulled, NiNode::Function2e5e10, BSAudioManager::Functionccc880, TaskQueueInterface::Function669310, Actor::Function672750, PlayerCharacter::Function754bb0, PlayerCharacter::Function75e770, SetZRotation, g_taskQueue3242650, a_from, a_to, a_root, a_node, a_hide, a_matrix, a_angle, kAppCulled: GUESS(low)
// TESForm::unk08, PlayerFlags::unk4, TESObjectREFR::unk20, TESObjectREFR::unk60, Actor::unkA0, Actor::unk1C8, PlayerCharacter::unk2B8, PlayerFlags::unk0, NiAVObject::unk08, NiAVObject::unk7C, NiAVObject::unkF8, SlotNN: GUESS(low); placeholders for members and slots the function does not use
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class NiNode;

static_assert(sizeof(NiPoint3) == 0xC, "point of three floats");

struct NiMatrix3
{
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "three by three matrix");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "rotation, translation and scale");

// A scene graph object; bit 0 of its flags hides it.
class NiAVObject
{
public:
    static constexpr std::uint32_t kAppCulled = 1;

    virtual ~NiAVObject();     // 00
    virtual void    Slot01();  // 01
    virtual void    Slot02();  // 02
    virtual NiNode* AsNode();  // 03

    bool IsAppCulled() const { return (flags & kAppCulled) != 0; }

    void SetAppCulled(bool a_hide)
    {
        if (a_hide) {
            flags |= kAppCulled;
        } else {
            flags &= ~kAppCulled;
        }
    }

    std::uint8_t  unk08[0x40];  // 08
    NiTransform   local;        // 48
    std::uint8_t  unk7C[0x78];  // 7C
    std::uint32_t flags;        // F4
    std::uint8_t  unkF8[0x18];  // F8
};
static_assert(offsetof(NiAVObject, local) == 0x48, "local transform offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size as in the CrashLogger layout");

class NiNode : public NiAVObject
{
public:
    static bool UpdateAddonNodeVisibility(NiNode* a_node);  // callee at 0x2e5f10, declared only
    static bool Function2e5e10(NiNode* a_node);             // callee at 0x2e5e10, declared only

    std::uint8_t unk110[0x18];  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size as in the CrashLogger layout");

class ActorMagicCaster
{
public:
    void ResetNodes();  // callee at 0x5c0fc0, declared only
};

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610, declared only

    void Functionccc880(NiAVObject* a_from, NiAVObject* a_to);  // callee at 0xccc880, declared only
};

class TaskQueueInterface
{
public:
    void Function669310(bool a_firstPerson);  // callee at 0x669310, declared only
};

extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650

bool IsTaskPoolRequired();  // callee at 0x6e49e0, declared only

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};

struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();  // 01 to 08
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();  // 09 to 10
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();  // 11 to 18
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();  // 19 to 20
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();  // 21 to 28
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();  // 29 to 30
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();  // 31 to 38
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();  // 39 to 40
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();  // 41 to 48
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();  // 49 to 50
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();  // 51 to 58
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();  // 59 to 60
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();  // 61 to 68
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();  // 69 to 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();  // 71 to 78
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();  // 79 to 80
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();  // 81 to 88
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();  // 89 to 8B
    virtual void SetFireNode(NiNode* a_fireNode);  // 8C
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();  // 8D to 94
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();  // 95 to 98
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();  // 9A to A1

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
    std::uint8_t unk60[0x40];  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size as in the CrashLogger layout");

class Actor : public TESObjectREFR
{
public:
    virtual void  SlotA2();                                  // A2
    virtual void  SlotA3();                                  // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4

    void Function672750(NiAVObject* a_root);  // callee at 0x672750, declared only

    std::uint8_t      unkA0[0x108];     // A0
    ActorMagicCaster* magicCasters[4];  // 1A8
    std::uint8_t      unk1C8[0xF0];     // 1C8
};
static_assert(offsetof(Actor, magicCasters) == 0x1A8, "Actor::magicCasters offset");
static_assert(sizeof(Actor) == 0x2B8, "Actor size as in the CrashLogger layout");

class Character : public Actor
{
};

// The player. The event sink and source bases that follow the Character part are not used here and lie in unk2B8.
class PlayerCharacter : public Character
{
public:
    struct PlayerFlags
    {
        std::uint8_t unk0[3];                 // 0
        bool         isInThirdPersonMode : 1;  // 3:0
        std::uint8_t unk4[4];                 // 4
    };

    void Function748d10(bool a_firstPerson);  // compared: 0x748d10
    void Function754bb0();                    // callee at 0x754bb0, declared only
    void Function75e770();                    // callee at 0x75e770, declared only

    std::uint8_t unk2B8[0x930];  // 2B8
    PlayerFlags  playerFlags;    // BE8
};
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");
static_assert(sizeof(PlayerCharacter) == 0xBF0, "PlayerCharacter size as in the CrashLogger layout");
