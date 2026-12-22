// Source exposure: mixed (community headers; the pinned image listing and RTTI).
// Code origin: original reconstruction from the pinned image listing; the visitor comes from the 0x22b4c0 unit.
// SPDX-License-Identifier: CC0-1.0
// Function22b540: GUESS(low); free function, the owning type of the list pointer is not known
#pragma once

#include "FreeFunction_22b4c0.h"

#include <cstddef>
#include <cstdint>

// Reports whether any list marks the item as worn in any of the masked biped slots.
bool Function22b540(BSSimpleList<ExtraDataList*>* const* a_extraLists, std::uint32_t a_slotMask);  // compared: 0x22b540
