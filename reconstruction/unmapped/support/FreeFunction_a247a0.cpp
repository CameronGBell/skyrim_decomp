// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a random-actor query routine that gathers nearby actors in a scrap array, picks one using a function-local random generator, and returns it.
// Functiona247a0, Point3_a247a0, RefObject_a247a0, Actor_a247a0, ActorPtr_a247a0, ArrayBase_a247a0, ScrapAllocator_a247a0, ScrapArray_a247a0, RandomGen_a247a0, ProcessLists_a247a0, g_processLists_a247a0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0xa247a0 Functiona247a0

#include "FreeFunction_a247a0.h"

// Queries nearby actors around (a_x, a_y, a_z) within a_radius and returns a randomly selected actor or nullptr.
Actor_a247a0* Functiona247a0(
    void* a_vm,
    std::uint32_t a_stackId,
    void* a_static,
    float a_x,
    float a_y,
    float a_z,
    float a_radius) {
    (void)a_vm;
    (void)a_stackId;
    (void)a_static;

    Actor_a247a0* result = nullptr;
    ScrapArray_a247a0 actors;
    const Point3_a247a0 pos = {a_x, a_y, a_z};
    g_processLists_a247a0->FindActorsInRadius(pos, a_radius, actors, false);

    const std::uint32_t count = actors.size00;
    if (count != 0u) {
        static RandomGen_a247a0 rng;
        const std::uint32_t index = rng.Next(count);
        result = actors.Data()[index].ptr00;
    }
    return result;
}
