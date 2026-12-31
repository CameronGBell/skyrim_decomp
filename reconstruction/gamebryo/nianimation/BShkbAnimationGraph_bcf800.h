// Source exposure: mixed (pinned image and existing graph, event queue and map declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction.
// BShkbAnimationGraph_bcf800: STANDIN GUESS(low); graph layout from the member accesses.
// BShkbAnimationGraph_bcf800::Functionbcf800: GUESS(low); purpose inferred from caller data.
// Projectbcf800, Activebcf800: STANDIN GUESS(low); project event table and active graph.
// project, queue, graph, events, active, characterData, count, event, found, i, request, id: GUESS(low); from the queue filter.
// BSTHashMap, BSFixedString, hkbEventQueue, hkbEvent: from the shared event headers.
#pragma once
#include "bscore/BSTHashMap_3d5c70.h"
#include "bshavok/hkbEventQueue_bd0690.h"

struct Projectbcf800
{
    unsigned char unk00[0xA0];
    BSTHashMap<BSFixedString, int> events;
    unsigned char unkD0[0x90];
    void* characterData;
};

struct Activebcf800
{
    unsigned char unk00[0x12C];
    bool active;
};

struct BShkbAnimationGraph_bcf800
{
    unsigned char unk00[0x140];
    hkbEventQueue* queue;
    unsigned char unk148[0xB8];
    Projectbcf800* project;
    Activebcf800* graph;

    bool Functionbcf800(const BSFixedString& request);
};
