// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1f8540, Request1f8540, Target1f8540, Match1f8540, unknown, owner, item, gap, key, methods, resolve, apply, reserved, Check1f8540, Find1f8540, Complete1f8540, TargetMethods1f8540, MatchMethods1f8540: GUESS(low)
#pragma once

struct Target1f8540;
struct Match1f8540;

struct TargetMethods1f8540 {
    void (*reserved[53])();
    void (*apply)(Target1f8540*, void*, bool);
};

struct Target1f8540 {
    TargetMethods1f8540* methods;
};

struct MatchMethods1f8540 {
    void (*reserved[3])();
    Target1f8540* (*resolve)(Match1f8540*);
};

struct Match1f8540 {
    MatchMethods1f8540* methods;
};

struct Request1f8540 {
    char unknown[8];
    Target1f8540* owner;
    void* item;
    char gap[40];
    unsigned char key;
};

extern "C" unsigned Check1f8540(const void*);
extern "C" Match1f8540* Find1f8540(Target1f8540*, const void*, bool);
extern "C" void Complete1f8540(void*);

bool Function1f8540(void*, Request1f8540* request);
