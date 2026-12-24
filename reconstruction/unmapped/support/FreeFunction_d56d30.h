// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Source_d56d30, prefix, data, Provider_d56d30, reserved, source, Item_d56d30, Methods_d56d30, slots, provider, methods, unknown, destination, level, gap, cached, Resolve_d56d30, Query_d56d30, Update_d56d30, Handle_d56d30, g_key_d56d30, Functiond56d30: GUESS(low)
#pragma once

struct Source_d56d30
{
    unsigned char prefix[16];
    void** data;
};

struct Provider_d56d30
{
    unsigned char reserved[0xf0];
    Source_d56d30* source;
};

struct Item_d56d30;
struct Methods_d56d30
{
    void* slots[27];
    Provider_d56d30* (*provider)(Item_d56d30*);
};

struct Item_d56d30
{
    Methods_d56d30* methods;
    unsigned char unknown[16];
    unsigned char destination[12];
    int level;
    unsigned char gap[0xa8];
    Source_d56d30* cached;
};

extern "C" Item_d56d30* Resolve_d56d30(void*);
extern "C" Source_d56d30* Query_d56d30(Item_d56d30*);
extern "C" void Update_d56d30(unsigned char*, const char*, void*);
extern "C" void Handle_d56d30(Item_d56d30*);
extern "C" const char g_key_d56d30[];

void Functiond56d30(void* context);
