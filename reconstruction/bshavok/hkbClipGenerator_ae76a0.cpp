// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations, also through the included headers, and with them CrashLogger PDB names, names from the 2013 symbol map and sibling names).
// Code origin: from the pinned image listing; the class and the list of start values follow the merged hkbClipGenerator_ae7560 (project code, MIT), the counted pointer follows hkRefPtr of the merged hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xae76a0 hkbClipGenerator::hkbClipGenerator
// CI hash: 0xae76a0 ??0hkbClipGenerator@@QEAA@PEAVhkaDefaultAnimationControl@@@Z
// 0xae7820 hkbClipGenerator::hkbClipGenerator
// CI hash: 0xae7820 ??0hkbClipGenerator@@QEAA@AEBV0@@Z
// Adapted bodies: the start values of both constructors, from the merged hkbClipGenerator_ae7560 (reconstruction/bshavok/hkbClipGenerator_ae7560.cpp, project code, MIT); the counted pointer as the header says.
// kCopiedSettingsSize, kMaxCycles: GUESS(low)
#include "hkbClipGenerator_ae76a0.h"

// A new clip that plays through a control which already exists. It loops at normal speed.
hkbClipGenerator::hkbClipGenerator(hkaDefaultAnimationControl* a_control) :
    cropStartAmountLocalTime(0.0f),
    cropEndAmountLocalTime(0.0f),
    startTime(0.0f),
    playbackSpeed(1.0f),
    enforcedDuration(0.0f),
    userControlledTimeFraction(0.0f),
    animationBindingIndex(-1),
    mode(kModeLooping),
    flags(0),
    animationControl(a_control),
    mapperData(nullptr),
    binding(nullptr),
    mirroredAnimation(nullptr),
    extractedMotion(hkQsTransform::kIdentity),
    localTime(0.0f),
    time(0.0f),
    previousUserControlledTimeFraction(0.0f),
    bufferSize(0),
    echoBufferSize(0),
    atEnd(false),
    ignoreStartTime(false),
    pingPongBackward(false)
{
    if (animationControl._ptr) {
        binding = animationControl._ptr->binding;
        localTime = animationControl._ptr->localTime;
    }
    userData = 0;  // NOTE: original clears this member again after the constructor of hkbNode has done so
}

// A copy has the settings of the other clip and shares its triggers. If the other clip is playing, the copy gets a control of
// its own.
hkbClipGenerator::hkbClipGenerator(const hkbClipGenerator& a_rhs) :
    hkbGenerator(a_rhs),
    animationName(a_rhs.animationName, false),
    mapperData(a_rhs.mapperData),
    binding(nullptr),
    mirroredAnimation(nullptr),
    extractedMotion(hkQsTransform::kIdentity),
    localTime(0.0f),
    time(0.0f),
    previousUserControlledTimeFraction(0.0f),
    bufferSize(0),
    echoBufferSize(0),
    atEnd(false),
    ignoreStartTime(false),
    pingPongBackward(false)
{
    // The settings are the members from the first crop time up to and with the flags.
    constexpr int kCopiedSettingsSize =
        static_cast<int>(offsetof(hkbClipGenerator, flags) + sizeof(flags) - offsetof(hkbClipGenerator, cropStartAmountLocalTime));
    constexpr std::int32_t kMaxCycles = 2;

    userData = 0;  // NOTE: original clears this member again after the constructor of hkbNode has done so
    hkString::memCpy(&cropStartAmountLocalTime, &a_rhs.cropStartAmountLocalTime, kCopiedSettingsSize);
    if (a_rhs.animationControl._ptr) {
        // guess: user data marks a clip that is not active yet, as in the merged hkbClipGenerator_ae8210; its control has no binding
        animationControl.adopt(new hkaDefaultAnimationControl(
            a_rhs.userData == 0 ? a_rhs.animationControl._ptr->binding : nullptr, true, kMaxCycles));
        binding = a_rhs.animationControl._ptr->binding;
        localTime = animationControl._ptr->localTime;
    }
    triggers = a_rhs.triggers;
}
