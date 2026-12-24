// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1296f30, Request_1296f30, descriptor, result, storage, current, g_descriptor_1296f30, g_service_1296f30, available_1296f30, submit_1296f30, finish_1296f30: GUESS(low)
#pragma once

struct Request_1296f30 {
    const void* descriptor;
    int* result;
    unsigned char storage[40];
    Request_1296f30* current;
};

extern const unsigned char g_descriptor_1296f30[];
extern void* g_service_1296f30;
bool available_1296f30(void*);
void* submit_1296f30(void*, Request_1296f30*);
void finish_1296f30(void*);

int Function1296f30(void* context);
