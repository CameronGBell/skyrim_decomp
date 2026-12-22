// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona00320, Reporter_a00320, reserved0, reserved1, report, g_badIndex_a00320, g_missing_a00320, g_manager_a00320, apply_a00320: GUESS(low)
#pragma once

struct Reporter_a00320
{
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void report(const char* message, unsigned id, unsigned level) = 0;
};

extern "C" {
extern const char g_badIndex_a00320[];
extern const char g_missing_a00320[];
extern void* g_manager_a00320;
void apply_a00320(void* manager, void* context, void* item, unsigned index);
}

void Functiona00320(Reporter_a00320* reporter, unsigned id, void* context, void* item, unsigned index);
