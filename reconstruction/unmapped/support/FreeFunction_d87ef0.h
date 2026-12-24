// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond87ef0, Interfaced87ef0, methods, reserved, Viewd87ef0, slots, kind, blocked, Prefixd87ef0, Completed87ef0, Stated87ef0, active, Requestd87ef0, unknown, state, view, Resetd87ef0, Applyd87ef0: GUESS(low)
#pragma once

struct Interfaced87ef0;
struct Viewd87ef0 {
    void* slots[2];
    unsigned (*kind)(Interfaced87ef0*);
    void* reserved[13];
    bool (*blocked)(Interfaced87ef0*);
};

struct Prefixd87ef0 { unsigned char unknown[32]; };
struct Interfaced87ef0 { Viewd87ef0* methods; };
struct Completed87ef0 : Prefixd87ef0, Interfaced87ef0 {};
struct Stated87ef0 { bool active; };
struct Requestd87ef0 {
    void* unknown;
    Stated87ef0* state;
    Interfaced87ef0* view;
};

extern "C" void Resetd87ef0(Stated87ef0*);
extern "C" void Applyd87ef0(Stated87ef0*, Completed87ef0*);

void Functiond87ef0(Requestd87ef0* request);
