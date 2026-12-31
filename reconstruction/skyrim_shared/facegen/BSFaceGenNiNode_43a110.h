// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; type names and offsets from community declarations
// BSFaceGenNiNode, BSFaceGenAnimationData: EXE_RTTI
// animationData, expressionKeyFrame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the animation data sits at 0x150 and its keyframe at 0x180 in this image
// Function43a110, Function437370, KeyframeView43a110, Target43a110, values, count, unkPrefix, unk00, unk20, a_target, a_mode, a_unused, a_source, a_value: GUESS(low)
// The target kinds and their limits follow FaceTargets_43a220::HasTarget in BSFaceGenNiNode_43a220.h.
// WeightGroup, kExpression, kPhoneme, ApplyWeight, a_group, isExpression, limit, frame, weight: GUESS(low)
// Adapted bodies: the weight test follows BSFaceGenNiNode::Function43a110 in BSFaceGenNiNode_43a110.cpp.
// frame0C0, frame140, unk0E0, unk160, a_index: GUESS(low)
// Function439df0, kExpressionCount: GUESS(low)
// Function43a060, kPhonemeCount: GUESS(low)
#pragma once

#include "DynLike.h"

#include <cstdint>

// The part of a keyframe that holds its weights.
struct KeyframeView43a110
{
    std::uint8_t  unkPrefix[0x10];  // 00
    float*        values;           // 10
    std::uint32_t count;            // 18
    std::uint32_t unk1C;            // 1C
};

class BSFaceGenAnimationData
{
public:
    std::uint8_t       unkPrefix[0xC0];      // 000
    KeyframeView43a110 frame0C0;             // 0C0
    std::uint8_t       unk0E0[0x60];         // 0E0
    KeyframeView43a110 frame140;             // 140
    std::uint8_t       unk160[0x20];         // 160
    KeyframeView43a110 expressionKeyFrame;   // 180
};

// What the caller hands in: a source value and a target at 0x20.
struct Target43a110
{
    TriShapeLike* unk00;                // 00
    std::uint8_t  unkPrefix[0x18];      // 08
    DynLike*      unk20;                // 20
};

void Function437370(void* a_target, std::uint32_t a_mode, std::uint32_t a_unused, void* a_source, float a_value);

class BSFaceGenNiNode
{
public:
    enum class WeightGroup : std::uint32_t
    {
        kPhoneme = 0,
        kExpression = 1
    };

    static constexpr std::int32_t kExpressionCount = 17;
    static constexpr std::int32_t kPhonemeCount = 16;

    // Apply one channel by index. The shape's channel range and the stored weight count can differ.
    void ApplyWeight(Target43a110* a_target, WeightGroup a_group, std::int32_t a_index)
    {
        const bool isExpression = a_group == WeightGroup::kExpression;
        const std::int32_t limit = isExpression ? kExpressionCount : kPhonemeCount;
        if (a_index >= limit) {
            return;
        }
        const KeyframeView43a110& frame = isExpression ? animationData->frame0C0 : animationData->frame140;
        if (static_cast<std::uint32_t>(a_index) < frame.count) {
            const float weight = frame.values[a_index];
            if (weight > 0.0f && !(weight > 1.0f)) {
                a_target->unk20->Function438370(static_cast<std::uint32_t>(a_group), a_index, a_target->unk00, weight);
            }
        }
    }

    void Function439df0(Target43a110* a_target);
    void Function43a060(Target43a110* a_target);

    // Forwards the first keyframe weight to the next function when it lies in (0, 1].
    void Function43a110(Target43a110* a_target);

    std::uint8_t            unkPrefix[0x150];  // 000
    BSFaceGenAnimationData* animationData;     // 150
};
