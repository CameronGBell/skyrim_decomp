// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkStackTracer, hkStackTracer::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// g_hkStackTracerInstance, sub_140AB33C0: GUESS(low); global object and callee, named by their addresses
// ~hkStackTracer, unk08, unk10: GUESS(low); destructor slot and unknown fields named by their offsets
// Functionab2eb0, a_addresses, a_count, a_print, a_text, a_context: GUESS(low)
// hkStackTracerImpl: GUESS(low)
#pragma once

#include <cstdint>

struct hkStackTracerImpl;
extern hkStackTracerImpl g_hkStackTracerInstance;
void sub_140AB33C0(void* a_obj);

class hkStackTracer
{
public:
    hkStackTracer();
    virtual ~hkStackTracer();
    void Functionab2eb0(const std::uint64_t* a_addresses, std::int32_t a_count,
        void (*a_print)(const char* a_text, void* a_context), void* a_context);

    std::uint32_t      unk08;  // offset 0x08
    hkStackTracerImpl* unk10;  // offset 0x10
};
