// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations, also through the included headers, and with them CrashLogger PDB names, names from the 2013 symbol map and sibling names).
// Code origin: from the pinned image listing; the class and the list of start values follow the merged hkbClipGenerator_ae7560 (project code, MIT), the counted pointer follows hkRefPtr of the merged hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipGenerator: EXE_RTTI STANDIN; declared again because the merged bshavok/hkbClipGenerator_ae7560.h has only the constructor without arguments and types the control as a plain counted object
// animationName, triggers, cropStartAmountLocalTime, cropEndAmountLocalTime, startTime, playbackSpeed, enforcedDuration, userControlledTimeFraction, animationBindingIndex, mode, flags, animDatas, animationControl, originalTriggers, mapperData, binding, mirroredAnimation, extractedMotion, echos, localTime, time, previousUserControlledTimeFraction, bufferSize, echoBufferSize, atEnd, ignoreStartTime, pingPongBackward, offsetLocalTime, weight, dwdt: OBSERVED; names and offsets as in the class descriptions in the image
// kModeLooping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Echo: GUESS(low); the name bshavok/hkbClipGenerator_ae7560.h uses
// ClipName_ae76a0: GUESS(low) STANDIN; hkStringPtr with one more constructor
// ControlPtr_ae76a0: GUESS(low) STANDIN; hkRefPtr, declared again because the constructor of the one in bshavok/hkReferencedObject_af3a50.h stores the pointer before it takes the reference, and this one does it after that, as hkRefPtr_b03a80 of the merged hkbModifierGenerator_b03a80.h does. The destructor is only declared, because nothing compared here destroys a control pointer
// _ptr, adopt, a_source, a_copy, a_control, a_rhs, a_ptr: GUESS(low)
// Adapted bodies: ControlPtr_ae76a0 follows hkRefPtr of the merged bshavok/hkReferencedObject_af3a50.h, which is similar to CommonLibSSE-NG@b93280e include/RE/H/hkRefPtr.h:12-91 (MIT).
// hkbGenerator, hkStringPtr, hkRefPtr, hkArray, hkQsTransform, hkEnum8, hkBool, hkaAnimationBinding, hkaDefaultAnimationControl: from the headers of bshavok/hkaDefaultAnimationControl_bf5ca0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaDefaultAnimationControl_bf5ca0.h"

// The string with the constructor that says whether the text is copied. The merged unmapped/support/StringPtraa7780.h
// declares that constructor on a class of its own.
class ClipName_ae76a0 : public hkStringPtr
{
public:
    // An empty string.
    ClipName_ae76a0() {}
    ClipName_ae76a0(const ClipName_ae76a0& a_source, bool a_copy);  // callee at 0xaa7780
};
static_assert(sizeof(ClipName_ae76a0) == 0x8, "ClipName_ae76a0 size");

// The pointer to the control a clip plays through. It holds a reference.
class ControlPtr_ae76a0
{
public:
    // No control.
    ControlPtr_ae76a0() : _ptr(nullptr) {}
    // Shares a control with its other users.
    explicit ControlPtr_ae76a0(hkaDefaultAnimationControl* a_ptr)
    {
        if (a_ptr) {
            a_ptr->addReference();
        }
        _ptr = a_ptr;
    }
    ~ControlPtr_ae76a0();  // declared only

    // Takes over the reference a new control is created with.
    void adopt(hkaDefaultAnimationControl* a_ptr)
    {
        if (_ptr && _ptr != a_ptr) {
            _ptr->removeReference();
        }
        _ptr = a_ptr;
    }

    hkaDefaultAnimationControl* _ptr;  // 00
};
static_assert(sizeof(ControlPtr_ae76a0) == 0x8, "ControlPtr_ae76a0 size");

class hkbClipGenerator : public hkbGenerator
{
public:
    // The playback mode in which the clip starts over at its end.
    static constexpr std::int8_t kModeLooping = 1;

    // One fading copy of the clip.
    // alignas: the class description in the image marks its first member as aligned to 16 bytes
    struct alignas(16) Echo
    {
        float offsetLocalTime;  // 00
        float weight;           // 04
        float dwdt;             // 08
    };
    static_assert(sizeof(Echo) == 0x10, "Echo size");

    explicit hkbClipGenerator(hkaDefaultAnimationControl* a_control);  // compared: 0xae76a0
    // guess: const, as the merged hkbGenerator and hkbNode declare theirs; the merged hkbNode_adbd30.cpp shows that the one of the node marks its source.
    hkbClipGenerator(const hkbClipGenerator& a_rhs);                   // compared: 0xae7820
    ~hkbClipGenerator() override;

    ClipName_ae76a0                      animationName;                       // 48
    hkRefPtr<hkReferencedObject>         triggers;                            // 50
    float                                cropStartAmountLocalTime;            // 58
    float                                cropEndAmountLocalTime;              // 5C
    float                                startTime;                           // 60
    float                                playbackSpeed;                       // 64
    float                                enforcedDuration;                    // 68
    float                                userControlledTimeFraction;          // 6C
    std::int16_t                         animationBindingIndex;               // 70
    hkEnum8                              mode;                                // 72
    std::int8_t                          flags;                               // 73
    hkArray<void*>                       animDatas;                           // 78, the element type is not modelled
    ControlPtr_ae76a0                    animationControl;                    // 88
    hkRefPtr<hkReferencedObject>         originalTriggers;                    // 90
    void*                                mapperData;                          // 98
    const hkaAnimationBinding*           binding;                             // A0
    void*                                mirroredAnimation;                   // A8
    hkQsTransform                        extractedMotion;                     // B0
    hkArray<Echo>                        echos;                               // E0
    float                                localTime;                           // F0
    float                                time;                                // F4
    float                                previousUserControlledTimeFraction;  // F8
    std::int32_t                         bufferSize;                          // FC
    std::int32_t                         echoBufferSize;                      // 100
    hkBool                               atEnd;                               // 104
    hkBool                               ignoreStartTime;                     // 105
    hkBool                               pingPongBackward;                    // 106
};
static_assert(sizeof(hkbClipGenerator) == 0x110, "hkbClipGenerator size");
static_assert(offsetof(hkbClipGenerator, cropStartAmountLocalTime) == 0x58, "cropStartAmountLocalTime offset");
static_assert(offsetof(hkbClipGenerator, animationControl) == 0x88, "animationControl offset");
static_assert(offsetof(hkbClipGenerator, binding) == 0xA0, "binding offset");
static_assert(offsetof(hkbClipGenerator, extractedMotion) == 0xB0, "extractedMotion offset");
static_assert(offsetof(hkbClipGenerator, echos) == 0xE0, "echos offset");
static_assert(offsetof(hkbClipGenerator, localTime) == 0xF0, "localTime offset");
static_assert(offsetof(hkbClipGenerator, pingPongBackward) == 0x106, "pingPongBackward offset");
