// Source exposure: mixed (a name from the public FNV sibling decompilation; CrashLogger PDB names; guessed names from merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x61f310 BGSSaveLoadHeader::ReadSaveHeader
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/saveload/bgssaveloadheader.cpp:61 (name only)
#include "BGSSaveLoadHeader_61f310.h"

// Whether the file starts with the signature of a saved game. If it does, the header behind it is read into the buffer.
bool BGSSaveLoadHeader::ReadSaveHeader(Win32FileType* a_file, BGSLoadGameBuffer* a_buffer)
{
    AutoMemContext context(kSaveLoadContext);

    a_file->Seek(0, g_seekOrigin1a41400);
    char signature[kMaxSignature] = {};
    a_file->Read(signature, static_cast<std::uint32_t>(std::strlen(g_saveSignature20b53d8)));
    const bool isSave = std::strcmp(signature, g_saveSignature20b53d8) == 0;
    if (isSave) {
        a_buffer->FillFromSaveFile(a_file);
    }
    return isSave;
}
