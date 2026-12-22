// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfe4c50, Owner_fe4c50, Dispose_fe4c50, unknown, references, Object_fe4c50, dispatch, owner, handle, g_dispatch_fe4c50, ReleaseHandle_fe4c50: GUESS(low)
#pragma once

struct Owner_fe4c50
{
    virtual void Dispose_fe4c50(unsigned) = 0;
    unsigned char unknown[8];
// volatile: Concurrent releases share this packed reference count.
    volatile long references;
};

struct Object_fe4c50
{
    const void* dispatch;
    Owner_fe4c50* owner;
    void* unknown;
    void* handle;
};

extern "C" const void* const g_dispatch_fe4c50[];
extern "C" void ReleaseHandle_fe4c50(void**);

void Functionfe4c50(Object_fe4c50* object);
