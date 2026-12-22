// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DataD55f20, prefix, value, LinkD55f20, unknown, data, NodeD55f20, gap, link, RecordD55f20, reserved, node, SourceD55f20, MethodsD55f20, other, record, methods, ResultD55f20, tag, unknown01, number, ContextD55f20, first, output, lookupD55f20, releaseD55f20, Functiond55f20, context: GUESS(low)
#pragma once

struct DataD55f20
{
    char prefix[80];
    unsigned value;
};

struct LinkD55f20
{
    char unknown[64];
    DataD55f20* data;
};

struct NodeD55f20
{
    char gap[24];
    LinkD55f20* link;
};

struct RecordD55f20
{
    char reserved[56];
    NodeD55f20* node;
};

struct SourceD55f20;
struct MethodsD55f20
{
    void (*other[23])();
    RecordD55f20* (*record)(SourceD55f20*);
};

struct SourceD55f20
{
    MethodsD55f20* methods;
};

struct ResultD55f20
{
    unsigned char tag;
    char unknown01[7];
    unsigned number;
};

struct ContextD55f20
{
    void* first;
    ResultD55f20* output;
};

extern "C" SourceD55f20* lookupD55f20(ContextD55f20*);
extern "C" void releaseD55f20(ResultD55f20*);

void Functiond55f20(ContextD55f20* context);
