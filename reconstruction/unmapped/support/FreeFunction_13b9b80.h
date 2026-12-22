// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13b9b80, Context13b9b80, Text13b9b80, Output13b9b80, prefix13b9b80, output13b9b80, data13b9b80, reserved13b9b80, marker13b9b80, unknown13b9b80, local13b9b80, g_format13b9b80, Begin13b9b80, Print13b9b80, End13b9b80: GUESS(low)
#pragma once

struct Output13b9b80;
struct Context13b9b80
{
    unsigned char prefix13b9b80[0x21fb8];
    Output13b9b80* output13b9b80;
};

struct Text13b9b80
{
    unsigned char prefix13b9b80[0x10];
    const char* data13b9b80;
    unsigned long long reserved13b9b80;
    const char* marker13b9b80;
    unsigned long long unknown13b9b80;
    char local13b9b80[1];
};

extern "C" {
extern const char g_format13b9b80[];
void Begin13b9b80(Output13b9b80** output);
void Print13b9b80(Output13b9b80** output, const char* format, const char* text);
void End13b9b80(Output13b9b80** output);
}

void Function13b9b80(Context13b9b80* context, const Text13b9b80* text);
