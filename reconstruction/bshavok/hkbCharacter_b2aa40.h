// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, hkbCharacterSetup, hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbBehaviorGraph::data, hkbBehaviorGraph::isLinked, hkbCharacter::setup, hkbCharacter::behaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Link, unk00, unk88, EventNames, Add, eventNames, Load, Activate: GUESS(low); offsets and sizes are from the listing
// ProjectData: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkbBehaviorGraph (hkbGenerator); hkbCharacterSetup (hkReferencedObject); hkbCharacter (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbBehaviorGraph
{
public:
    void Link(void* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4);  // callee at 0xb2abf0
    std::uint8_t unk00[0x80];  // 00
    void*        data;         // 80
    std::uint8_t unk88[0xA5];  // 88
    hkBool       isLinked;     // 12D
};
struct EventNames
{
    void Add(void* a_data);  // callee at 0xb2c410
};
struct ProjectData
{
    std::uint8_t unk00[0x98];  // 00
    EventNames*  eventNames;   // 98
};
class hkbCharacterSetup
{
public:
    void Load(void* a_unk1);  // callee at 0xb2b300
    std::uint8_t unk00[0x40];  // 00
    ProjectData* data;         // 40
};
class hkbCharacter
{
public:
    void Activate(void* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4);
    std::uint8_t       unk00[0x50];    // 00
    hkbCharacterSetup* setup;          // 50
    hkbBehaviorGraph*  behaviorGraph;  // 58
};
