// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations and sibling similarities through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// BoxPair_c79c20, a_a, a_b, a_input, a_out, ProcessBoxes, first, second, input, mgr, out, transformA, transformB, relative, sizeA, sizeB, margin, expandedA, expandedB, tolerance, threshold, unkD8, Resolve_c90210, g_timer1a19ac0, pair, boxA, boxB: GUESS(low) STANDIN
// hkpBoxBoxAgent, hkpBoxShape, hkpCdBody, hkpContactMgr, BoxBoxContactPoint, CollisionInput, hkTransform, AddTimerCommand, g_timerEnd: declared and labelled in the included headers.
// FindContact_c92130, a_found, a_contact: GUESS(low)
#pragma once

#include "hkMonitorStream_bb3c80.h"
#include "CollisionInput.h"
#include "hkpBoxShape_b37720.h"
#include "hkpBoxBoxAgent_c7a200.h"

extern const char g_timer1a19ac0[];

struct BoxPair_c79c20
{
    void Resolve_c90210(BoxBoxContactPoint* a_out);
    void FindContact_c92130(hkBool& a_found, hkContactPoint& a_contact);

    const hkpCdBody* first;
    const hkpCdBody* second;
    const CollisionInput* input;
    hkpContactMgr* mgr;
    void* out;
    const void* transformA;
    const void* transformB;
    hkTransform relative;
    __m128 sizeA;
    __m128 sizeB;
    __m128 margin;
    __m128 expandedA;
    __m128 expandedB;
    float tolerance;
    float threshold;
    std::uint8_t unkD8[0x78];
};
