// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona00380, Reportera00380, slot0, slot1, report, g_missinga00380, g_invalida00380, managera00380, dispatcha00380: GUESS(low)
#pragma once

struct Reportera00380 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void report(const char* message, unsigned id, unsigned severity) = 0;
};

extern "C" {
    extern const char g_missinga00380[];
    extern const char g_invalida00380[];
    extern void* managera00380;
    void dispatcha00380(void* manager, void* source, void* target, unsigned mode);
}

void Functiona00380(Reportera00380* reporter, unsigned id, void* source, void* target, unsigned mode);
