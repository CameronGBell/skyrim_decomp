// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondcfc10, Recorddcfc10, Partdcfc10, Sourcedcfc10, primary, secondary, unknown, part, payload, handle, Primarydcfc10, Secondarydcfc10, Initializedcfc10, Preparedcfc10, Finddcfc10, Attachdcfc10: GUESS(low)
#pragma once

struct Partdcfc10 {
    const void* secondary;
    char unknown[0x40];
};

struct Recorddcfc10 {
    const void* primary;
    char unknown[0x18];
    Partdcfc10 part;
    char payload[1];
};

struct Sourcedcfc10 {
    char unknown[0xF0];
    void* handle;
};

extern "C" const char Primarydcfc10[];
extern "C" const char Secondarydcfc10[];
extern "C" void Initializedcfc10(Recorddcfc10*, Sourcedcfc10*);
extern "C" void Preparedcfc10(void*);
extern "C" void* Finddcfc10(void*, unsigned);
extern "C" void Attachdcfc10(Partdcfc10*, void**, void*);

Recorddcfc10* Functiondcfc10(Recorddcfc10* record, Sourcedcfc10* source);
