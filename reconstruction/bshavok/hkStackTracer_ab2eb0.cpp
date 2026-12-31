// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names and a shared declaration, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab2eb0 hkStackTracer::Functionab2eb0
// Adapted bodies: none.
#include "hkStackTracer_ab2eb0.h"

#include <cstring>

// Send the file, line and symbol of each saved address to the callback.
void hkStackTracer::Functionab2eb0(const std::uint64_t* a_addresses, std::int32_t a_count,
    void (*a_print)(const char* a_text, void* a_context), void* a_context)
{
    auto process = GetCurrentProcess();
    for (int i = 0; i < a_count; ++i) {
        constexpr unsigned kReturnOffset = 4;
        auto frame = a_addresses[i] - kReturnOffset;
        // The lookup uses the fixed record size even with a larger name buffer.
        constexpr unsigned kSymbolHeaderSize = 32;
        TraceSymbol symbol;
        std::memset(&symbol, 0, kSymbolHeaderSize);
        symbol.size = kSymbolHeaderSize;
        symbol.capacity = sizeof(symbol) - symbol.size;
        union {
            std::uint64_t symbolOffset;
            unsigned lineOffset;
        } displacement = {};
        // NOTE: original passes only the low part of the adjusted address to both lookups.
        if (!unk10->unk38(process, static_cast<unsigned>(frame), &displacement.symbolOffset, &symbol)) {
            if (!g_warned_325ba58) {
                Ownerab31d0::Functionab31d0(g_message_19bf870);
                g_warned_325ba58 = true;
            }
            std::memcpy(symbol.name, g_missing_19bfa28, sizeof(g_missing_19bfa28));
        }

        TraceLine line = {};
        line.size = sizeof(line);
        unk10->unk58(process, static_cast<unsigned>(frame), &displacement.lineOffset, &line);
        char buffer[2048];
        Functionab35f0(buffer, sizeof(buffer), g_format_19bfa38, line.file, line.number, symbol.name);
        a_print(buffer, a_context);
    }
}
