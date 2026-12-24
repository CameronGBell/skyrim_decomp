// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a1660, Handle_7a1660, value_7a1660, Request_7a1660, first_7a1660, second_7a1660, context_7a1660, flags_7a1660, Submit_7a1660: GUESS(low)
#pragma once

struct Handle_7a1660 {
    void* value_7a1660;

    Handle_7a1660(const void*);
    ~Handle_7a1660();
};

struct Request_7a1660 {
    Handle_7a1660 first_7a1660;
    Handle_7a1660 second_7a1660;
    void* context_7a1660;
    unsigned flags_7a1660;
};

void Submit_7a1660(void*, Request_7a1660*);

void Function7a1660(void* owner, const void* first, const void* second, void* context);
