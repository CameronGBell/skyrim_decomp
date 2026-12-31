// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources named in the included headers; names of the 2013 symbol map, sibling sources and run-time type information in included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::UpdateFadingReference, TESBoundObject, BSFadeNode, LOADED_CELL_DATA: from TESObjectCELL_2baf50.h, labelled there
// Main::IsRoomVisible: CRASHLOGGER_PDB(59818@2026.10.24)
// ShadowSceneNode::AttachObjectToList, a_secondary: GUESS(low); as in the merged bsshader/ShadowSceneNode_Tls.cpp
// Main, ShadowSceneNode, TaskQueueInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the functions that are called
// g_main3230530, g_shadowSceneNode, g_taskQueue3242650: GUESS(low); the names of several merged units
// TaskQueueInterface::Function667a50, TaskQueueInterface::Function6676f0, Function2d55d0: GUESS(low)
// GetChild, IsMarkerReference, HasFlagBit, kUpdateFlags, kAttachToSceneBit, kFunction2d55d0Bit, kFunction667a50Bit, kUnfadedChild: GUESS(low)
// a_room, a_object, a_flag, a_node, a_index, a_bit, a_data, a_reference: GUESS(low)
#pragma once

#include <cstdint>

#include "../../unmapped/support/TESObjectCELL_2baf50.h"

class Main
{
public:
    bool IsRoomVisible(NiNode* a_room);  // callee at 0x65c910
};

class ShadowSceneNode
{
public:
    void AttachObjectToList(NiAVObject* a_object, bool a_secondary);  // callee at 0x150e780
};

class TaskQueueInterface
{
public:
    void Function667a50(NiAVObject* a_object);               // callee at 0x667a50; guess: queues a task for the object
    void Function6676f0(NiAVObject* a_object, bool a_flag);  // callee at 0x6676f0; guess: queues another one
};

void Function2d55d0(NiAVObject* a_object);  // callee at 0x2d55d0; guess: adds the object to a list, under a lock

extern Main*               g_main3230530;       // data at 0x3230530
extern ShadowSceneNode*    g_shadowSceneNode;   // data at 0x20d68b0
extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650

// The child of a cell's root whose objects are left alone here.
constexpr std::uint16_t kUnfadedChild = 4;

// The flags of an update: the ones it starts with, and the bits by which the updated objects ask for more work afterwards.
constexpr std::uint32_t kUpdateFlags = 1u << 1;
constexpr std::uint32_t kFunction2d55d0Bit = 8;
constexpr std::uint32_t kFunction667a50Bit = 9;
constexpr std::uint32_t kAttachToSceneBit = 12;

inline bool HasFlagBit(const NiUpdateData& a_data, std::uint32_t a_bit) { return ((a_data.flags >> a_bit) & 1) != 0; }

// The child at an index, or null.
inline NiAVObject* GetChild(const NiNode* a_node, std::uint16_t a_index)
{
    return a_index < a_node->children._size ? a_node->children._data[a_index].get() : nullptr;
}

// Whether a reference stands for a marker.
inline bool IsMarkerReference(const TESObjectREFR* a_reference)
{
    TESBoundObject* const object = a_reference->data.objectReference;
    return object ? object->IsMarker() : false;
}
