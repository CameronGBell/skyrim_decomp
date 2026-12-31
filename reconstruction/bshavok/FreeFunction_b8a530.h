// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, run-time type information and sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Integrate_b860f0, Functionb8a530, a_step, a_solver, a_buffer, a_entities, a_count, a_accumulator, a_motions, a_offset, i, entity, accumulator, saved: GUESS(low); the first call consumes one motion and the copy of its accumulator
// RigidBody_10d9270, MotionPrefix, Accumulator_10d9270, linearVelocity, angularVelocity, rotation, columnX, columnY, deactivationIntegrateCounter, solverData, motion, world: declared and labelled in VelocityExport_10d9270.h
// CollideEntities, hkpCollisionInput, collisionInput: declared and labelled in hkpCollidableMediator_1160c70.h
// hkpEntity: declared and labelled in hkpCollidableMediator_1160c70.h
#pragma once

#include "VelocityExport_10d9270.h"
#include "hkpCollidableMediator_1160c70.h"

void Integrate_b860f0(const void* a_step, const void* a_solver, Accumulator_10d9270* a_accumulator, RigidBody_10d9270::MotionPrefix** a_motions, int a_count, int a_offset);
void Functionb8a530(const void* a_step, const void* a_solver, const unsigned char* a_buffer, hkpEntity** a_entities, int a_count);
