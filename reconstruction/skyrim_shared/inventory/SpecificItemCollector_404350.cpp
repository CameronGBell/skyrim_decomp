// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x404350 SpecificItemCollector::SetFilter404350
// CI hash: 0x404350 ?SetFilter404350@SpecificItemCollector@@QEAAXHAEBUCFilter404350@@@Z
// Adapted bodies: none
#include "SpecificItemCollector_404350.h"

// Resets the hit threshold, stores the filter, and enables the matching group bit in the global table.
void SpecificItemCollector::SetFilter404350(std::int32_t a_layer, const CFilter404350& a_filter)
{
    minHitFraction = 0.0f;
    filter = a_filter;
    const std::int32_t slot = (a_layer >= 0x27) ? a_layer : 0x2B;
    g_collisionFilterTable->SetMask(slot, filter.filter);
}