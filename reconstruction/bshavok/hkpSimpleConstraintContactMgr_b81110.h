// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Collision_b81110, Atom_b81110, Properties_b81110, Event_b81110, Listener_b81110, Notify, kEndOfStep, kReportAll, kReportPoint, members, constructor parameters and locals: GUESS(low) STANDIN
// hkpSimpleConstraintContactMgr, fireCallbacks, a_info, a_source and shared declarations: from hkpEndOfStepCallbackUtil_b81280.h, labelled there
// hkContactPoint: from bshavok/hkpCdPoint.h, labelled there
// hkpCdBody: forward declaration from bshavok/hkpCdBody_b3fce0.h, labelled there
// hkBool: from hkBool.h, labelled there
#pragma once
#include "bshavok/hkpEndOfStepCallbackUtil_b81280.h"
#include "bshavok/hkBool.h"

class hkpCdBody;
#include "bshavok/hkpCdPoint.h"

static_assert(sizeof(hkContactPoint) == 0x20, "point stride");

struct Properties_b81110
{
    std::uint8_t unk00[0x13];
    std::uint8_t flags;
    std::uint8_t unk14[0xC];
};

struct Atom_b81110
{
    unsigned unk00;
    std::uint16_t count;
    std::uint16_t capacity;
    std::uint16_t unk08;
    std::uint8_t stride;
    std::uint8_t unk0B[0x25];
};

static_assert(sizeof(Atom_b81110) == 0x30, "contact storage offset");
static_assert(sizeof(Properties_b81110) == 0x20, "extra data offset");
static_assert(offsetof(hkpSimpleConstraintContactMgr, atom) == 0x68, "atom offset");
static_assert(offsetof(hkpConstraintInstance, settings) == 0x60, "constraint settings offset");

struct Collision_b81110
{
    int source;
    Body_b81110* bodyA;
    Body_b81110* bodyB;
    hkpSimpleConstraintContactMgr* manager;
};

struct Event_b81110 : Collision_b81110
{
    static constexpr int kEndOfStep = 3;

    // Describe one point during an end-of-step notification.
    Event_b81110(int s, Body_b81110* a, Body_b81110* b, hkpSimpleConstraintContactMgr* owner,
                 hkContactPoint* p, Properties_b81110* props, hkBool all, hkBool isFirst, hkBool isLast)
        : Collision_b81110{s, a, b, owner}, type(kEndOfStep), point(p), properties(props),
          full(all), first(isFirst), last(isLast), unk40(nullptr), unk48(nullptr),
          extra(props + 1), dataA(nullptr), dataB(nullptr)
    {}

    int type;
    hkContactPoint* point;
    Properties_b81110* properties;
    hkBool full;
    hkBool first;
    hkBool last;
    void* unk40;
    void* unk48;
    void* extra;
    void* dataA;
    void* dataB;
};

struct Listener_b81110
{
    virtual void Notify(const Event_b81110& event) = 0;
};
