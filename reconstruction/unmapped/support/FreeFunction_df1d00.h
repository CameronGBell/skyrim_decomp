// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf1d00, Contextdf1d00, Queuedf1d00, Workerdf1d00, worker, queue, limit, Preparedf1d00, Processdf1d00, Countdf1d00, Trimdf1d00, unknown: GUESS(low)
#pragma once

struct Workerdf1d00;
struct Queuedf1d00 {
    unsigned char unknown[0x678];
    unsigned long long limit;
};

struct Contextdf1d00 {
    unsigned char unknown[0x20];
    Queuedf1d00* queue;
    Workerdf1d00* worker;
};

extern "C" void Preparedf1d00(Workerdf1d00*);
extern "C" void Processdf1d00(Workerdf1d00*);
extern "C" unsigned long long Countdf1d00(Queuedf1d00*);
extern "C" void Trimdf1d00(Queuedf1d00*);

void Functiondf1d00(Contextdf1d00* context);
