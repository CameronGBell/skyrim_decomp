// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, RTTI, CrashLogger names and layouts, community declarations and sibling similarity reports through the shared headers).
// Code origin: original reconstruction from the pinned image listing using the shared simulation and entity declarations.
// ShortenStep, Integrate_b833f0, CollideEntities, a_time, a_state, i, saved, step, entity: GUESS(low)
#pragma once

#include "hkpContinuousSimulation_b6e800.h"
#include "hkpEntity_b4b410.h"

void ShortenStep(float a_time, MotionState& a_state);  // callee at 0xc02bd0
void Integrate_b833f0(const hkStepInfo&, hkpEntity**, int, int);
void CollideEntities(const hkpProcessCollisionInput*, hkpEntity**, int);  // callee at 0xb67210
