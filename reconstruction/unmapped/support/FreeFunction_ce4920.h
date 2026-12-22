// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce4920, Entryce4920, Handlece4920, unknown, references, entry, value, Acquirece4920: GUESS(low)
#pragma once

struct Entryce4920 {
    unsigned char unknown[8];
    long references;
};

struct Handlece4920 {
    Entryce4920* entry;
    void* value;
};

extern "C" void* Acquirece4920(Entryce4920*);

Handlece4920* Functionce4920(Handlece4920* dest, const Handlece4920* source);
