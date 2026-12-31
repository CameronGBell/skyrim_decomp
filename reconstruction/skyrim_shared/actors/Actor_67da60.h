// Source exposure: mixed (the pinned image listing; community headers; sibling sources through merged units; CrashLogger PDB names; the image's run-time type information; the sources of the included headers).
// Code origin: declarations after the merged units skyrim_shared/refs/TESObjectREFR_785fe0.h, gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h, gamebryo/nianimation/BShkbAnimationGraph_7dd8c0.h and skyrim/ai/AIProcess_7237c0.h, checked against the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ObjectHandle67da60::IsValid, from the merged skyrim_shared/actors/Actor_6715d0.h; hkVector4::hkVector4, from the merged skyrim/ai/AIProcess_7237c0.h. The origin check reports hkVector4::operator= (src/RE/H/hkVector4.cpp:6) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/math/swepttransform/hkswepttransformutil_gs_nogs_variant_rtm_variant.cpp:812 resembles hkVector4::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/base/math/matrix/hkmatrix3.cpp:762 resembles hkVector4::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor, bhkCharacterController, BShkbAnimationGraph, BSAnimationGraphManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, only what this function uses is declared
// hkVector4, hkVector4::quad, hkQuaternion, hkQuaternion::vec, hkRotation::col0, hkRotation::col1, hkRotation::col2, hkQsTransform, hkQsTransform::translation, hkQsTransform::rotation, hkQsTransform::scale, hkbCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor::currentProcess, bhkCharacterController::pitchAngle, bhkCharacterController::rollAngle, hkbCharacter::worldFromModel, BShkbAnimationGraph::characterInstance, BSAnimationGraphManager::graphs, BSAnimationGraphManager::updateLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess, ActorProcess::GetCharacterController_14067BDF0: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementUtils::ComputeRotationFromEulerAngles: GUESS(low); as the merged unit skyrim_shared/actors/Actor_6b6920.h declares it
// Actor::Function67da60, ObjectHandle67da60, ObjectHandle67da60::handle, Actor::handle1F0, hkQuaternion::Set, hkbCharacter::SetWorldFromModelbdfc80, BShkbAnimationGraph::GetSharedNamebd2ff0, kMemoryContext3A, BSAnimationGraphManager::VisitGraphs67da60, WorldFromModelVisitor67da60, WorldFromModelVisitor67da60::worldFromModel, WorldFromModelVisitor67da60::updated: GUESS(low)
// kIndexMask, kAgeMask, kInUseBit, kIndexShift, index, entry, Slot*, unk*, age, context, lock, Visitor, a_visitor, a_graph, a_value, a_lane, a_other, a_x, a_y, a_z, a_matrix, a_rotation, a_worldFromModel: GUESS(low)
// FORM, FORM_GROUP, TESFile, FormID, FormType, BSEventNotifyControl, BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/BSTEventSink.h
// TESObjectREFR, IAnimationGraphManagerHolder, BGSLoadFormBuffer, BGSSaveFormBuffer, ExtraDataList, TESFileArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// OBJ_REFR, BSAnimationGraphEvent, TESBoundObject, BipedAnim, MagicCaster, MagicSystem, MagicSystem::CastingSource, CastingSource::kLeftHand, CastingSource::kRightHand, CastingSource::kOther, CastingSource::kInstant, BSEventNotifyControl, BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, IAnimationGraphManagerHolder::NotifyAnimationGraph, IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, TESObjectREFR::AddObjectToContainer, TESObjectREFR::GetMagicCaster, TESObjectREFR::Get3D2, TESObjectREFR::Is3rdPersonVisible, TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, TESObjectREFR::IsDead, TESObjectREFR::GetScale, TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_eventName, a_object, a_extraList, a_count, a_fromRefr, a_source, a_firstPerson, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::UpdateAnimation, a_delta: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// AutoMemContext, BSFixedString, BSIntrusiveRefCounted, BSSpinLock, BSSpinLockGuard, BSTSmallArray, BSTSmartPointer, BSHandleRefObject, HandleEntry, NiAVObject, NiMatrix3, NiPoint3, NiTransform, Obj17b0700: from the included headers, labelled there
// a_out, a_point, i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkRotation: GUESS(low)
// TESForm::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling uses the same name
// TESForm::Activate: CRASHLOGGER_PDB(59818@2026.10.24); the PDB uses the same name
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSSpinLockGuard_199fa0.h"
#include "../../bscore/BSTSmallArray_7dd8c0.h"
#include "../../bscore/BSTSmartPointer_739a40.h"
#include "../../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "../../unmapped/support/Obj17b0700.h"
#include "../refs/BSPointerHandle_4792c0.h"
#include "../forms/TESForm.h"
#include "../../declarations/BSTEventSink.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSAnimationGraphManager;
class ExtraDataList;
class FORM;
class FORM_GROUP;
class MagicCaster;
class TESBoundObject;
class TESFile;
class TESObjectREFR;
class BipedAnim;
struct TESFileArray;
enum class BSEventNotifyControl : int;
struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSource;

using FormID = std::uint32_t;

enum class FormType : std::uint8_t;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

namespace MagicSystem
{
    enum class CastingSource
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2,
        kInstant = 3
    };
}

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Keeps the animation graphs of an object.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);  // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04();  // 04
    virtual void Slot05() = 0;  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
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
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual void Slot5B();  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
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
    virtual NiAVObject* Get3D2() const;  // 70, callee at 0x2ebce0
    virtual bool Is3rdPersonVisible() const;  // 71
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
    virtual void UpdateAnimation(float a_delta);  // 7D, callee at 0x2fd930
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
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
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    float GetScale() const;  // callee at 0x2e6f30

    OBJ_REFR      data;      // 40
    std::uint64_t unk60[8];  // 60
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Four numbers that Havok handles together.
struct hkVector4
{
    hkVector4() {}
    explicit hkVector4(float a_value) : quad(_mm_set1_ps(a_value)) {}  // the number in all four lanes
    // The fourth lane of a point is zero.
    explicit hkVector4(const NiPoint3& a_point)
    {
        quad.m128_f32[0] = a_point.x;
        quad.m128_f32[1] = a_point.y;
        quad.m128_f32[2] = a_point.z;
        quad.m128_f32[3] = 0.0f;
    }

    hkVector4& operator=(const hkVector4& a_other)
    {
        quad = a_other.quad;
        return *this;
    }

    // One lane.
    float& operator()(int a_lane) { return quad.m128_f32[a_lane]; }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// A rotation as three columns.
struct hkRotation
{
    // Takes over a rotation of the game, which keeps rows.
    explicit hkRotation(const NiMatrix3& a_matrix)
    {
        col0(0) = a_matrix.entry[0][0];
        col0(1) = a_matrix.entry[1][0];
        col0(2) = a_matrix.entry[2][0];
        col0(3) = 0.0f;
        col1(0) = a_matrix.entry[0][1];
        col1(1) = a_matrix.entry[1][1];
        col1(2) = a_matrix.entry[2][1];
        col1(3) = 0.0f;
        col2(0) = a_matrix.entry[0][2];
        col2(1) = a_matrix.entry[1][2];
        col2(2) = a_matrix.entry[2][2];
        col2(3) = 0.0f;
    }

    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};
static_assert(sizeof(hkRotation) == 0x30, "hkRotation size");

// A rotation as four numbers.
struct hkQuaternion
{
    void Set(const hkRotation& a_rotation);  // callee at 0xaa4730

    hkVector4 vec;  // 00
};
static_assert(sizeof(hkQuaternion) == 0x10, "hkQuaternion size");

// A place, a rotation and a size.
struct hkQsTransform
{
    hkVector4    translation;  // 00
    hkQuaternion rotation;     // 10
    hkVector4    scale;        // 20
};
static_assert(sizeof(hkQsTransform) == 0x30, "hkQsTransform size");

namespace MovementUtils
{
    void ComputeRotationFromEulerAngles(float a_z, float a_x, float a_y, NiMatrix3& a_out);  // callee at 0x120e350
}

// The character that an animation graph drives. Partial view.
class hkbCharacter
{
public:
    void SetWorldFromModelbdfc80(const hkQsTransform& a_worldFromModel);  // callee at 0xbdfc80

    std::uint64_t  unk00[17];       // 00
    hkQsTransform* worldFromModel;  // 88
    std::uint64_t  unk90[2];        // 90
};
static_assert(offsetof(hkbCharacter, worldFromModel) == 0x88, "hkbCharacter::worldFromModel offset");

// The animations of one character, driven by a behavior project. Partial view: the bases are left out.
class BShkbAnimationGraph
{
public:
    // guess: a name every graph shares; the callee returns the address of a global.
    const BSFixedString& GetSharedNamebd2ff0() const;  // callee at 0xbd2ff0

    std::uint64_t unk000[24];         // 000
    hkbCharacter  characterInstance;  // 0C0
};
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "BShkbAnimationGraph::characterInstance offset");

// The animation graphs of one object. Partial view.
class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
    // The allocation context for work on the graphs.
    static constexpr std::uint32_t kMemoryContext3A = 0x3A;

    ~BSAnimationGraphManager() override;  // 00

    // Shows every graph to a visitor.
    template <class Visitor>
    void VisitGraphs67da60(Visitor& a_visitor)
    {
        AutoMemContext  context(kMemoryContext3A);
        BSSpinLockGuard lock(updateLock);
        for (std::uint32_t i = 0; i < graphs.QSize(); ++i) {
            a_visitor(graphs[i]);
        }
    }

    std::uint64_t                                       unk10[6];    // 10
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>> graphs;      // 40
    std::uint64_t                                       unk58[9];    // 58
    BSSpinLock                                          updateLock;  // A0
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager::updateLock offset");

// Gives a transform to the graphs that carry the shared name, and remembers whether there was one.
struct WorldFromModelVisitor67da60
{
    WorldFromModelVisitor67da60() : updated(false) {}

    void operator()(const BSTSmartPointer<BShkbAnimationGraph>& a_graph)
    {
        if (a_graph && a_graph->GetSharedNamebd2ff0().value == Obj17b0700::g_unk326fb50.value) {
            a_graph->characterInstance.SetWorldFromModelbdfc80(worldFromModel);
            updated = true;
        }
    }

    hkQsTransform worldFromModel;  // 00
    bool          updated;         // 30
};
static_assert(offsetof(WorldFromModelVisitor67da60, updated) == 0x30, "WorldFromModelVisitor67da60::updated offset");

// Moves a character through the physics world. Partial view.
class bhkCharacterController
{
public:
    std::uint64_t unk000[73];  // 000
    std::uint32_t unk248;      // 248
    float         pitchAngle;  // 24C
    float         rollAngle;   // 250
};
static_assert(offsetof(bhkCharacterController, pitchAngle) == 0x24C, "bhkCharacterController::pitchAngle offset");

// What the game keeps about an actor that it simulates.
class ActorProcess
{
public:
    bhkCharacterController* GetCharacterController_14067BDF0() const;  // callee at 0x722110
};

// The number that stands for a reference.
class ObjectHandle67da60
{
public:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;

    // Whether the table still has the object that the number was given to.
    bool IsValid() const
    {
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & kAgeMask;
        const HandleEntry&  entry = g_handleTable[index];
        return (entry.flags & kInUseBit) != 0 && (entry.flags & kAgeMask) == age &&
               (static_cast<std::uint32_t>(entry.ptr->_refCount) >> kIndexShift) == index;
    }

    std::uint32_t handle;  // 00
};

// A person or creature. Partial view: the bases after the first one and its own virtual functions are left out.
class Actor : public TESObjectREFR
{
public:
    bool Function67da60();  // compared: 0x67da60

    std::uint64_t      unk0A0[11];      // 0A0
    ActorProcess*      currentProcess;  // 0F8
    std::uint64_t      unk100[30];      // 100
    ObjectHandle67da60 handle1F0;       // 1F0; the reference whose models this actor's models are attached to
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, handle1F0) == 0x1F0, "Actor::handle1F0 offset");
