// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f5f20, Sink_15f5f20, SinkMethods_15f5f20, Message_15f5f20, methods, unknown, finish, sink, first, second, g_key_15f5f20, Lookup_15f5f20, Format_15f5f20, Send_15f5f20: GUESS(low)
#pragma once

struct Sink_15f5f20;

struct SinkMethods_15f5f20
{
    void* unknown[2];
    void (*finish)(Sink_15f5f20*);
};

struct Sink_15f5f20
{
    const SinkMethods_15f5f20* methods;
};

struct Message_15f5f20
{
    Sink_15f5f20* sink;
    int first;
    int second;
};

extern "C" {
extern const char g_key_15f5f20[];
const char* Lookup_15f5f20(const char*);
int Format_15f5f20(char*, unsigned long long, const char*, ...);
void Send_15f5f20(Sink_15f5f20*, const char*);
}

void Function15f5f20(Message_15f5f20* message);
