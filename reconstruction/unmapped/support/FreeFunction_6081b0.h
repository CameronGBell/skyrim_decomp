// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6081b0, Argument6081b0, ~Argument6081b0, value, Key6081b0, storage, Build6081b0, Find6081b0: GUESS(low)
#pragma once

struct Argument6081b0
{
    void* value;
    Argument6081b0(const Argument6081b0&);
    ~Argument6081b0();
};

struct Key6081b0
{
    unsigned char storage[40];
};

Key6081b0* Build6081b0(Key6081b0* key, const Argument6081b0* argument);
void* Find6081b0(void* owner, const Key6081b0* key);

bool Function6081b0(void* owner, Argument6081b0 argument);  // compared: 0x6081b0
