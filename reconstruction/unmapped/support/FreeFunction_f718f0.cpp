// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf718f0 Functionf718f0
// Adapted bodies: none.
#include "FreeFunction_f718f0.h"

// Set the buffer description or clear all fields for an empty input.
void Functionf718f0(Bufferf718f0* buffer, void* data, unsigned count, int kind)
{
    if (data && count) {
        buffer->width = g_widthsf718f0[kind];
        buffer->count = count;
        buffer->data = data;
        buffer->kind = kind;
    } else {
        buffer->width = 0;
        buffer->count = 0;
        buffer->data = nullptr;
        buffer->kind = 0;
    }
}
