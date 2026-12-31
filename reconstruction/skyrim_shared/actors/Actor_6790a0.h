// Source exposure: mixed (the public Fallout 4 sibling sources; community headers; CrashLogger PDB names; sibling symbol map; the pinned image listing; the sources of the included headers).
// Code origin: NiTransform's constructor and Actor::GetProcessLevel follow the cited sibling; layouts, slots, constants and NiMatrix3::MakeZRotation are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_9_o2_mnipoint3.cpp:189
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_9_o2_mnipoint3.cpp:60
// Adapted bodies: NiTransform's constructor and Actor::GetProcessLevel, from the sibling file above (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1664 resembles NiMatrix3::MakeZRotation (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_d_f4.cpp:618 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resemblance: the origin check reports NiMatrix3::MakeZRotation as similar to powerof3/CommonLibSSE@654e55f src/RE/N/NiMatrix3.cpp:159 (GPL-3.0); that file was not opened while drafting and nothing was adapted from it.
// NiPoint3, NiMatrix3, NiMatrix3::entry, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiTransform::operator*, x, y, z, a_x, a_y, a_z, a_rhs, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMatrix3::ToEulerAnglesZXY: SYMBOLS(tesv-2013-map); as in the merged unit gamebryo/nimain/NiMatrix3_edf800.cpp
// NiMatrix3::MakeZRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of its RotationMatrix
// BSFurnitureMarker, BSFurnitureMarker::offset, BSFurnitureMarker::heading, BSFurnitureMarker::animationType, BSFurnitureMarker::entryProperties: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFadeNode, BSFadeNode::GetFurnitureMarkerAt: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit gamebryo/nimain/BSFadeNode_26eb30.cpp
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESBoundObject, BSTEventSink, BSTEventSink::ProcessEvent, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BaseExtraList, BaseExtraList::data, BaseExtraList::presence, BSReadWriteLock, BSReadWriteLock::_writerThread, BSReadWriteLock::_lock, ExtraDataList::_extraData, ExtraDataList::_lock: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL, TESObjectCELL::cellState, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, IAnimationGraphManagerHolder, BSAnimationGraphEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR, TESObjectREFR::Get3D2, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, LOADED_REF_DATA, a_transform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESObjectREFR::GetTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::IsPerch: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SIT_SLEEP_STATE, kWantToSit, kIsSitting, kWantToSleep, kIsSleeping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess, AIProcess::GetOccupiedFurniture, AIProcess::processLevel, MagicTarget, a_pos, a_updateCharController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AIProcess::Function7252c0: GUESS(low); the name in the merged unit of that address. It gives the number of the marker the actor uses
// Actor, Actor::SetPosition, Actor::currentProcess, a_angle, a_unk02: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// Actor::SetRotationZ, Actor::StopInteractingQuick: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::InitializeChairBedQuickPosition, Actor::ClearPath, Actor::GetProcessLevel, QUICK_FURN_INIT, PositionFailed, PositionSucceeded, AwaitingFurniture: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kHighestQuickLevel, kLoadedCell, IsStateBetween, a_state, a_first, a_last, a_node, a_index, a_offset, a_heading, a_angleX, a_angleY, a_angleZ, Slot*, unk*: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/ActorState_785fe0.h"
#include "skyrim_shared/refs/BSPointerHandle_4792c0.h"
#include "../refs/TESForm_384070.h"

class TESBoundObject;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

// A point or a direction.
struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    bool ToEulerAnglesZXY(float& a_angleZ, float& a_angleX, float& a_angleY) const;  // callee at 0xedf800

    // Makes this a turn about the vertical axis.
    void MakeZRotation(float a_angle)
    {
        const float sine = std::sinf(a_angle);
        const float cosine = std::cosf(a_angle);

        entry[0][0] = cosine;
        entry[0][1] = sine;
        entry[0][2] = 0.0f;
        entry[1][0] = -sine;
        entry[1][1] = cosine;
        entry[1][2] = 0.0f;
        entry[2][0] = 0.0f;
        entry[2][1] = 0.0f;
        entry[2][2] = 1.0f;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// A rotation, a move and a size.
struct NiTransform
{
    NiTransform() {}
    // A place and the way it faces, at normal size.
    NiTransform(const NiPoint3& a_offset, float a_heading)
    {
        translate = a_offset;
        rotate.MakeZRotation(a_heading);
        scale = 1.0f;
    }

    // Puts the other transform into the space of this one.
    NiTransform operator*(const NiTransform& a_rhs) const;  // callee at 0x3059a0

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// A place at a piece of furniture where an actor can sit, sleep or lean.
struct BSFurnitureMarker
{
    NiPoint3      offset;           // 00
    float         heading;          // 0C
    std::uint16_t animationType;    // 10
    std::uint16_t entryProperties;  // 12
};
static_assert(sizeof(BSFurnitureMarker) == 0x14, "BSFurnitureMarker size");

class NiAVObject
{
};

class BSFadeNode : public NiAVObject
{
public:
    // The marker with this number in the model, or null.
    static BSFurnitureMarker* GetFurnitureMarkerAt(BSFadeNode* a_node, std::uint32_t a_index);  // callee at 0x26eb30
};

// Receives events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();      // 00
    virtual void ProcessEvent();  // 01; the parameters are left out, nothing here calls it
};

// A reader-writer lock.
struct BSReadWriteLock
{
    std::uint32_t _writerThread;  // 00
    std::uint32_t _lock;          // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// The linked list and presence bitfield of extra data.
struct BaseExtraList
{
    virtual ~BaseExtraList();  // 00

    void* data;      // 08
    void* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data of a reference.
class ExtraDataList
{
public:
    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A cell. Partial view: the name base after the form stands among the unnamed members.
class TESObjectCELL : public TESForm
{
public:
    std::uint64_t unk20[4];   // 20
    std::uint32_t unk40;      // 40
    std::uint8_t  cellState;  // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Keeps the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A placed object.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ~TESObjectREFR() override;  // 00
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
    virtual void Slot66();  // 66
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
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    void GetTransform(NiTransform& a_transform) const;  // callee at 0x2eee20
    bool IsPerch() const;                               // callee at 0x2ffa60

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kWantToSit = 1,
    kIsSitting = 3,
    kWantToSleep = 5,
    kIsSleeping = 7
};

// Whether a state lies between two others, both included.
inline bool IsStateBetween(SIT_SLEEP_STATE a_state, SIT_SLEEP_STATE a_first, SIT_SLEEP_STATE a_last)
{
    if (a_state < a_first) {
        return false;
    }
    return a_state <= a_last;
}

// Runs the behaviour of an actor. Partial view up to the process level.
class AIProcess
{
public:
    std::uint32_t   Function7252c0() const;        // callee at 0x7252c0
    ObjectRefHandle GetOccupiedFurniture() const;  // callee at 0x725300

    std::uint64_t unk000[0x26];  // 000
    std::uint32_t unk130;        // 130
    std::uint16_t unk134;        // 134
    std::uint8_t  unk136;        // 136
    std::uint8_t  processLevel;  // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

// What magic can act on. Partial view: the slots after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// How far a quick placement on furniture came.
enum QUICK_FURN_INIT
{
    PositionFailed = 0,
    PositionSucceeded = 1,
    AwaitingFurniture = 2
};

// A person or creature. Partial view: later bases, slots and members are left out.
class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    ~Actor() override;  // 00
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9

    QUICK_FURN_INIT InitializeChairBedQuickPosition();  // compared: 0x6790a0

    void SetRotationZ(float a_angle);         // callee at 0x6740b0
    void ClearPath();                         // callee at 0x6a61f0
    void StopInteractingQuick(bool a_unk02);  // callee at 0x6d2a40

    // The level of the process, zero for the highest, or -1 without one.
    int GetProcessLevel() const { return currentProcess ? currentProcess->processLevel : -1; }

    std::uint64_t unk0D0[5];       // 0D0
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

constexpr int          kHighestQuickLevel = 1;  // only actors at the two most detailed levels are placed
constexpr std::uint8_t kLoadedCell = 2;         // guess: the state from which a cell is loaded far enough
