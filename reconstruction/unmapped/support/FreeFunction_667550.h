// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function667550, Point667550, Request667550, Submit667550, x, y, z, kind, object, coordinates, Coordinate667550, value, unknown: GUESS(low)
#pragma once

struct Point667550
{
    float x, y, z;
};

struct Request667550
{
    int kind;
    void* object;
    struct Coordinate667550
    {
        float value;
        unsigned unknown;
    } coordinates[3];
    unsigned char unknown[0x58];
};

extern "C" void Submit667550(void* context, const Request667550* request);

void Function667550(void* context, void* object, const Point667550* point);
