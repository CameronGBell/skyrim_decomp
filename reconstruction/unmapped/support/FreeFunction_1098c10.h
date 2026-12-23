// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1098c10, Owner1098c10, Link1098c10, Record1098c10, Resolve1098c10, Lookup1098c10, Refresh1098c10, GetTarget1098c10, source, target, unknown, value, Apply1098c10, Value1098c10, bits: GUESS(low)
#pragma once

struct Owner1098c10
{
    char unknown[0x340];
    void* source;
};

struct Link1098c10
{
    char unknown[0x18];
    void* target;
};

struct Value1098c10
{
    unsigned bits;
};

struct Record1098c10
{
    char unknown[0x2c];
    Value1098c10 value;
};

extern "C" Link1098c10* Resolve1098c10(void* source);
extern "C" Record1098c10* Lookup1098c10(void* target);
extern "C" void Refresh1098c10(void* target);
void Function1098c10(Owner1098c10* owner, Value1098c10 value);
