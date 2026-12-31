// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbContext_ad7b10.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbEvent::id, hkbEvent::payload, hkbEvent::sender, hkbBehaviorGraph::isActive, hkbCharacter::behaviorGraph, hkbCharacter::projectData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Unk04, Unk05, HandleEvent, unk10, SendEvent, GetUnk130, GetUnk138, unk60: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBehaviorGraph (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbContext_ad7b10.h"

struct hkbEvent
{
    // A copy of an event.
    hkbEvent(const hkbEvent& a_rhs) :
        id(a_rhs.id),
        payload(a_rhs.payload),
        sender(a_rhs.sender)
    {}

    std::int32_t id;       // 00
    void*        payload;  // 08
    void*        sender;   // 10
};

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void HandleEvent(const hkbContext& a_context, hkbEvent a_event);

    std::uint8_t unk10[0x11C];  // 010
    hkBool       isActive;      // 12C
};

class hkbCharacter : public hkReferencedObject
{
public:
    void SendEvent(const hkbEvent& a_event);

    void* GetUnk130() const { return !projectData ? nullptr : projectData->unk130; }
    void* GetUnk138() const { return !projectData ? nullptr : projectData->unk138; }

    std::uint8_t      unk10[0x48];    // 10
    hkbBehaviorGraph* behaviorGraph;  // 58
    std::uint8_t      unk60[0x18];    // 60
    ProjectData*      projectData;    // 78
};
