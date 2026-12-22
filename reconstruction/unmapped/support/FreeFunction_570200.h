// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function570200, Flags570200, unknown, first, second, State570200, pending, unknownNext, component, g_flags570200, g_manager570200, UpdateManager570200, manager, UpdateComponent570200, Finish570200, state: GUESS(low)
#pragma once

struct Flags570200
{
    unsigned char unknown[0x11];
    bool first;
    bool second;
};

struct State570200
{
    unsigned char unknown[0xfe];
    bool pending;
    unsigned char unknownNext[0x61];
    unsigned char component;
};

extern Flags570200* g_flags570200;
extern void* g_manager570200;
void UpdateManager570200(void* manager);
void UpdateComponent570200(unsigned char* component);
void Finish570200(State570200* state);

void Function570200(State570200* state);
