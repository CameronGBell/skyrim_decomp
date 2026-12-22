// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function98b2c0, View98b2c0, Point98b2c0, g_width98b2c0, g_height98b2c0, Submit98b2c0, unknown, context, x, y: GUESS(low)
#pragma once

struct View98b2c0 {
    unsigned char unknown[32];
    void* context;
};

struct Point98b2c0 {
    float x, y;
};

extern "C" {
    extern unsigned g_width98b2c0;
    extern unsigned g_height98b2c0;
    void Submit98b2c0(void* context, int x, int y, void* item, void* data, float width, float height);
}

void Function98b2c0(View98b2c0* view, void* data, void* item, const Point98b2c0* point);
