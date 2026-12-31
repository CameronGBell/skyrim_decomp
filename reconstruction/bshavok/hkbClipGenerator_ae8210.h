// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; through the included headers, community declarations, CrashLogger PDB names and layouts, sibling names and names from the 2013 symbol map).
// Code origin: adapted from the sibling body cited in the .cpp; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipGenerator: EXE_RTTI STANDIN; only the members and the functions used here are declared
// animationName, triggers, cropStartAmountLocalTime, cropEndAmountLocalTime, startTime, playbackSpeed, enforcedDuration, userControlledTimeFraction, animationBindingIndex, mode, flags, unk74, animDatas, animationControl, originalTriggers, mapperData, binding, mirroredAnimation, extractedMotion, echos, localTime, time, previousUserControlledTimeFraction, bufferSize, echoBufferSize, atEnd, ignoreStartTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout as in bshavok/hkbClipGenerator_ae8780.h
// userData, hkbContext, character, eventQueue, kModeSinglePlay, kModeLooping, kModeUserControlled, kModePingPong: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pingPongBackward: CRASHLOGGER_PDB(59818@2026.10.24)
// update, activate, activateInternal, checkAtEnd, computeBeginAndEndLocalTime, computeMotion, processCyclicTriggers, processAcyclicTriggers, removeAtAndCopy, timestep, beginLocalTime, endLocalTime, loops, endOfClip, motion, eventQueue, context, Echo, offsetLocalTime, weight, dwdt, scaledTimestep, i, echo, hkMonitorStream, isActivationAllowed, scale: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); parameters carry the prefix a_ here
// hkArray, hkBool, hkRefPtr, hkQsTransform, hkReferencedObject, hkStringPtr, hkbGenerator, TlsGetValue: from bshavok/hkReferencedObject_af3a50.h and the hkBool.h it includes, labelled there
// hkbEventQueue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NodeListener325bb90, g_nodeListener325bb90: from bshavok/hkbClipGeneratorView_ae85b0.h, labelled there
// hkTimerCommandAdd, g_hkMonitorStreamTlsIndex, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// binding, cropStartAmountLocalTime, GetHkaDefaultAnimationControl_140A0D770: CRASHLOGGER_PDB(59818@2026.10.24)
// startEcho: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ClearIgnoreStartTime, Functionaea620, getFutureTime, a_timeDelta, a_localTimeOut, a_loopCountOut, Unk01, Unk02, Unk03, unk40, unk60, Functionaea5c0: GUESS(low)
// setup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbCharacterSetup, hkaAnimationBinding: EXE_RTTI
// unk58: GUESS(low)
// g_timerUpdateClip, Slot00, Slot01, Slot02, Slot03, AnimationControl, copyQwords, triggerBeginLocalTime, kMinimumPlaybackSpeed, kUserDataActivationPending, unk00, unk08, unk10, unk14, unk0C, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cmath>
#include <cstdlib>
#include <intrin.h>

#include "bshavok/hkReferencedObject_af3a50.h"
#include "unmapped/support/hkbWorld_ad98a0.h"

class hkaAnimationBinding;
class hkbCharacterSetup;
class hkbEventQueue;
class hkbContext;
class hkbClipGenerator;

extern const char g_timerUpdateClip[];  // external: 0x19e3638

// Asked before a clip that was marked for it becomes active. Declared again here: bshavok/hkbClipGeneratorView_ae85b0.h
// names nothing at slot 02 and calls slot 03, while this function calls slot 02.
class NodeListener325bb90
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual bool isActivationAllowed(const hkbContext& a_context, hkbClipGenerator* a_clip, std::uint32_t a_flag);  // 02
};

extern NodeListener325bb90* g_nodeListener325bb90;  // external: 0x325bb90

class hkbCharacter
{
public:
    std::uint8_t       unk00[0x50];  // 00
    hkbCharacterSetup* setup;        // 50
    std::uint8_t       unk58[0x28];  // 58
    hkbEventQueue*     eventQueue;   // 80
};

class hkbContext
{
public:
    hkbCharacter*  character;    // 00
    std::uint8_t   unk08[0x10];  // 08
    hkbEventQueue* eventQueue;   // 18
};

// The part of hkaDefaultAnimationControl that the clip writes and reads.
struct AnimationControl
{
    virtual ~AnimationControl();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    // Where the control will be after a_timeDelta, and how often it will have wrapped around.
    virtual void getFutureTime(float a_timeDelta, float& a_localTimeOut, std::int32_t& a_loopCountOut) const;  // 04

    std::uint8_t         unk08[0x8];                // 08
    float                localTime;                 // 10
    std::uint8_t         unk14[0x24];               // 14
    hkaAnimationBinding* binding;                   // 38
    std::uint8_t         unk40[0x1C];               // 40
    float                playbackSpeed;             // 5C
    std::uint8_t         unk60[0x3C];               // 60
    float                cropStartAmountLocalTime;  // 9C
};
static_assert(offsetof(AnimationControl, playbackSpeed) == 0x5C, "AnimationControl::playbackSpeed offset");

class hkbClipGenerator : public hkbGenerator
{
public:
    // A clip that stops at its end, one that begins again there, one whose time the user sets, and one that turns back.
    static constexpr std::uint8_t kModeSinglePlay = 0;
    static constexpr std::uint8_t kModeLooping = 1;
    static constexpr std::uint8_t kModeUserControlled = 2;
    static constexpr std::uint8_t kModePingPong = 3;
    // The user data of a clip that still has to be activated by its first update.
    static constexpr std::uint64_t kUserDataActivationPending = 8;

    // One fading copy of the clip.
    struct Echo
    {
        float         offsetLocalTime;  // 00
        float         weight;           // 04
        float         dwdt;             // 08
        std::uint32_t unk0C;            // 0C
    };

    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void activate(const hkbContext& a_context);
    // Moves the clip forward by a_timestep, sends the triggers it passes and fades the echoes.
    virtual void update(const hkbContext& a_context, float a_timestep);  // compared: 0xae8210

    float GetHkaDefaultAnimationControl_140A0D770() const;  // external: 0xae9710; returns the clip duration
    float Functionaea5c0() const;                           // external: 0xaea5c0; returns the playback speed
    float Functionaea620() const;                           // external: 0xaea620; how long the clip plays
    void activateInternal();  // external: 0xaeb420
    void ClearIgnoreStartTime();  // external: 0xaeb5b0
    // Starts a fading copy of the clip where it is now, and lets the clip begin again. The image's table of virtual functions
    // has it in slot 1B; the base class here does not reach that far.
    void startEcho(float a_timestep);  // compared: 0xae9230
    void checkAtEnd();        // external: 0xaeb5c0
    void computeBeginAndEndLocalTime(float a_timestep, float& a_beginLocalTime, float& a_endLocalTime, std::int32_t& a_loops,
        bool& a_endOfClip) const;  // compared: 0xaea1b0
    void computeMotion(const hkbContext& a_context, float a_beginLocalTime, float a_endLocalTime, std::int32_t a_loops,
        hkQsTransform& a_motion) const;  // external: 0xaea3c0
    void processCyclicTriggers(float a_beginLocalTime, float a_endLocalTime, std::int32_t a_loops, hkbEventQueue& a_eventQueue,
        const hkbContext& a_context);  // external: 0xae9b60
    void processAcyclicTriggers(float a_beginTime, float a_endTime, hkbEventQueue& a_eventQueue,
        const hkbContext& a_context);  // external: 0xae9d30

    // Takes one echo out and moves the later ones down by one place. hkArrayRemoval::RemoveAtAndCopy does this for the
    // array of bshavok/hkArray.h, which cannot stand beside the hkArray used here. The bodies of these two helpers are written
    // here; the cited sibling only calls a removeAtAndCopy of its array.
    static void removeAtAndCopy(hkArray<Echo>& a_array, std::int32_t a_index)
    {
        --a_array._size;
        copyQwords(a_array._data + a_index, a_array._data + a_index + 1,
            (a_array._size - a_index) * static_cast<int>(sizeof(Echo)));
    }

    // Copies plain data in units of eight bytes; the length is in bytes.
    static void copyQwords(void* a_to, const void* a_from, int a_numBytes)
    {
        std::uint64_t* const       to = static_cast<std::uint64_t*>(a_to);
        const std::uint64_t* const from = static_cast<const std::uint64_t*>(a_from);
        for (int i = 0, offset = 0; offset < a_numBytes; ++i, offset += static_cast<int>(sizeof(std::uint64_t))) {
            to[i] = from[i];
        }
    }

    hkStringPtr                   animationName;                       // 48
    hkRefPtr<hkReferencedObject>  triggers;                            // 50
    float                         cropStartAmountLocalTime;            // 58
    float                         cropEndAmountLocalTime;              // 5C
    float                         startTime;                           // 60
    float                         playbackSpeed;                       // 64
    float                         enforcedDuration;                    // 68
    float                         userControlledTimeFraction;          // 6C
    std::uint16_t                 animationBindingIndex;               // 70
    std::uint8_t                  mode;                                // 72
    std::uint8_t                  flags;                               // 73
    std::uint32_t                 unk74;                               // 74
    hkArray<void*>                animDatas;                           // 78
    AnimationControl*             animationControl;                    // 88
    hkRefPtr<hkReferencedObject>  originalTriggers;                    // 90
    void*                         mapperData;                          // 98
    void*                         binding;                             // A0
    void*                         mirroredAnimation;                   // A8
    hkQsTransform                 extractedMotion;                     // B0
    hkArray<Echo>                 echos;                               // E0
    float                         localTime;                           // F0
    float                         time;                                // F4
    float                         previousUserControlledTimeFraction;  // F8
    std::uint32_t                 bufferSize;                          // FC
    std::uint32_t                 echoBufferSize;                      // 100
    hkBool                        atEnd;                               // 104
    hkBool                        ignoreStartTime;                     // 105
    hkBool                        pingPongBackward;                    // 106
};
static_assert(offsetof(hkbClipGenerator, playbackSpeed) == 0x64, "hkbClipGenerator::playbackSpeed offset");
static_assert(offsetof(hkbClipGenerator, animationControl) == 0x88, "hkbClipGenerator::animationControl offset");
static_assert(offsetof(hkbClipGenerator, extractedMotion) == 0xB0, "hkbClipGenerator::extractedMotion offset");
static_assert(offsetof(hkbClipGenerator, echos) == 0xE0, "hkbClipGenerator::echos offset");
static_assert(offsetof(hkbClipGenerator, pingPongBackward) == 0x106, "hkbClipGenerator::pingPongBackward offset");
