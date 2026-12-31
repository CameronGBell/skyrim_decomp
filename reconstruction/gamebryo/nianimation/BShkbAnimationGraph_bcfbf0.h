// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations, sibling names and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing; the members follow the merged BShkbAnimationGraph_7dd8c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph, projectDBData, characterInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view whose members follow the merged BShkbAnimationGraph_7dd8c0.h, which this unit cannot extend
// BSIRagdollDriver, BSTransformDeltaEvent, BSAnimationGraphEvent: EXE_RTTI; partial views, the bases of the graph
// ProjectDBData: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged BShkbAnimationGraph_7dd8c0.h
// BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through leaves/BSTEventSource.h
// hkbCharacter, nearbyCharacters, currentLOD, numTracksInLOD, name, ragdollDriver, characterControllerDriver, footIkDriver, handIkDriver, setup, hkbCharacterSetup, behaviorGraph, hkbBehaviorGraph, projectData, animationBindingSet, raycastInterface, world, eventQueue, worldFromModel, poseLocal, numPoseLocal, deleteWorldFromModel, deletePoseLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged BShkbAnimationGraph_7dd8c0.h
// CollectEventClipsbdfd10, ActiveClip: GUESS(low) STANDIN; as in the merged bshavok/FreeFunction_bdfd10.h
// hkReferencedObject: from the included header, labelled there
// Functionbcfbf0, ProjectDBData::unk000, ProjectDBData::unk070Map, eventIDsByName, ProjectDBData::unk0D0, hkbCharacter::unk24, unk9E, nearbyCharactersSize, nearbyCharactersCapacity, BShkbAnimationGraph::unk160, BShkbAnimationGraph::unk208, a_events, a_eventIDs, a_context, ids, eventID, result, i: GUESS(low)
// BSFixedString, BSIntrusiveRefCounted, BSTHashMap, Find, BSScrapArray, Add, data, size: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSScrapArray.h"
#include "bscore/BSTHashMap_3d5c70.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "../../leaves/BSTEventSource.h"

class BSTransformDeltaEvent;
class hkbBehaviorGraph;
class hkbCharacterSetup;
struct ActiveClip;
struct BSAnimationGraphEvent;

static_assert(sizeof(BSTEventSource<void>) == 0x58, "BSTEventSource size");

// The data of a behavior project. Partial view: its bases are left out.
struct ProjectDBData
{
    // 000
    std::uint64_t unk000[0xE];
    // 070
    BSTHashMap<BSFixedString, std::uint32_t> unk070Map;  // a second table of names
    // 0A0
    BSTHashMap<BSFixedString, std::uint32_t> eventIDsByName;  // the event ids by event name
    // 0D0
    std::uint64_t unk0D0[0x12];
};
static_assert(offsetof(ProjectDBData, eventIDsByName) == 0xA0, "ProjectDBData::eventIDsByName offset");

// The character a graph drives. Members as in the merged BShkbAnimationGraph_7dd8c0.h.
class hkbCharacter : public hkReferencedObject
{
public:
    void*              nearbyCharacters;           // 10; the data of an array
    std::int32_t       nearbyCharactersSize;       // 18
    std::int32_t       nearbyCharactersCapacity;   // 1C
    std::int16_t       currentLOD;                 // 20
    std::int16_t       numTracksInLOD;             // 22
    std::uint32_t      unk24;                      // 24
    const char*        name;                       // 28
    void*              ragdollDriver;              // 30
    void*              characterControllerDriver;  // 38
    void*              footIkDriver;               // 40
    void*              handIkDriver;               // 48
    hkbCharacterSetup* setup;                      // 50
    hkbBehaviorGraph*  behaviorGraph;              // 58
    void*              projectData;                // 60
    void*              animationBindingSet;        // 68
    void*              raycastInterface;           // 70
    void*              world;                      // 78
    void*              eventQueue;                 // 80
    void*              worldFromModel;             // 88
    const void**       poseLocal;                  // 90
    std::int32_t       numPoseLocal;               // 98
    bool               deleteWorldFromModel;       // 9C
    bool               deletePoseLocal;            // 9D
    std::uint16_t      unk9E;                      // 9E
};
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");

// Collects the clips that the character's graph can play for the events; false without a graph. Callee at 0xbdfd10,
// declared as in the merged bshavok/FreeFunction_bdfd10.h, whose own hkbCharacter cannot be used beside this one.
bool CollectEventClipsbdfd10(hkbCharacter* a_character, BSScrapArray<std::uint32_t>* a_eventIDs, BSScrapArray<ActiveClip>* a_clips);

// Partial view: the slots after the destructor are left out.
class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();  // 00
};

// The animations of one character, driven by a behavior project.
class BShkbAnimationGraph :
    public BSIRagdollDriver,                       // 000
    public BSIntrusiveRefCounted,                  // 008
    public BSTEventSource<BSTransformDeltaEvent>,  // 010
    public BSTEventSource<BSAnimationGraphEvent>   // 068
{
public:
    // guess: turns the event names into the project's event ids and hands them to the character when every name is known.
    bool Functionbcfbf0(const BSScrapArray<BSFixedString>& a_events, void* a_context);  // compared: 0xbcfbf0

    hkbCharacter   characterInstance;  // 0C0
    std::uint64_t  unk160[0x14];       // 160
    ProjectDBData* projectDBData;      // 200
    std::uint64_t  unk208[0x9];        // 208
};
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "BShkbAnimationGraph::characterInstance offset");
static_assert(offsetof(BShkbAnimationGraph, projectDBData) == 0x200, "BShkbAnimationGraph::projectDBData offset");
