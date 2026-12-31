// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name; community headers and sibling sources in included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationClipDataSingleton, BGSGamebryoSequenceGeneratorHolderSingleton, IGamebryoSequenceGeneratorHolderSingleton, BSSpeedSamplerDBManager, BSISpeedSamplerDB: EXE_RTTI; partial views; the merged BGSGamebryoSequenceGeneratorHolderSingleton_54c7e0.h has the second class under a name with its address
// BSLimbIKModifierUtility, BGSFootIkRaycastInterfaceDB: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BGSFootIkRaycastInterfaceDB::CreateSingleton: GUESS(low); named as in the merged BGSFootIkRaycastInterfaceDB_54a170.h
// BSAnimationGraphEvent, BSFixedStringCI, kEventTag18e98e8: from FreeFunction_549640.h, labelled there; AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Function5498e0, EntryArrayMap543b50, RefrDispatcher, SingletonStorage, SingletonStorage::bytes, CreateSingleton, a_instance, a_storage, g_clipData31e09f0, g_entryArrays31e09f8, g_sequenceHolder3204668, g_sequenceHolder3266508, g_limbIK3204678, g_limbIK32664f8, g_speedSampler3204670, g_speedSampler3266500, g_refrDispatcher31df410, g_storage*, Functionbc1950, Functionbde4c0, Functionac8fe0, GetStartMotionDriven, GetStartAnimationDriven, GetStartAllowRotation, kEventTag18e9900, kEventTag18e9918, kWorldScale, kAnimationContext, event, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/AutoMemContext.h"
#include "FreeFunction_549640.h"

// The data of the animation clips.
class AnimationClipDataSingleton
{
public:
    AnimationClipDataSingleton();  // callee at 0x53ebf0
};

// Maps names to arrays; the merged EntryArrayMap543b50.h has its members.
class EntryArrayMap543b50
{
public:
    EntryArrayMap543b50();  // callee at 0x542d30
};

// What the animation code knows of the next class.
class IGamebryoSequenceGeneratorHolderSingleton
{
public:
    virtual ~IGamebryoSequenceGeneratorHolderSingleton();  // 00
};

class BGSGamebryoSequenceGeneratorHolderSingleton : public IGamebryoSequenceGeneratorHolderSingleton
{
public:
    BGSGamebryoSequenceGeneratorHolderSingleton();  // compared callee: 0x54c7e0
};

class BGSFootIkRaycastInterfaceDB
{
public:
    static void CreateSingleton();  // compared callee: 0x54a6e0
};

class BSLimbIKModifierUtility
{
public:
    BSLimbIKModifierUtility();  // compared callee: 0x552760
};

// What the animation code knows of the next class.
class BSISpeedSamplerDB
{
public:
    virtual ~BSISpeedSamplerDB();  // 00
};

class BSSpeedSamplerDBManager : public BSISpeedSamplerDB
{
public:
    BSSpeedSamplerDBManager();  // callee at 0xbdd260
};

// The object behind the data at 0x31df410; the merged FreeFunction_54f690.h has its members.
class RefrDispatcher
{
public:
    RefrDispatcher();  // compared callee: 0x54f690
};

// The static memory that one object is made in. Its size follows from the next object's place.
template <std::size_t Size>
struct SingletonStorage
{
    alignas(8) std::uint8_t bytes[Size];  // 00
};

extern AnimationClipDataSingleton*                  g_clipData31e09f0;
extern EntryArrayMap543b50*                         g_entryArrays31e09f8;
extern BGSGamebryoSequenceGeneratorHolderSingleton* g_sequenceHolder3204668;
extern IGamebryoSequenceGeneratorHolderSingleton*   g_sequenceHolder3266508;  // the same object, for the animation code
extern BSLimbIKModifierUtility*                     g_limbIK3204678;
extern BSLimbIKModifierUtility*                     g_limbIK32664f8;  // the same object, for the animation code
extern BSSpeedSamplerDBManager*                     g_speedSampler3204670;
extern BSISpeedSamplerDB*                           g_speedSampler3266500;  // the same object, for the animation code
extern RefrDispatcher*                              g_refrDispatcher31df410;

extern SingletonStorage<0x30> g_storage3204680;  // of the dispatcher
extern SingletonStorage<0x10> g_storage32046b0;  // of the sequence generator holder
extern SingletonStorage<0x40> g_storage32046c0;  // of the arrays
extern SingletonStorage<0x60> g_storage3204700;  // of the clip data
extern SingletonStorage<0x50> g_storage3204760;  // of the speed samplers
extern SingletonStorage<0x30> g_storage32047b0;  // of the limb code

void Functionbc1950();                // callee at 0xbc1950; sets up a queue for animation graph managers
void Functionbde4c0();                // callee at 0xbde4c0; does nothing
void Functionac8fe0(float a_scale);   // compared callee: 0xac8fe0

// The names of the two events beside kEventTag18e98e8, which starts motion-driven movement.
extern const char kEventTag18e9900[];  // starts animation-driven movement
extern const char kEventTag18e9918[];  // starts movement that may still turn

// The allocation context that the animation objects are made in.
constexpr std::uint32_t kAnimationContext = 58;

// Game units per unit of the physics.
constexpr float kWorldScale = 69.99125f;

void Function5498e0();  // compared: 0x5498e0
