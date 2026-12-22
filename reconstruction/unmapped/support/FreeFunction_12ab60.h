// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12ab60 Function12ab60
// Adapted bodies: none
// Function12ab60, g_items_369ae78, g_count_369ae88, MoveRange_ce0980: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern void* g_items_369ae78;
extern std::uint32_t g_count_369ae88;

void MoveRange_ce0980(std::uint32_t* a_count, void* a_data, std::uint32_t a_dstIndex, std::uint32_t a_srcIndex, std::uint32_t a_moveCount, std::uint32_t a_elemSize);
void Function12ab60(void* a_unused, std::uint32_t a_index);
