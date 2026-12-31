// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSSaveDataSystemUtility, BSSaveDataSystemUtility::Entry: EXE_RTTI
// BSSaveDataSystemUtility::Entry::Entry, BSSaveDataSystemUtility::Entry::~Entry, Buffer, Buffer::data, Buffer::length, Buffer::Buffer, unk008, unk110, unk160, unk168, unk170, unk178, unk17C, unk180, unk184, unk188, unk18A, unk190, unk198: GUESS(low)
// isModded: CRASHLOGGER_PDB(59818@2026.10.24); the name that CharacterKey has in BGSSaveLoadManager.h; that this byte holds the same is a guess
// Owner: the constructor installs the BSSaveDataSystemUtility::Entry vtable (run-time type information).
#pragma once

#include <cstddef>
#include <cstdint>

class BSSaveDataSystemUtility
{
public:
    // One save as the utility describes it.
    class Entry
    {
    public:
        // A pointer with its length, empty when built.
        struct Buffer
        {
            // Starts with no characters.
            Buffer() :
                data(nullptr),
                length(0)
            {
            }

            char* data;            // 00
            std::uint32_t length;  // 08
        };

        Entry();  // compared: 0x159acc0
        virtual ~Entry();

        char unk008[0x108];         // 008
        Buffer unk110[5];           // 110
        std::uint64_t unk160;       // 160
        std::uint64_t unk168;       // 168
        std::uint64_t unk170;       // 170
        std::uint32_t unk178;       // 178
        std::uint32_t unk17C;       // 17C
        std::uint32_t unk180;       // 180
        std::uint32_t unk184;       // 184
        std::uint8_t unk188;        // 188
        std::uint8_t isModded;      // 189; guess: goes into the word that CharacterKey of BGSSaveLoadManager.h calls so
        std::uint8_t unk18A;        // 18A
        std::uint64_t unk190;       // 190
        std::uint32_t unk198;       // 198
    };
};
