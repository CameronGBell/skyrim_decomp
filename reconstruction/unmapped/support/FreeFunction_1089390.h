// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1089390, Object_1089390, Dispatch_1089390, Record_1089390, Params_1089390, Finish_1089390, unknown00, scale, values, slots, getRecord, dispatch: GUESS(low)
#pragma once

struct Object_1089390;

struct Record_1089390
{
    char unknown00[0x10];
    float values[4];
};

struct Params_1089390
{
    char unknown00[0x68];
    float scale;
};

struct Dispatch_1089390
{
    void (*slots[47])();
    Record_1089390* (*getRecord)(Object_1089390*, void**);
};

struct Object_1089390
{
    const Dispatch_1089390* dispatch;
};

void* Finish_1089390(Object_1089390* object, void* context, const Params_1089390* params);
void* Function1089390(Object_1089390* object, void* context, const Params_1089390* params);
