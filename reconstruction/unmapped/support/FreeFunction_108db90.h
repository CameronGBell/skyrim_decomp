// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing using the related entry event's shared declarations.
// RemovalEvent_108db90, phantom, collidable, wasPresent: GUESS(low) STANDIN
// Function108db90, RemoveUnordered, T, a_items, a_index, a_self, a_collidable, index, present, event, i, listener: GUESS(low)
#pragma once

#include "FreeFunction_108da10.h"

// The removal event reports membership before any listener runs.
struct RemovalEvent_108db90
{
    Phantom_108da10*    phantom;     // 00
    Collidable_108da10* collidable;  // 08
    bool                wasPresent;  // 10
};

void Function108db90(Phantom_108da10* a_self, Collidable_108da10* a_collidable);
