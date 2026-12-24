// Source exposure: mixed (community declarations; CrashLogger PDB layout; permitted sibling game code; the pinned image listing).
// Code origin: the shape of the merged twin Script_346630 (0x346630); members from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390
// ScriptCompileData_347860::ReleaseVariables: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted, name not taken from it
// ScriptCompileData_347860, variables: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ScriptCompileData there, the address suffix is added here
// header: CRASHLOGGER_PDB(59818@2026.10.24); the type of the member
// ScriptCompileData_347860::ReleaseVariables, ScriptCompileData_347860::VariableList, text, compilerName, name, code: GUESS(low); name, code and header are placed as in the merged Script_342d90.h
// unk08, unk20, unk24, unk28, unk38: GUESS(low); by offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "../generated/crashlogger_pdb/types/SCRIPT_HEADER.h"
#include "Script_346630.h"

// What the script compiler produced for one script. The merged ScriptCompileData headers declare another
// BSSimpleList and BSString, so they cannot be included together with the list used here.
class ScriptCompileData_347860
{
public:
    BSSimpleList<ScriptVariable*>* VariableList() { return &variables; }

    // Deletes every variable description and empties the list.
    void ReleaseVariables();  // compared: 0x347860

    const char*   text;          // 00
    std::uint32_t unk08;         // 08
    std::uint32_t compilerName;  // 0C
    BSString      name;          // 10
    std::uint32_t unk20;         // 20
    std::uint8_t  unk24;         // 24
    std::uint32_t unk28;         // 28
    const char*   code;          // 30
    std::uint32_t unk38;         // 38
    SCRIPT_HEADER header;        // 3C

    BSSimpleList<ScriptVariable*> variables;  // 50
};
static_assert(offsetof(ScriptCompileData_347860, code) == 0x30, "ScriptCompileData_347860::code offset");
static_assert(offsetof(ScriptCompileData_347860, header) == 0x3C, "ScriptCompileData_347860::header offset");
static_assert(offsetof(ScriptCompileData_347860, variables) == 0x50, "ScriptCompileData_347860::variables offset");
