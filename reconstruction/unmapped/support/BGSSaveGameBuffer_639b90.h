// Source exposure: mixed (pinned image listing, CrashLogger PDB layouts and community declarations via BGSSaveGameBuffer_639f00).
// Code origin: original string handling with buffer writes adapted from BGSSaveGameBuffer_639f00.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer_639b90, buffer, size, bufferPosition: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; layout of BGSSaveGameBuffer
// SaveState_639b90, g_saveState_639b90, measureOnly, unk00: GUESS(low) STANDIN; the flag suppresses copying
// SaveString, Function63a070, Append, length, a_text, a_flags, a_data, a_count, a_size, pos, end: GUESS(low); inferred from length and buffer use
#pragma once

#include <cstdint>
#include <cstring>

struct SaveState_639b90
{
    std::uint8_t unk00[0x120];  // 00
    bool measureOnly;           // 120
};
extern SaveState_639b90* g_saveState_639b90;

class BGSSaveGameBuffer_639b90
{
public:
    void SaveString(const char* a_text, unsigned a_flags);
    void Function63a070(std::uint32_t a_size);  // callee at 0x63a070

    // Reserve a range, copy it when writing and keep the furthest position.
    template <class T>
    void Append(const T* a_data, std::uint32_t a_count)
    {
        const std::uint32_t a_size = a_count * sizeof(T);
        const auto pos = bufferPosition;
        const auto end = pos + a_size;
        Function63a070(end);
        if (!g_saveState_639b90->measureOnly) {
            std::memcpy(static_cast<std::uint8_t*>(buffer) + pos, a_data, a_size);
        }
        if (end > bufferPosition) {
            bufferPosition = end;
        }
    }

    std::uint64_t unk00;           // 00
    void* buffer;                  // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};
