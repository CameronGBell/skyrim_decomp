// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations for the compared function; the file list layout follows reconstruction/skyrim/controls/TESDataHandler_1c35d0.h; TESFile is declared in TESFile_1cb700.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESFile: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::Function1c35f0, TESDataHandler::FileAt, unk0000, compiledFiles, unk0D78, compiledFileCount, a_fileIndex, result, i, file: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESFile_1cb700.h"

// Partial data handler: only the compiled file list.
class TESDataHandler
{
public:
    // Returns the compiled file at the index, or null when the index is out of range.
    TESFile* FileAt(std::int32_t a_fileIndex) const
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_fileIndex);
        return index < compiledFileCount ? compiledFiles[index] : nullptr;
    }

    TESFile* Function1c35f0() const;

    std::uint8_t  unk0000[0xD70];     // 000
    TESFile**     compiledFiles;      // D70
    std::uint8_t  unk0D78[0x8];       // D78
    std::uint32_t compiledFileCount;  // D80
};
static_assert(offsetof(TESDataHandler, compiledFileCount) == 0xD80, "compiled file count offset");
