// Source exposure: mixed (pinned image, community and sibling declarations through hkpCdBody_b3fce0.h).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContactManager_b7e370, ContactProperties_b7e370, Body_b7e370, KeyCounts_b7e370: GUESS(low) STANDIN
// SetProperties, friction, restitution, flags, first, second, bodyA, bodyB, counts, StoreFriction, CopyKeys, a_body, a_count, a_keys, a_left, a_right, a_capacity, a_properties, owner, root, countA, countB, keys, i, kNoKey, kScale: GUESS(low)
// hkpCdBody, hkpCollidable: from hkpCdBody_b3fce0.h, labelled there
#pragma once

#include "../../bshavok/hkpCdBody_b3fce0.h"
#include <cmath>

struct Body_b7e370
{
    std::uint8_t unk00[0xD4];  // 00
    float friction;            // D4
    float restitution;         // D8
};

struct KeyCounts_b7e370
{
    std::uint8_t unk00[8];  // 00
    std::uint8_t first;     // 08
    std::uint8_t second;    // 09
};

struct ContactProperties_b7e370
{
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t friction;     // 10
    std::uint8_t restitution;  // 11
    std::uint8_t flags;        // 12
    std::uint8_t unk13[0xD];   // 13
};

void StoreFriction(std::uint8_t&, const float&);  // callee at 0xaa4190

class ContactManager_b7e370
{
public:
    // Walk outward from the hit shape, skipping a keyless child.
    static void CopyKeys(const hkpCdBody* a_body, int a_count, std::uint32_t* a_keys)
    {
        constexpr std::uint32_t kNoKey = 0xffffffff;
        if (a_body->shapeKey == kNoKey && a_body->parent) {
            a_body = a_body->parent;
        }
        for (int i = 0; a_body && i < a_count; ++i) {
            a_keys[i] = a_body->shapeKey;
            a_body = a_body->parent;
        }
    }

    const Body_b7e370* SetProperties(const hkpCdBody* a_left, const hkpCdBody* a_right,
        int a_capacity, ContactProperties_b7e370* a_properties) const;

    std::uint8_t unk00[0x68];       // 00
    const KeyCounts_b7e370* counts; // 68
    std::uint8_t unk70[0x30];       // 70
    const Body_b7e370* bodyA;       // A0
    const Body_b7e370* bodyB;       // A8
};
