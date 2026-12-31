// Source exposure: mixed (the pinned image listing and CrashLogger PDB and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Project_10a2190, Projector_10a2190, Scratch_10a2190, Constraints_10a2190, Body_10a2190, g_projectTimer_10a2190, Project, settings, work, constraints, bodies, time, entries, data, size, capacityFlags: GUESS(low) STANDIN; inferred from member access and calls
#pragma once

#include <cstddef>
#include <cstdint>
#include "hkbWorld_ad98a0.h"
#include "Owner10a20d0_10a20d0.h"

// Owner10a20d0: from Owner10a20d0_10a20d0.h
// hkTimerCommandAdd, g_timerEnd: from hkbWorld_ad98a0.h
extern const char g_projectTimer_10a2190[];  // 0x1a8b040

struct Constraints_10a2190;
struct Body_10a2190;
struct Record_10a2190;

template <class T>
struct Scratch_10a2190
{
    T* data = nullptr;
    int size = 0;
    unsigned capacityFlags = 0x80000000u;
};

struct ProjectorSettings_10a2190 : Owner10a20d0
{
    explicit ProjectorSettings_10a2190(const Owner10a20d0& source)
    {
        Initialise(0);
        Owner10a20d0::operator=(source);
    }
};

struct Projector_10a2190
{
    ProjectorSettings_10a2190 settings;
    Scratch_10a2190<Record_10a2190> entries;
    Scratch_10a2190<Body_10a2190> bodies;
    Scratch_10a2190<std::size_t> indices;

    explicit Projector_10a2190(const Owner10a20d0& source) : settings(source) {}
    ~Projector_10a2190();  // 0x10a2550
    void Project(Constraints_10a2190* constraints, Body_10a2190* body, float time);  // 0x10a2a60
};
static_assert(sizeof(Projector_10a2190) == 0x70, "settings and three scratch arrays");

void Project_10a2190(const Owner10a20d0& settings, Constraints_10a2190* constraints,
                     Body_10a2190* body, float time);
