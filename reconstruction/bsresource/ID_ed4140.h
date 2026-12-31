// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSResource, ID, ID::file, ID::extension, ID::directory: CRASHLOGGER_PDB(59818@2026.10.24); the merged ID_10440.h declares the extension as four characters, here it is one number
// GenerateFromPath: CRASHLOGGER_PDB(59818@2026.10.24)
// apPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetRemapTable, HashName, a_hash, a_text, a_length, a_remap: GUESS(low); names chosen here
#pragma once

#include <cstdint>

namespace BSResource
{
    // The hashed name of a file: its own name, its extension and the folder it lies in.
    class ID
    {
    public:
        // Makes this the ID of the file with the given path.
        void GenerateFromPath(const char* apPath);  // compared: 0xed4140

        std::uint32_t file;       // 00
        std::uint32_t extension;  // 04
        std::uint32_t directory;  // 08
    };
    static_assert(sizeof(ID) == 0xC, "ID size");

    // The table that maps a character to the one a name is hashed with.
    const char* GetRemapTable();  // external: 0xed2f00

    // Hashes a number of characters after mapping them, and returns how many were hashed.
    std::uint32_t HashName(std::uint32_t& a_hash, const char* a_text, std::uint32_t a_length, const char* a_remap);  // external: 0xce2480
}
