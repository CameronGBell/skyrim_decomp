// Source exposure: mixed (run-time type information; community headers, CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSSynchronizedClipGenerator: EXE_RTTI
// clipGenerator, unk48, GenerateOrRest, a_activeChildrenOutput, a_children, a_context, a_flags, a_output, a_timestep, a_infoOut: GUESS(low)
// GetChildren: GUESS(low); declared in the included header
// hkbClipGenerator: EXE_RTTI STANDIN; only named here
// SynchronizedScene, Slot00, Slot01, Slot02, Slot03, Slot04: GUESS(low) STANDIN; only what is used
// unk58, unk64, unk68, unk6C, unk6D, unk6E, unk70, unk78, unkB0, unkE0, unk110, unk114, unk12A, unk12B, unk12C, Functionbb1750, a_numEventsBefore, a_queue, a_clip, a_owner, a_rhs, a_tolerance, g_absMask: GUESS(low)
// activateClipGenerator: SYMBOLS(tesv-2013-map); as in bshavok/BSSynchronizedClipGenerator_bb1980.h
// hkbEventQueue and its members: from bshavok/hkbEventQueue_bd0690.h, labelled there
// hkQsTransform_aa8470, NearlyEqual: from bshavok/hkQsTransform_aa8470.h, labelled there
// IAnimationClipLoaderSingleton, Queue, Load, g_animationClipLoader325bb90: from gamebryo/nianimation/AnimationFileManagerSingleton_be87d0.h and unmapped/support/FreeFunction_7d9890.h, labelled there
#pragma once

#include <cstdint>

#include <intrin.h>

#include "hkArray_bb1150.h"
#include "hkBool.h"
#include "hkbEventQueue_bd0690.h"
#include "hkbGenerator_bb1150.h"

// The scene that the clips of several characters are synchronized through; only the two answers this class asks for.
class SynchronizedScene
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual bool Slot03();  // 03
    virtual bool Slot04();  // 04
};

// As in bshavok/hkQsTransform_aa8470.h, which brings another hkQsTransform than this header.
struct hkQsTransform_aa8470 : hkQsTransform
{
    hkBool NearlyEqual(const hkQsTransform& a_rhs, float a_tolerance) const;  // callee at 0xaa8470
};

// Plays one animation clip; only its base is used here. The merged hkbClipGenerator_ae8210.h brings another view of the generator classes.
class hkbClipGenerator : public hkbGenerator
{
};

// Loads the animation that a clip plays. As in gamebryo/nianimation/AnimationFileManagerSingleton_be87d0.h, up to the slot
// that is called here.
class IAnimationClipLoaderSingleton
{
public:
    virtual ~IAnimationClipLoaderSingleton();                                                                  // 00
    virtual std::int32_t Queue(const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner) = 0;  // 01
    virtual bool         Load(const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner) = 0;   // 02
};

extern IAnimationClipLoaderSingleton* g_animationClipLoader325bb90;  // data at 0x325bb90

extern const __m128 g_absMask;  // data at 0x17f3db0

// Plays a clip in step with the same clip of another character.
class BSSynchronizedClipGenerator : public hkbGenerator
{
public:
    ~BSSynchronizedClipGenerator() override;  // 00

    const hkClass* GetClassType() const override;                                                                                                                 // 01
    void Activate(const hkbContext& a_context) override;                                                                                                          // 04
    void Update(const hkbContext& a_context, float a_timestep) override;                                                                                          // 05
    void Deactivate(const hkbContext& a_context) override;                                                                                                        // 07
    void Unk_08() override;                                                                                                                                       // 08
    void GetChildren(std::uint32_t a_flags, ChildrenInfo& a_children) override;                                                                                   // 09, compared: 0xbb1150
    void Unk_0A() override;                                                                                                                                       // 0A
    void Unk_0C() override;                                                                                                                                       // 0C
    void Generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timestep) override;  // 17
    bool Unk_18() override;                                                                                                                                       // 18
    void UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_infoOut) const override;                                                                          // 19

    // callee of the behavior graph's own code; compared: 0xbbccc0
    void GenerateOrRest(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timestep);

    void activateClipGenerator(const hkbContext& a_context, hkbClipGenerator& a_clip);  // callee at 0xbb1980
    void Functionbb1750(std::int32_t a_numEventsBefore, hkbEventQueue& a_queue);    // callee at 0xbb1750

    std::uint64_t         unk48;          // 48
    hkbGenerator*         clipGenerator;  // 50
    std::uint8_t          unk58[0xC];     // 58
    float                 unk64;          // 64
    float                 unk68;          // 68
    std::uint8_t          unk6C;          // 6C
    hkBool                unk6D;          // 6D
    std::uint8_t          unk6E[0x2];     // 6E
    SynchronizedScene*    unk70;          // 70
    std::uint8_t          unk78[0x38];    // 78
    hkQsTransform_aa8470  unkB0;          // B0
    std::uint8_t          unkE0[0x30];    // E0
    float                 unk110;         // 110
    std::uint8_t          unk114[0x16];   // 114
    hkBool                unk12A;         // 12A
    hkBool                unk12B;         // 12B
    hkBool                unk12C;         // 12C
    // The members after this one are not declared.
};
