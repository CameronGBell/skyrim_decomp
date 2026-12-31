// Source exposure: mixed (the pinned image listing, CrashLogger PDB and sibling symbol map names, community declarations and the FNV sibling reconstruction through hkpContinuousSimulation_10d5f40 and hkTrackerScanSnapshot_ab9340).
// Code origin: original set lookup. Event removal adapts the sibling-derived removeToiEventsOfEntity in hkpContinuousSimulation_10d5f40.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpContinuousSimulation, hkpEntity, hkpToiEvent, hkpSimulationIsland, hkArray, kMotionFixed: declared and labelled in hkpContinuousSimulation_10d5f40.h and its includes
// Objaa6680, hkMemoryAllocator, hkContainerHeapAllocator, OwningTable_ab9340: declared and labelled through hkTrackerScanSnapshot_ab9340.h
// Reserve_aa6d10, Insert_aa6a60, Find_aa6700, a_table, a_allocator, a_count, a_key, a_value: GUESS(low)
// RemoveToiEvents, RemoveEvent, a_entities, bodies, i, first, second, event, island, a_events, a_index, src, dst, offset: GUESS(low)
// body (event removal and its copy helper): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); via hkpContinuousSimulation_10d5f40.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/simulation/continuous/hkpcontinuoussimulation.cpp:3064
#pragma once

#include <cstring>

#include "hkpContinuousSimulation_10d5f40.h"
#include "hkTrackerScanSnapshot_ab9340.h"

// The owning table frees its storage on scope exit. AddressAddressMap only supplies the map operations.
void Reserve_aa6d10(Objaa6680& a_table, hkMemoryAllocator& a_allocator, int a_count);
int Insert_aa6a60(Objaa6680& a_table, hkMemoryAllocator& a_allocator, std::uint64_t a_key, std::uint64_t a_value);
std::int64_t Find_aa6700(const Objaa6680& a_table, std::uint64_t a_key);
