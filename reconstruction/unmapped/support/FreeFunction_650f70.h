// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function650f70, Handler_650f70, Message_650f70, unknown, table, dispatch_650f70, release_650f70, manager_650f70, methods_650f70, reset_650f70, ~Message_650f70: GUESS(low)
#pragma once

struct Handler_650f70 {
    unsigned char unknown[32];
    int Function650f70(const unsigned& event);
};

struct Message_650f70;
extern "C" {
    extern const void* const methods_650f70[];
    extern void* manager_650f70;
    void release_650f70(Message_650f70*);
}
void reset_650f70(Handler_650f70&);

void dispatch_650f70(void*, Message_650f70*);

struct Message_650f70 {
    const void* table = methods_650f70;
    ~Message_650f70()
    {
        table = methods_650f70;
        release_650f70(this);
    }
};
