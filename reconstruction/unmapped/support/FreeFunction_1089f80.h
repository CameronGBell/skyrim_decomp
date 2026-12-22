// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Target1089f80, unknown, link, Record1089f80, Object1089f80, Methods1089f80, getTarget, methods, readRecord1089f80, finish1089f80, Function1089f80, object, stream: GUESS(low)
#pragma once

struct Target1089f80 {
    void* unknown;
    void* link;
};
struct Record1089f80 {
    void* unknown[2];
    void* link;
};
struct Object1089f80;
struct Methods1089f80 {
    void* unknown[47];
    Target1089f80* (*getTarget)(Object1089f80*, void**);
};
struct Object1089f80 {
    Methods1089f80* methods;
};
extern "C" Record1089f80* readRecord1089f80(void*);
extern "C" void finish1089f80(Object1089f80*, void*);

void Function1089f80(Object1089f80* object, void* stream);
