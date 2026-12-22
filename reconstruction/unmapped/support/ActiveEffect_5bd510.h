// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ActiveEffect::ApplySoundEffects: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect, Sound5BD510Handle, id, active, state, operator=, position, play, valid, stop, reset, Sound5BD510Manager, get, build, Sound5BD510Emitter, playSound, Sound5BD510Object, x, y, z, Sound5BD510Target, Methods, object, methods, emitter, Sound5BD510Source, kind, Sound5BD510Sound, Sound5BD510Setting, flags, sound, soundId, Sound5BD510Effect, setting, current, source, effect, target, unknown00, unknown34: GUESS(low)
#pragma once

struct Sound5BD510Handle
{
    unsigned id;
    bool active;
    unsigned state;

// Copy the playback ID and both status fields.
    Sound5BD510Handle& operator=(const Sound5BD510Handle& other)
    {
        id = other.id;
        active = other.active;
        state = other.state;
        return *this;
    }

    void position(float x, float y, float z);
    void play();
    bool valid();
    void stop();
    void reset();
};

struct Sound5BD510Manager
{
    static Sound5BD510Manager* get();
    void build(Sound5BD510Handle& handle, unsigned id, unsigned flags);
};

struct Sound5BD510Emitter
{
    Sound5BD510Handle playSound(unsigned id, bool loop, unsigned flags, bool deferred);
};

struct Sound5BD510Object
{
    unsigned char unknown00[0x54];
    float x;
    float y;
    float z;
};

struct Sound5BD510Target
{
    struct Methods
    {
        void (*unknown00[2])();
        Sound5BD510Object* (*object)(Sound5BD510Target*);
    };

    Methods* methods;
    Sound5BD510Emitter* emitter();
};

struct Sound5BD510Source
{
    struct Methods
    {
        void (*unknown00[83])();
        unsigned (*kind)(Sound5BD510Source*);
    };

    Methods* methods;
};

struct Sound5BD510Sound
{
    unsigned char unknown00[0x14];
    unsigned id;
};

struct Sound5BD510Setting
{
    unsigned char unknown00[0x68];
    unsigned flags;
    Sound5BD510Sound* sound(unsigned event);

// An event without a sound has no playable ID.
    unsigned soundId(unsigned event)
    {
        auto* entry = sound(event);
        if (entry) {
            return entry->id;
        }
        return 0;
    }
};

struct Sound5BD510Effect
{
    unsigned char unknown00[0x10];
    Sound5BD510Setting* setting;
};

class ActiveEffect
{
public:
    void ApplySoundEffects();

    unsigned char unknown00[0x28];
    Sound5BD510Handle current;
    unsigned char unknown34[0xc];
    Sound5BD510Source* source;
    Sound5BD510Effect* effect;
    Sound5BD510Target* target;
};
