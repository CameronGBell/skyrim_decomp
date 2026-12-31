// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names and a shared declaration, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// hkStackTracer: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStackTracerImpl, GetCurrentProcess: declared and labelled in bshavok/hkStackTracerImpl_ab3580.h
// Functionab35f0, Ownerab31d0, Functionab31d0: declared and labelled in the included support headers
// Functionab2eb0, a_addresses, a_count, a_print, a_text, a_context, g_warned_325ba58, g_message_19bf870, g_missing_19bfa28, g_format_19bfa38: GUESS(low)
// TraceSymbol, size, address, symbolSize, flags, capacity, name, TraceLine, key, number, file: GUESS(low) STANDIN
// process, i, symbol, displacement, frame, line, buffer, symbolOffset, lineOffset, kSymbolHeaderSize, kReturnOffset: GUESS(low)
#pragma once

#include "bshavok/hkStackTracer_ab3170.h"
#include "bshavok/hkStackTracerImpl_ab3580.h"
#include "unmapped/support/FreeFunction_ab35f0.h"
#include "unmapped/support/Ownerab31d0_ab31d0.h"
#include <cstddef>
#include <cstdint>

struct TraceSymbol
{
    unsigned size;
    std::uint64_t address;
    unsigned symbolSize;
    unsigned flags;
    unsigned capacity;
    char name[2020];
};

struct TraceLine
{
    unsigned size;
    void* key;
    unsigned number;
    const char* file;
    std::uint64_t address;
};

static_assert(sizeof(TraceSymbol) == 2048, "symbol buffer size");
static_assert(offsetof(TraceSymbol, name) == 28, "symbol name offset");
static_assert(sizeof(TraceLine) == 40, "line record size");
static_assert(offsetof(TraceLine, number) == 16, "line number offset");
static_assert(offsetof(TraceLine, file) == 24, "file name offset");

extern bool g_warned_325ba58;
extern const char g_message_19bf870[];
extern const char g_missing_19bfa28[10];
extern const char g_format_19bfa38[];
