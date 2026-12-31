// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgscamerashot.cpp:867 (BGSCameraShot::Update)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgscamerashot.cpp:330 (BGSCameraShot::GetTargetPos), as in the merged BGSCameraShot_319f60.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgscamerashot.cpp:292 (BGSCameraShot::IsNotFlag4Set, FollowsBone here)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:125 resembles Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_5_f2.cpp:91 resembles BGSCameraShot::GetTargetPos (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSCameraShot::GetTargetPos and BGSCameraShot::FollowsBone from the cited sibling bodies
// BGSCameraShot, BGSCameraShot::data, CAMERA_SHOT_DATA, cameraAction, location, target, flags, playerTimeMult, targetTimeMult, globalTimeMult, maxTime, minTime, targetPercentBetweenActors, nearTargetDistance, CAM_ACTION, kShoot, CAM_OBJECT, kTarget, Flag, kDontFollowBone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSCameraShot::Update, BGSCameraShot::locationNode, BGSCameraShot::targetNode, BGSCameraShot::cameraNode, PlayerCamera::TryForceFirstPerson, NiAVObject::UpdateObjectUpwards, TESObjectREFR::GetRotationMatrix: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSCameraShot::GetTargetPos: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// cameraTooClose, GetTargetPercentagePos: GUESS(low); after names of the same sibling file, which has them with a prefix and in another class
// NiFrustum, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, NiCamera, viewFrustum: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged NiCamera_eefae0.h
// NiCamera::SetViewFrustum: GUESS(low); as in the merged NiCamera_eefae0.h
// NiMatrix3, NiTransform, entry, rotate, translate, scale, a_xAngle, a_yAngle, a_zAngle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiMatrix3::ToEulerAnglesXYZ: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NiAVObject_f23b90.h
// NiAVObject, NiNode, NiUpdateData, time, local, world, children, TESObjectREFR, Actor, Actor::IsDead, a_notEssential, Character, PlayerCharacter, PlayerCamera, VATS, attacker, BSSceneGraph, BSSceneGraph::camera, SceneGraph, BSAudioManager, BSAudioManager::GetSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSAudioManager::GetSoundHandleByName: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSCameraShot::FollowsBone, ObjectRefHandle, ObjectRefPtr17ebe0, childrenCapacity, childrenSize, childrenGrowthSize, hasRotationKeys, targetReference, NiNode::GetFirstChild, TransformPoints, Function8f89b0, Function8f92f0, Function8f9310: GUESS(low); the names merged units use where they have one
// g_playerCamera31a5478, g_player3230778, g_vats31a5720, g_worldSceneGraph3230740, g_screenWidth, g_screenHeight, g_shotStartPoint31df580, g_shotEndPoint31df590, g_shotActive31df560, g_shotSoundPlaying31df561, g_shotUnk31df564, g_shotUnk31df568, g_shotDuration31df56c, kShotEnterSound182d5c0: GUESS(low); as in merged units
// NiPointer, BSHandleRefObject: from the included headers, labelled there
// g_shotCameraOffset31df570, g_shotMoveDistance207beb8, g_nearDistance207bed0, operator==, Length, Slot3B to Slot98, unk*, a_* not named above: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bsaudio/BSSoundHandle_164a40.h"
#include "bsmain/Setting_116fda0.h"
#include "declarations/TESForm.h"
#include "gamebryo/nimain/NiPoint3_f274e0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

inline bool operator==(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return a_left.x == a_right.x && a_left.y == a_right.y && a_left.z == a_right.z;
}

inline float Length(const NiPoint3& a_vector)
{
    return std::sqrt(a_vector.x * a_vector.x + a_vector.y * a_vector.y + a_vector.z * a_vector.z);
}

// Partial view.
class NiMatrix3
{
public:
    bool ToEulerAnglesXYZ(float& a_xAngle, float& a_yAngle, float& a_zAngle) const;  // callee at 0xeddc30

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// Turns and moves a run of points.
void TransformPoints(const NiMatrix3& a_rotate, const NiPoint3& a_translate, std::uint32_t a_count, const NiPoint3* a_points,
                     NiPoint3* a_out);  // callee at 0xeded80

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    void GetSoundHandleByName(BSSoundHandle* a_handle, const char* a_name, std::uint32_t a_flags);  // callee at 0xccb290
};

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

// Partial view: the base classes are part of unk000.
class NiAVObject
{
public:
    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930

    std::uint8_t unk000[0x48];  // 000
    NiTransform  local;         // 048
    NiTransform  world;         // 07C
    std::uint8_t unk0B0[0x60];  // 0B0
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    // The first child, or null when the node has none.
    NiAVObject* GetFirstChild() const { return childrenSize > 0 ? children[0] : nullptr; }

    std::uint64_t unk110;              // 110
    NiAVObject**  children;            // 118
    std::uint16_t childrenCapacity;    // 120
    std::uint16_t childrenSize;        // 122, one past the last used place
    std::uint16_t unk124;              // 124
    std::uint16_t childrenGrowthSize;  // 126
};
static_assert(offsetof(NiNode, childrenSize) == 0x122, "NiNode::childrenSize offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

struct NiFrustum
{
    float        fLeft;     // 00
    float        fRight;    // 04
    float        fTop;      // 08
    float        fBottom;   // 0C
    float        fNear;     // 10
    float        fFar;      // 14
    bool         bOrtho;    // 18
    std::uint8_t unk19[3];  // 19
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

// Partial view up to the frustum.
class NiCamera : public NiAVObject
{
public:
    void SetViewFrustum(const NiFrustum& a_frustum);  // callee at 0xeefae0

    std::uint8_t unk110[0x40];  // 110
    NiFrustum    viewFrustum;   // 150
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "NiCamera::viewFrustum offset");

// Partial view: the bases after the handle target are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    NiMatrix3& GetRotationMatrix(NiMatrix3& a_rotation) const;  // callee at 0x2eedd0
};

// Partial view: the slots up to the one that is called; the bases after the reference are left out. Slots 3B to 98 belong to the reference.
class Actor : public TESObjectREFR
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
    virtual void Slot70();  // 70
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
    virtual bool IsDead(bool a_notEssential) const;  // 99
};

class Character : public Actor
{
};

// Partial view: the event sources and sinks after the character are left out.
class PlayerCharacter : public Character
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// Partial view: only the calls the unit makes.
class PlayerCamera
{
public:
    void TryForceFirstPerson();                            // callee at 0x8f8d80
    void Function8f89b0(NiPoint3& a_position);             // callee at 0x8f89b0, tells where the camera is
    void Function8f92f0(const NiPoint3& a_position);       // callee at 0x8f92f0, guess: moves the camera there
    void Function8f9310(float a_x, float a_y, float a_z);  // callee at 0x8f9310
};

// Partial view of the kill camera.
class VATS
{
public:
    // The point at a percentage of the way between the two actors.
    NiPoint3 GetTargetPercentagePos(float a_percentage);  // callee at 0x808490

    std::uint8_t unk00[0xA8];  // 00
    Actor*       attacker;     // A8
};
static_assert(offsetof(VATS, attacker) == 0xA8, "VATS::attacker offset");

// The root of a scene with the camera that draws it. Partial view: the members after the camera are left out.
class BSSceneGraph : public NiNode
{
public:
    NiCamera* camera;  // 128
};

// The scene of the world.
class SceneGraph : public BSSceneGraph
{
};
static_assert(offsetof(SceneGraph, camera) == 0x128, "SceneGraph::camera offset");

extern PlayerCamera*         g_playerCamera31a5478;     // data at 0x31a5478
extern PlayerCharacter*      g_player3230778;           // data at 0x3230778
extern VATS*                 g_vats31a5720;             // data at 0x31a5720
extern NiPointer<SceneGraph> g_worldSceneGraph3230740;  // data at 0x3230740
extern std::uint32_t         g_screenWidth;             // data at 0x33363c4
extern std::uint32_t         g_screenHeight;            // data at 0x33363c8

extern bool     g_shotActive31df560;        // data at 0x31df560
extern bool     g_shotSoundPlaying31df561;  // data at 0x31df561
extern float    g_shotUnk31df564;           // data at 0x31df564, guess: when the move to the shot began
extern float    g_shotUnk31df568;           // data at 0x31df568, the part of the move that is done
extern float    g_shotDuration31df56c;      // data at 0x31df56c
extern NiPoint3 g_shotCameraOffset31df570;  // data at 0x31df570
extern NiPoint3 g_shotStartPoint31df580;    // data at 0x31df580
extern NiPoint3 g_shotEndPoint31df590;      // data at 0x31df590, measured from the start point

extern Setting    g_shotMoveDistance207beb8;  // data at 0x207beb8
extern Setting    g_nearDistance207bed0;      // data at 0x207bed0
extern const char kShotEnterSound182d5c0[];   // rva: 0x182d5c0

struct CAMERA_SHOT_DATA
{
    enum CAM_ACTION : std::uint32_t
    {
        kShoot = 0
    };

    enum CAM_OBJECT : std::uint32_t
    {
        kTarget = 2
    };

    enum Flag : std::uint32_t
    {
        kDontFollowBone = 1 << 2
    };

    std::uint32_t cameraAction;                // 00
    std::uint32_t location;                    // 04
    std::uint32_t target;                      // 08
    std::uint32_t flags;                       // 0C
    float         playerTimeMult;              // 10
    float         targetTimeMult;              // 14
    float         globalTimeMult;              // 18
    float         maxTime;                     // 1C
    float         minTime;                     // 20
    float         targetPercentBetweenActors;  // 24
    float         nearTargetDistance;          // 28
};
static_assert(sizeof(CAMERA_SHOT_DATA) == 0x2C, "CAMERA_SHOT_DATA size");

// Partial view: the base classes are part of unk00.
class BGSCameraShot
{
public:
    void Update(float a_time);  // compared: 0x319920

    // Whether the camera is turned with the bone it is placed at.
    bool FollowsBone() const { return (data.flags & CAMERA_SHOT_DATA::kDontFollowBone) == 0; }

    // The point the shot looks at. Also passes the turn of the shot's camera node to the player's camera.
    NiPoint3 GetTargetPos()
    {
        NiPoint3 position = g_pointOrigin331c458;
        if (data.targetPercentBetweenActors > 0.0f) {
            position = g_vats31a5720->GetTargetPercentagePos(data.targetPercentBetweenActors);
        } else if (targetNode) {
            position = targetNode->world.translate;
        }

        float x = 0.0f;
        float y = 0.0f;
        float z = 0.0f;
        if (hasRotationKeys == 1 && cameraNode) {
            cameraNode->local.rotate.ToEulerAnglesXYZ(x, y, z);
        }
        g_playerCamera31a5478->Function8f9310(x, y, z);
        return position;
    }

    std::uint8_t     unk00[0x58];      // 00
    CAMERA_SHOT_DATA data;             // 58
    std::uint32_t    unk84;            // 84
    NiAVObject*      locationNode;     // 88
    NiAVObject*      targetNode;       // 90
    ObjectRefHandle  targetReference;  // 98
    std::uint32_t    unk9C;            // 9C
    NiNode*          cameraNode;       // A0
    void*            unkA8;            // A8
    std::int8_t      hasRotationKeys;  // B0
    bool             cameraTooClose;   // B1
};
static_assert(offsetof(BGSCameraShot, locationNode) == 0x88, "BGSCameraShot::locationNode offset");
static_assert(offsetof(BGSCameraShot, cameraNode) == 0xA0, "BGSCameraShot::cameraNode offset");
static_assert(offsetof(BGSCameraShot, cameraTooClose) == 0xB1, "BGSCameraShot::cameraTooClose offset");
