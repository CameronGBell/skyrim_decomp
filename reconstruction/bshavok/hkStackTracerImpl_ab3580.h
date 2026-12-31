// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStackTracerImpl, Close, library, otherLibrary, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk68: GUESS(low); offsets and sizes are from the listing
// TraceSymbol, TraceLine, LookupSymbol, LookupLine, cleanUp, a_process, unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void* a_library);
struct TraceSymbol;
struct TraceLine;

using LookupSymbol = int(__stdcall*)(void*, std::uint64_t, std::uint64_t*, TraceSymbol*);
using LookupLine = int(__stdcall*)(void*, std::uint64_t, unsigned*, TraceLine*);

struct hkStackTracerImpl
{
    void Close();
    void* library;                             // 00
    void* otherLibrary;                        // 08
    unsigned unk10;                            // 10
    int(__stdcall* unk18)(void*, const char*, int);  // 18
    void* unk20;                               // 20
    unsigned(__stdcall* unk28)();              // 28
    unsigned(__stdcall* unk30)(unsigned);      // 30
    LookupSymbol unk38;                        // 38
    void* unk40;                               // 40
    void* unk48;                               // 48
    void* unk50;                               // 50
    LookupLine unk58;                          // 58
    int(__stdcall* cleanUp)(void* a_process);  // 60
    void* unk68;                               // 68
    void* unk70;                               // 70
};
