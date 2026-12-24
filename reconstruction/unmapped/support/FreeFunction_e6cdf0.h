// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6cdf0, Listenere6cdf0, Ownere6cdf0, Detache6cdf0, reserved, references, context, listener, id, active, Releasee6cdf0, Slot0_e6cdf0, Slot1_e6cdf0, Slot2_e6cdf0, Slot3_e6cdf0, Slot4_e6cdf0, Slot5_e6cdf0, Slot6_e6cdf0, Slot7_e6cdf0, Slot8_e6cdf0, Slot9_e6cdf0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Listenere6cdf0 {
    virtual ~Listenere6cdf0();
    virtual void Slot0_e6cdf0();
    virtual void Slot1_e6cdf0();
    virtual void Slot2_e6cdf0();
    virtual void Slot3_e6cdf0();
    virtual void Slot4_e6cdf0();
    virtual void Slot5_e6cdf0();
    virtual void Slot6_e6cdf0();
    virtual void Slot7_e6cdf0();
    virtual void Slot8_e6cdf0();
    virtual void Slot9_e6cdf0();
    virtual void Detache6cdf0(void**);
    long references;

    void Releasee6cdf0()
    {
// Release the owner's reference atomically.
        const long previous = _InterlockedExchangeAdd(&references, -1);
        if (previous == 1)
            delete this;
    }
};

struct Ownere6cdf0 {
    std::uint64_t reserved[2];
    void* context;
    Listenere6cdf0* listener;
    unsigned id;
    void* active;
};

void Functione6cdf0(Ownere6cdf0* owner, unsigned id);  // compared: 0xe6cdf0
