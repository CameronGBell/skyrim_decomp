// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione009d0, Texte009d0, storage, Recorde009d0, unknown00, text, flags, Cleare009d0, Appende009d0: GUESS(low)
#pragma once

#include <cstddef>

struct Texte009d0 {
    unsigned char storage[42];
};

struct Recorde009d0 {
    unsigned char unknown00[24];
    Texte009d0 text;
    unsigned short flags;
};

extern "C" void Cleare009d0(Texte009d0*);
extern "C" void Appende009d0(Texte009d0*, const char*, std::size_t);

void Functione009d0(Recorde009d0* record, const char* source, std::size_t length);
