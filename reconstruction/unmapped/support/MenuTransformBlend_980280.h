// Source exposure: mixed (the pinned image listing and community, sibling and symbol sources via NiTransform_3508d0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiQuaternion, NiTransform, NiMatrix3, NiPoint3, Dot: from NiTransform_3508d0.h, labelled there
// MenuTransformBlend, Start, Apply, Node, node, from, to, startTime, duration, Normalize, g_menuClock: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cmath>
#include "../../gamebryo/nimain/NiTransform_3508d0.h"

struct MenuTransformBlend
{
    struct Node
    {
        std::uint8_t unk00[0x7C];
        NiTransform transform;
    };

    struct Pose
    {
        NiQuaternion rotation;
        NiPoint3 translation;
    };

    std::uint8_t unk00[0x40];
    Node* node;
    std::uint8_t unk48[0x1F8];
    Pose from;
    Pose to;
    float startTime;
    float duration;

    void Start(const NiMatrix3& rotation, const NiPoint3& translation, float time);
    void Apply(float fraction);
};

extern unsigned g_menuClock;
