// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2428a0, Service_2428a0, Destroy_2428a0, Stop_2428a0, service_2428a0, firstId_2428a0, secondId_2428a0, Reset_2428a0, Query_2428a0: GUESS(low)
#pragma once

struct Service_2428a0 {
    virtual void Destroy_2428a0(unsigned flags) = 0;
    virtual void Stop_2428a0() = 0;
};

extern Service_2428a0* service_2428a0;
extern unsigned firstId_2428a0;
extern unsigned secondId_2428a0;
void Reset_2428a0(Service_2428a0*, bool);
void Query_2428a0(unsigned, unsigned*);

void Function2428a0();
