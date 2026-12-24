// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb47a0, Channeldb47a0, Tabledb47a0, unknowndb47a0, attachdb47a0, tabledb47a0, Receiverdb47a0, primarydb47a0, channeldb47a0, pendingdb47a0, storagedb47a0, Sourcedb47a0, handledb47a0, mainTabledb47a0, channelTabledb47a0, initializedb47a0, preparedb47a0, resolvedb47a0: GUESS(low)
#pragma once

struct Channeldb47a0;
struct Tabledb47a0 {
    void (*unknowndb47a0[13])();
    void (*attachdb47a0)(Channeldb47a0*, void**, void*);
};

struct Channeldb47a0 {
    const Tabledb47a0* tabledb47a0;
    char unknowndb47a0[0x40];
};

struct Receiverdb47a0 {
    const Tabledb47a0* primarydb47a0;
    char unknowndb47a0[24];
    Channeldb47a0 channeldb47a0;
    void* pendingdb47a0;
    void* storagedb47a0;
};

struct Sourcedb47a0 {
    char unknowndb47a0[0xf0];
    void* handledb47a0;
};

extern const Tabledb47a0 mainTabledb47a0;
extern const Tabledb47a0 channelTabledb47a0;
void initializedb47a0(Receiverdb47a0*, Sourcedb47a0*);
void preparedb47a0(void**);
void* resolvedb47a0(void*, unsigned);

Receiverdb47a0* Functiondb47a0(Receiverdb47a0* receiver, Sourcedb47a0* source);
