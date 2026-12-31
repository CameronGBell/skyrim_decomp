// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; through the included headers, community declarations, CrashLogger PDB names and layouts and sibling names).
// Code origin: adapted from the sibling body cited in the .cpp; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipGenerator: EXE_RTTI STANDIN; only the members and the functions used here are declared
// animationName, triggers, cropStartAmountLocalTime, cropEndAmountLocalTime, startTime, playbackSpeed, enforcedDuration, userControlledTimeFraction, animationBindingIndex, mode, flags, unk74, animDatas, animationControl, originalTriggers, mapperData, binding, mirroredAnimation, extractedMotion, echos, localTime, time, previousUserControlledTimeFraction, bufferSize, echoBufferSize, atEnd, ignoreStartTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout as in bshavok/hkbClipGenerator_ae8780.h
// kModePingPong: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pingPongBackward: CRASHLOGGER_PDB(59818@2026.10.24)
// processCyclicTriggers, processCyclicTriggersNoLoop, beginLocalTime, endLocalTime, loops, eventQueue, context, endInclusive, endTime, hkbEventQueue, hkbContext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); parameters carry the prefix a_ here
// GetHkaDefaultAnimationControl_140A0D770, Functionaea5c0: from bshavok/hkbClipGenerator_ae9710.h, labelled there
// hkbGenerator, hkBool, hkRefPtr, hkArray, hkbClipTriggerArray: from the included headers, labelled there
// wasBackward, roundStartTime: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkBool.h"
#include "hkQsTransform.h"
#include "hkRefPtr.h"
#include "hkbClipTriggerArray_add830.h"
#include "hkbGenerator.h"

class hkbContext;
class hkbEventQueue;

class hkbClipGenerator : public hkbGenerator
{
public:
    // The playback mode in which the clip turns around at each end.
    static constexpr std::uint8_t kModePingPong = 3;

    // Sends the triggers passed between the two local times when the clip has gone round a_loops times on the way.
    void processCyclicTriggers(float a_beginLocalTime, float a_endLocalTime, std::int32_t a_loops, hkbEventQueue& a_eventQueue,
        const hkbContext& a_context);  // compared: 0xae9b60

    // The length of the clip after the cropping.
    float GetHkaDefaultAnimationControl_140A0D770() const;  // external: 0xae9710
    // The playback speed, negative while a ping pong clip runs backward.
    float Functionaea5c0() const;  // external: 0xaea5c0

    // Sends the triggers passed within one round of the clip.
    void processCyclicTriggersNoLoop(float a_beginLocalTime, float a_endLocalTime, bool a_endInclusive, hkbEventQueue& a_eventQueue,
        const hkbContext& a_context);  // external: 0xae9f10

    hkStringPtr                  animationName;                       // 48
    hkRefPtr<hkbClipTriggerArray> triggers;                           // 50
    float                        cropStartAmountLocalTime;            // 58
    float                        cropEndAmountLocalTime;              // 5C
    float                        startTime;                           // 60
    float                        playbackSpeed;                       // 64
    float                        enforcedDuration;                    // 68
    float                        userControlledTimeFraction;          // 6C
    std::uint16_t                animationBindingIndex;               // 70
    std::uint8_t                 mode;                                // 72
    std::uint8_t                 flags;                               // 73
    std::uint32_t                unk74;                               // 74
    hkArray<void>                animDatas;                           // 78
    hkRefPtr<hkReferencedObject> animationControl;                    // 88
    hkRefPtr<hkReferencedObject> originalTriggers;                    // 90
    void*                        mapperData;                          // 98
    void*                        binding;                             // A0
    void*                        mirroredAnimation;                   // A8
    hkQsTransform                extractedMotion;                     // B0
    hkArray<void>                echos;                               // E0
    float                        localTime;                           // F0
    float                        time;                                // F4
    float                        previousUserControlledTimeFraction;  // F8
    std::uint32_t                bufferSize;                          // FC
    std::uint32_t                echoBufferSize;                      // 100
    hkBool                       atEnd;                               // 104
    hkBool                       ignoreStartTime;                     // 105
    hkBool                       pingPongBackward;                    // 106
};
static_assert(sizeof(hkbClipGenerator) == 0x110, "hkbClipGenerator size");
static_assert(offsetof(hkbClipGenerator, animationName) == 0x48, "hkbClipGenerator::animationName offset");
static_assert(offsetof(hkbClipGenerator, triggers) == 0x50, "hkbClipGenerator::triggers offset");
static_assert(offsetof(hkbClipGenerator, cropStartAmountLocalTime) == 0x58, "hkbClipGenerator::cropStartAmountLocalTime offset");
static_assert(offsetof(hkbClipGenerator, cropEndAmountLocalTime) == 0x5C, "hkbClipGenerator::cropEndAmountLocalTime offset");
static_assert(offsetof(hkbClipGenerator, startTime) == 0x60, "hkbClipGenerator::startTime offset");
static_assert(offsetof(hkbClipGenerator, playbackSpeed) == 0x64, "hkbClipGenerator::playbackSpeed offset");
static_assert(offsetof(hkbClipGenerator, enforcedDuration) == 0x68, "hkbClipGenerator::enforcedDuration offset");
static_assert(offsetof(hkbClipGenerator, userControlledTimeFraction) == 0x6C, "hkbClipGenerator::userControlledTimeFraction offset");
static_assert(offsetof(hkbClipGenerator, animationBindingIndex) == 0x70, "hkbClipGenerator::animationBindingIndex offset");
static_assert(offsetof(hkbClipGenerator, mode) == 0x72, "hkbClipGenerator::mode offset");
static_assert(offsetof(hkbClipGenerator, flags) == 0x73, "hkbClipGenerator::flags offset");
static_assert(offsetof(hkbClipGenerator, unk74) == 0x74, "hkbClipGenerator::unk74 offset");
static_assert(offsetof(hkbClipGenerator, animDatas) == 0x78, "hkbClipGenerator::animDatas offset");
static_assert(offsetof(hkbClipGenerator, animationControl) == 0x88, "hkbClipGenerator::animationControl offset");
static_assert(offsetof(hkbClipGenerator, originalTriggers) == 0x90, "hkbClipGenerator::originalTriggers offset");
static_assert(offsetof(hkbClipGenerator, mapperData) == 0x98, "hkbClipGenerator::mapperData offset");
static_assert(offsetof(hkbClipGenerator, binding) == 0xA0, "hkbClipGenerator::binding offset");
static_assert(offsetof(hkbClipGenerator, mirroredAnimation) == 0xA8, "hkbClipGenerator::mirroredAnimation offset");
static_assert(offsetof(hkbClipGenerator, extractedMotion) == 0xB0, "hkbClipGenerator::extractedMotion offset");
static_assert(offsetof(hkbClipGenerator, echos) == 0xE0, "hkbClipGenerator::echos offset");
static_assert(offsetof(hkbClipGenerator, localTime) == 0xF0, "hkbClipGenerator::localTime offset");
static_assert(offsetof(hkbClipGenerator, time) == 0xF4, "hkbClipGenerator::time offset");
static_assert(offsetof(hkbClipGenerator, previousUserControlledTimeFraction) == 0xF8, "hkbClipGenerator::previousUserControlledTimeFraction offset");
static_assert(offsetof(hkbClipGenerator, bufferSize) == 0xFC, "hkbClipGenerator::bufferSize offset");
static_assert(offsetof(hkbClipGenerator, echoBufferSize) == 0x100, "hkbClipGenerator::echoBufferSize offset");
static_assert(offsetof(hkbClipGenerator, atEnd) == 0x104, "hkbClipGenerator::atEnd offset");
static_assert(offsetof(hkbClipGenerator, pingPongBackward) == 0x106, "hkbClipGenerator::pingPongBackward offset");
