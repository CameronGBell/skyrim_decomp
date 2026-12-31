// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; through BSString_60b4f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// FileFinder: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what these functions need is declared
// SaveDelete60b4f0: GUESS(low) STANDIN; only what these functions need is declared
// g_pathFormat1905748, Functioneb3a20, g_fileFinder33016a0, Function1c2e00, g_dataHandler219ded8, Functionec0250, Delete: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_60b4f0.h"
#include "../../bscore/BSFixedString.h"

extern const char g_pathFormat1905748[];  // data at 0x1905748

class FileFinder
{
public:
    std::uint32_t Functioneb3a20(const char* a_path, char* a_out, std::uint32_t a_flags, std::int32_t a_limit);  // callee at 0xeb3a20
};

extern FileFinder* g_fileFinder33016a0;  // data at 0x33016a0

class TESDataHandler
{
public:
    void Function1c2e00(const BSFixedString& a_name);  // callee at 0x1c2e00
};

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8
// guess: deletes a file
std::uint32_t Functionec0250(const char* a_path);  // callee at 0xec0250

// Only holds the function.
class SaveDelete60b4f0
{
public:
    static void Delete(const char* a_name);
};
