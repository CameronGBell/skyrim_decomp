// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, Actor::PlayPickUpSound: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPickupSelect, ActorPickupForm, ActorPickupSound, ActorPickupPair, ActorPickupDefaults, ActorPickupHandle, ActorPickupTable, ActorPickupPosition, ActorPickupCast, beforeAlternate, beforeEnabled, ActorPickupSource, ActorPickupTarget, ActorPickupManager, ActorPickupDefault, ActorPickupAudio, ActorPickupBuild, ActorPickupPlace, ActorPickupAttach, ActorPickupPlay, unknown, kind, alternate, descriptor, pickup, drop, sounds, enabled, id, active, state, slots, node, table, position, x, y, z: GUESS(low)
#pragma once

struct ActorPickupSound {
    unsigned char unknown[0x20];
    unsigned char descriptor;
};

struct ActorPickupForm {
    unsigned char unknown[0x1A];
    unsigned char kind;
    unsigned char beforeAlternate[0x150 - 0x1B];
    ActorPickupSound* alternate;
};

struct ActorPickupPair {
    void* unknown;
    ActorPickupSound* pickup;
    ActorPickupSound* drop;
};

struct ActorPickupDefaults {
    unsigned char unknown[0x3A8];
    ActorPickupSound* sounds[2];
    unsigned char beforeEnabled[0xC31 - 0x3B8];
    bool enabled[2];
};

struct ActorPickupHandle {
    unsigned id;
    bool active;
    unsigned state;
};

class Actor;
struct ActorPickupTable {
    void* slots[112];
    void* (*node)(Actor*);
};

struct ActorPickupPosition {
    float x, y, z;
};

class Actor {
public:
    ActorPickupTable* table;
    unsigned char unknown[0x54 - 8];
    ActorPickupPosition position;

    void PlayPickUpSound(ActorPickupForm* item, bool pickup, bool alternate);
};

extern "C" {
    extern unsigned char ActorPickupSource, ActorPickupTarget;
    ActorPickupPair* ActorPickupCast(ActorPickupForm*, int, void*, void*, int);
    ActorPickupDefaults* ActorPickupManager();
    ActorPickupSound* ActorPickupDefault(unsigned);
    void* ActorPickupAudio();
    void ActorPickupBuild(void*, ActorPickupHandle*, void*, unsigned);
    void ActorPickupPlace(ActorPickupHandle*, float, float, float);
    void ActorPickupAttach(ActorPickupHandle*, void*);
    void ActorPickupPlay(ActorPickupHandle*);
}
