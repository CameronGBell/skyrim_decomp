// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vector_1572c60, Payload_1572c60, PayloadMethods_1572c60, Cleanup_1572c60, Dispatch_1572c60, Function1572c60: GUESS(low)
// x, y, z, methods, scale, vector: GUESS(low)
#pragma once

struct Vector_1572c60
{
    float x;
    float y;
    float z;
};

struct Payload_1572c60;
extern "C" const void* PayloadMethods_1572c60[];
extern "C" void Cleanup_1572c60(Payload_1572c60* payload);

struct Payload_1572c60
{
    const void* methods;
    float scale;
    Vector_1572c60 vector;

    ~Payload_1572c60() { Cleanup_1572c60(this); }
};

void Dispatch_1572c60(void* context, Payload_1572c60* payload, void* first, void* second, void* third);

void Function1572c60(void* context, float scale, const Vector_1572c60* vector, void* first, void* second, void* third);
