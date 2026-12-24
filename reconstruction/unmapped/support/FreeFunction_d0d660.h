// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0d660, Object_d0d660, Payload_d0d660, Value_d0d660, Clear_d0d660, Attach_d0d660, unknown, references, object, link, flags, tag, payload: GUESS(low)
#pragma once

struct Object_d0d660 {
    unsigned char unknown[16];
    unsigned references;
};

struct Payload_d0d660 {
    Object_d0d660* object;
    void* link;
    unsigned char flags;
};

struct Value_d0d660 {
    unsigned char tag;
    Payload_d0d660 payload;
};

extern "C" void Clear_d0d660(Value_d0d660*);
extern "C" void Attach_d0d660(Payload_d0d660*, void*, unsigned char);

void Functiond0d660(Value_d0d660* value, const Payload_d0d660* source);
