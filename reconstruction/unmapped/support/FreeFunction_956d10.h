// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function956d10, Input956d10, Value956d10, Release956d10, Read956d10, g_key956d10, owner, flags, ownsPayload956d10, payload, number, object, prefix: GUESS(low)
#pragma once

extern const char g_key956d10[];
struct Value956d10;
void Release956d10(void*, Value956d10*, void*);

struct Value956d10 {
    void* owner = nullptr;
    unsigned flags = 0;
    union {
        double number;
        void* payload;
    };

    bool ownsPayload956d10() const { return (flags & 0x40) != 0; }

    ~Value956d10()
    {
        if (ownsPayload956d10())
            Release956d10(owner, this, payload);
    }
};

struct Input956d10 {
    char prefix[32];
    void* owner;
    unsigned flags;
    void* object;
};

void Read956d10(void*, void*, const char*, Value956d10*, bool);

int Function956d10(const Input956d10* input);
