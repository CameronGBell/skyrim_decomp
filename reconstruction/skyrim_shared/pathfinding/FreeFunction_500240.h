// Source exposure: mixed (names, declarations and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the body named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); the body stands in the included bssystem/QueuedPromoteQuestTask_3e0a50.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through the merged bssystem/QueuedPromoteQuestTask_3e0a50.h; the file itself was not opened)
// Function500240, IdleMotion500240, idle, translation, rotation, seconds, speed, g_animIdleLists21a05f0, a_index, entry, a_actor, a_motions, a_target: GUESS(low)
// niPointZero: GUESS(low); as in the merged unit BSPathingStart.h
// Character, Function3b92f0, TESIdleForm, NiPoint3, BSScrapArray: from Character_3b92f0.h, labelled there
// AnimIdleLists, CollectIdles3b9c70: as in the merged AnimIdleLists_3b9c70.h, whose idle form stands against that of the actor's header
// The third parameter of CollectIdles3b9c70 is a TESIdleFormResultList in that header; here it is the scratch array that this caller hands over.
// NiQuaternion: from gamebryo/nimain/NiQuaternion_f96930.h, labelled there; IndexedEntry: as in the merged NiFormArray_3b9be0.h; GetDefaultObject: GUESS(low); the name that most merged units give 0x154440
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiQuaternion_f96930.h"
#include "../actors/Character_3b92f0.h"

struct IndexedEntry;
IndexedEntry* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440

// Keeps a list of idle forms for each kind of subject.
class AnimIdleLists
{
public:
    // Adds the idles of a list that suit the subject to the results.
    void CollectIdles3b9c70(void* a_subject, const IndexedEntry* a_entry, BSScrapArray<TESIdleForm*>& a_results,
        void* a_target);  // callee at 0x3b9c70
};

extern AnimIdleLists* g_animIdleLists21a05f0;  // data at 0x21a05f0
extern const NiPoint3 niPointZero;             // data at 0x331c458

// How far playing one idle moves the actor, and how fast.
struct IdleMotion500240
{
    // Stands for no idle and no movement.
    IdleMotion500240() : idle(nullptr), translation(niPointZero), seconds(0.0f), speed(0.0f) {}

    TESIdleForm* idle;         // 00
    NiPoint3     translation;  // 08
    NiQuaternion rotation;     // 14
    float        seconds;      // 24
    float        speed;        // 28
};
static_assert(sizeof(IdleMotion500240) == 0x30, "IdleMotion500240 size");

// Collects the idles that the actor can play for one of the default objects and gives the movement of each one, with its speed when it lasts some time.
void Function500240(std::uint32_t a_index, Character* const& a_actor, BSTArray<IdleMotion500240, BSScrapArrayAllocator>& a_motions, void* a_target);  // compared: 0x500240
