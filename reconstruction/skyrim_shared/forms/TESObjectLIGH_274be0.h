// Source exposure: mixed (the pinned image listing and its run-time type information; the Fallout 4 sibling; community declarations; CrashLogger PDB names; further sources through the included merged header, which names them).
// Code origin: adapted from the cited Fallout 4 sibling body and corrected to the pinned image listing; the first branch and the task queue come from the listing alone
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectLIGH::Update, GetAnimOffsets, SetAnimOffsets, NiSinQ, NiSinCosQ, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_1_f2_mnipoint3.cpp:106 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_1_f2_mnipoint3.cpp:106 (TESObjectLIGH::Update and its helpers)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectLIGH, TESBoundAnimObject, TESObjectREFR, ShadowSceneNode: EXE_RTTI; partial views
// TESObjectLIGH::Update, NiSinQ, NiSinCosQ, TESObjectREFR::GetFade, GetAnimOffsets, SetAnimOffsets: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in the cited file
// OBJ_LIGH, time, radius, color, flags, fallofExponent, fov, nearDistance, flickerPeriodRecip, flickerIntensityAmplitude, flickerMovementAmplitude, TESObjectLIGH::data, TESObjectLIGH::fade, TES_LIGHT_FLAGS, TES_LIGHT_FLAGS::kFlicker, TES_LIGHT_FLAGS::kPulse, TES_LIGHT_FLAGS::kPulseSlow: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShadowSceneNode::TryQueueLightRemove, TaskQueueInterface, TaskQueueInterface::QueueUpdateNiObject, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// g_shadowSceneNode20d68b0, g_taskQueue3242650, g_secondsSinceLastFrame3275608, g_sineTable331c6f0, g_cosineTable331cef0, g_lightOffLimit1b3d4d8, RandomFloat1d6e40: GUESS(low)
// kTwoPi, kTableSteps, AngleToTableIndex, Min, Max, SetDimmer, SetTranslate, unk040, a_light, a_reference, a_dimmer, a_translate, a_angle, a_sine, a_cosine, a_first, a_second, a_third, a_least, a_most, a_left, a_right: GUESS(low)
// a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of such a parameter in the community classes. The merged QueueUpdateNiObject takes a stand-in class for the object
// TESForm, TESBoundObject, TESFullName, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, NiLight, NiPointLight, NiPointer, NiNode, NiAVObject, NiPoint3, NiUpdateData: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiPointLight.h"
#include "../refs/BSHandleRefObject.h"
#include "TESBoundObject_262530.h"

constexpr float kTwoPi = 6.2831855f;
constexpr float kTableSteps = 512.0f;

// One full turn in 512 steps, filled once by the engine.
extern float g_sineTable331c6f0[512];    // rva: 0x331c6f0
extern float g_cosineTable331cef0[512];  // rva: 0x331cef0

extern float       g_secondsSinceLastFrame3275608;  // rva: 0x3275608
extern const float g_lightOffLimit1b3d4d8;          // rva: 0x1b3d4d8; a light below this dimmer gives no light

// A random number between the two.
float RandomFloat1d6e40(float a_least, float a_most);  // callee at 0x1d6e40

inline float Min(float a_left, float a_right)
{
    return a_left < a_right ? a_left : a_right;
}

inline float Max(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// The step of the two tables for an angle in radians.
inline std::int32_t AngleToTableIndex(float a_angle)
{
    return static_cast<std::int32_t>(a_angle * (kTableSteps / kTwoPi)) & 511;
}

inline float NiSinQ(float a_angle)
{
    return g_sineTable331c6f0[AngleToTableIndex(a_angle)];
}

inline void NiSinCosQ(float a_angle, float& a_sine, float& a_cosine)
{
    const std::int32_t index = AngleToTableIndex(a_angle);
    a_cosine = g_cosineTable331cef0[index];
    a_sine = g_sineTable331c6f0[index];
}

inline void SetDimmer(NiLight* a_light, float a_dimmer)
{
    a_light->dimmer = a_dimmer;
}

inline void SetTranslate(NiLight* a_light, const NiPoint3& a_translate)
{
    a_light->local.translate = a_translate;
}

// An animated light keeps the three phases of its animation in its attenuation members.
inline void GetAnimOffsets(const NiPointLight* a_light, float& a_first, float& a_second, float& a_third)
{
    a_first = a_light->constAttenuation;
    a_second = a_light->linearAttenuation;
    a_third = a_light->quadraticAttenuation;
}

inline void SetAnimOffsets(NiPointLight* a_light, float a_first, float a_second, float a_third)
{
    a_light->constAttenuation = a_first;
    a_light->linearAttenuation = a_second;
    a_light->quadraticAttenuation = a_third;
}

// The root of the lit scene. Partial view.
class ShadowSceneNode : public NiNode
{
public:
    void TryQueueLightRemove(NiLight* a_object);  // callee at 0x150e300
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // rva: 0x20d68b0

// Collects work that may not be done right away. Partial view.
class TaskQueueInterface
{
public:
    void QueueUpdateNiObject(NiAVObject* a_object);  // callee at 0x667c60
};

extern TaskQueueInterface* g_taskQueue3242650;  // rva: 0x3242650

// Tells whether changes to the scene have to go through the task queue now.
bool IsTaskPoolRequired();  // callee at 0x6e49e0

// An object placed in the world. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    float GetFade(float a_dimmer);  // callee at 0x300020
};

// The ways a light can be animated; the other flags are left out.
enum class TES_LIGHT_FLAGS : std::uint32_t
{
    kFlicker = 1 << 3,
    kPulse = 1 << 7,
    kPulseSlow = 1 << 8,
};

// The settings of a light.
struct OBJ_LIGH
{
    std::int32_t  time;                       // 00
    std::uint32_t radius;                     // 04
    std::uint32_t color;                      // 08
    std::uint32_t flags;                      // 0C
    float         fallofExponent;             // 10
    float         fov;                        // 14
    float         nearDistance;               // 18
    float         flickerPeriodRecip;         // 1C
    float         flickerIntensityAmplitude;  // 20
    float         flickerMovementAmplitude;   // 24
};
static_assert(sizeof(OBJ_LIGH) == 0x28, "OBJ_LIGH size");

// A kind of object that can be animated.
class TESBoundAnimObject : public TESBoundObject
{
};

// The form of a light. Partial view: the seven bases after the name are left out.
class TESObjectLIGH :
    public TESBoundAnimObject,  // 00
    public TESFullName          // 30
{
public:
    void Update(const NiPointer<NiLight>& a_light, TESObjectREFR* a_reference, float a_dimmer);  // compared: 0x274be0

    std::uint64_t unk040[20];  // 040
    OBJ_LIGH      data;        // 0E0
    float         fade;        // 108
};
static_assert(offsetof(TESObjectLIGH, data) == 0xE0, "TESObjectLIGH::data offset");
static_assert(offsetof(TESObjectLIGH, fade) == 0x108, "TESObjectLIGH::fade offset");
