// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function486b40, Handler_486b40, handler, Request_486b40, request, Object_486b40, unknown, attachment, object, Mode_486b40, HandleLow_486b40, HandleHigh_486b40: GUESS(low)
#pragma once

struct Object_486b40 {
    unsigned char unknown[0xF8];
    void* attachment;
};

struct Request_486b40 {
    Object_486b40** object;
};

struct Handler_486b40;
int Mode_486b40(Object_486b40*);
void HandleLow_486b40(Handler_486b40*, Request_486b40*);
void HandleHigh_486b40(Handler_486b40*, Request_486b40*);

void Function486b40(Handler_486b40* handler, Request_486b40* request);
