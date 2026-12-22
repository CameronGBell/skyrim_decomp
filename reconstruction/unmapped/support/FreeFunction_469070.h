// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function469070, Request469070, context, first, second, Query469070, Dispatch469070: GUESS(low)
#pragma once

struct Request469070
{
    void* context;
    void* first;
    void* second;
};

extern "C" bool Query469070();
extern "C" void Dispatch469070(void*, void*, void*, void*, void*, bool);

void Function469070(void* const* item, const Request469070* request);
