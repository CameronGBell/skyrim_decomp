// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Receiver926c80, Dispatch926c80, unknown, notify, methods, Registry926c80, entries, reserved, count, gap, owner, storage, index, blocked, Event926c80, code, Context926c80, registry, event, pending, fallback926c80, reportMissing926c80, Function926c80, context: GUESS(low)
#pragma once

struct Receiver926c80;
struct Dispatch926c80 {
    void* unknown[2];
    void (*notify)(Receiver926c80*, unsigned char);
};
struct Receiver926c80 {
    Dispatch926c80* methods;
};
struct Registry926c80 {
    char unknown[280];
    Receiver926c80** entries;
    void* reserved;
    unsigned count;
    char gap[116];
    void* owner;
    char storage[96];
    unsigned index;
    unsigned blocked;
};
struct Event926c80 {
    char unknown[16];
    unsigned char code;
};
struct Context926c80 {
    char unknown[24];
    Registry926c80* registry;
    void* reserved;
    Event926c80* event;
    unsigned pending;
};
extern "C" void* fallback926c80;
extern "C" void reportMissing926c80(void*);

void Function926c80(Context926c80* context);
