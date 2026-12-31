// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the members are set up as in the merged GASObject_d10ed0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASEnvironment, GASStringContext, GASGlobalContext: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GetCollector, FindPrototype, kObjectPrototype, unk000, stringContext, globalContext, a_context, a_kind: GUESS(low)
// GASObject, GASObjectInterface, GASRefCountCollector: from GASObject_d10ed0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASObject_d10ed0.h"

class GASGlobalContext;

// What scripts of one movie need for their strings; only the first member is named.
struct GASStringContext
{
    GASGlobalContext* globalContext;  // 00
};

// Where a script runs; a partial view.
class GASEnvironment
{
public:
    std::uint8_t     unk000[0xF0];   // 000
    GASStringContext stringContext;  // 0F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "GASEnvironment::stringContext offset");

// Guess: the number of the prototype that plain objects have.
constexpr int kObjectPrototype = 1;

// Gives the collector of the movie that a script runs in.
GASRefCountCollector* GetCollector(GASEnvironment* a_environment);  // callee at 0xd277d0
// Gives a built-in prototype by its number.
GASObject* FindPrototype(GASGlobalContext* a_context, int a_kind);  // callee at 0xd27de0
