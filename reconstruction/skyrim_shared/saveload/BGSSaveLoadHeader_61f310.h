// Source exposure: mixed (a name from the public FNV sibling decompilation; CrashLogger PDB names; guessed names from merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/saveload/bgssaveloadheader.cpp:61 (name only)
// BGSSaveLoadHeader::ReadSaveHeader: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the function there reads the header itself, here a buffer does it
// BGSLoadGameBuffer: EXE_RTTI; as in the merged BGSLoadGameBuffer_6378a0.h
// BGSLoadGameBuffer::FillFromSaveFile: GUESS(low); as in the merged BGSLoadGameBuffer_6378a0.h
// Win32FileType, Seek, Read, g_seekOrigin1a41400: from skyrim_shared/saveload/FreeFunction_61f470.h, labelled there
// kSaveLoadContext, kMaxSignature, g_saveSignature20b53d8, a_file, a_buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/saveload/FreeFunction_61f470.h"

extern const std::int32_t g_seekOrigin1a41400;     // data at 0x1a41400
extern const char*        g_saveSignature20b53d8;  // data at 0x20b53d8

// The allocation context of saving and loading.
constexpr std::uint32_t kSaveLoadContext = 91;
// Room for the signature and its end.
constexpr std::size_t kMaxSignature = 260;

class BGSLoadGameBuffer
{
public:
    void FillFromSaveFile(Win32FileType* a_file);  // callee at 0x6378a0
};

class BGSSaveLoadHeader
{
public:
    static bool ReadSaveHeader(Win32FileType* a_file, BGSLoadGameBuffer* a_buffer);  // compared: 0x61f310
};
