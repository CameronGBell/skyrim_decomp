// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbAssetLoader_b2c290.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimation, hkaAnimationBinding, hkbAnimationBindingWithTriggers, hkbAnimationBindingSet, hkbCharacterStringData: EXE_RTTI STANDIN; only what these functions need is declared
// hkaPredictiveCompressedAnimation, AnimationLoader: GUESS(low) STANDIN; only what these functions need is declared
// hkaAnimation::type, hkaAnimationBinding::animation, hkbAnimationBindingSet::bindings, hkbCharacterStringData::animationNames: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkaAnimationType, kPredictiveCompressed, unk10, AddTriggers, binding, triggers, animationFilenames, SetSkeleton, g_animationBindingClass, LoadAnimations: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbAssetLoader_b2c290.h"

enum hkaAnimationType : std::int32_t
{
    kPredictiveCompressed = 6
};

class hkaAnimation : public hkReferencedObject
{
public:
    std::int32_t type;  // 10
};

class hkaAnimationBinding : public hkReferencedObject
{
public:
    std::uint8_t  unk10[0x8];  // 10
    hkaAnimation* animation;   // 18
};

class hkbAnimationBindingWithTriggers : public hkReferencedObject
{
public:
    hkbAnimationBindingWithTriggers();      // callee at 0xaf9940
    void AddTriggers(void* a_annotations);  // callee at 0xb2b9f0

    hkaAnimationBinding* binding;   // 10
    hkArray<void*>       triggers;  // 18
};

class hkbAnimationBindingSet : public hkReferencedObject
{
public:
    hkArray<hkbAnimationBindingWithTriggers*> bindings;  // 10
};

class hkbCharacterStringData : public hkReferencedObject
{
public:
    std::uint8_t         unk10[0x20];         // 10
    hkArray<hkStringPtr> animationNames;      // 30
    hkArray<hkStringPtr> animationFilenames;  // 40
};

class hkaPredictiveCompressedAnimation : public hkaAnimation
{
public:
    void SetSkeleton(void* a_skeleton);  // callee at 0xbfec80
};

extern const hkClass g_animationBindingClass;  // data at 0x326ff10

class AnimationLoader
{
public:
    static void LoadAnimations(const hkbCharacterStringData* a_strings, hkbAnimationBindingSet* a_set, hkbAssetLoader* a_loader, const char* a_folder, void* a_triggers, void* a_skeleton);
};
