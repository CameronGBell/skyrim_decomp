// Source exposure: mixed (community headers and CrashLogger PDB names through the included files; merged units of the same class; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the spin lock and the counted table come from the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/BSShader.h for BSShader.
// BSLightingShader: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the technique counts are given their real type here
// BSLightingShader::unk90, BSLightingShader::currentRawTechnique, BSLightingShader::unk98: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShader::Function154ad10, Global32309e0, Global32309e0::Function1562bf0, g_global32309e0: GUESS(low); the names the merged bsshader/BSLightingShader_15474a0.h uses
// BSLightingShader::techniqueUseCounts, BSLightingShader::unkC8, Global32309e0::Function1562af0, g_techniqueLock3436418, a_technique, a_pixelShaders: GUESS(low)
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_2b4ad0.h, labelled there
// CRC32Calculator, HashKey: from bscore/CRC32Calculator_3f5e10.h, labelled there
// Function_293160, Function_293160::Entry293160: from unmapped/support/Function_293160.h, labelled there; a table from numbers to numbers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_2b4ad0.h"
#include "bscore/CRC32Calculator_3f5e10.h"
#include "generated/crashlogger_pdb/types/BSShader.h"
#include "unmapped/support/Function_293160.h"

// Keeps a list of shader techniques that are to be given up later.
class Global32309e0
{
public:
    // Puts a technique and the table that holds its pixel shader at the end of the list.
    void Function1562af0(std::uint32_t a_technique, decltype(BSShader::pixelShaders)* a_pixelShaders);  // callee at 0x1562af0
};

extern Global32309e0* g_global32309e0;     // 0x32309e0
extern BSSpinLock g_techniqueLock3436418;  // 0x3436418, guards the technique counts

class BSLightingShader : public BSShader
{
public:
    void Function154ad10(std::uint32_t a_technique);  // compared: 0x154ad10

    std::uint32_t unk90;                 // 90
    std::uint32_t currentRawTechnique;   // 94
    std::uint64_t unk98;                 // 98
    Function_293160 techniqueUseCounts;  // A0, how many users each loaded technique has
    std::uint64_t unkC8[6];              // C8
};
static_assert(offsetof(BSShader, pixelShaders) == 0x58, "BSShader::pixelShaders offset");
static_assert(offsetof(BSLightingShader, techniqueUseCounts) == 0xA0, "BSLightingShader::techniqueUseCounts offset");
static_assert(sizeof(BSLightingShader) == 0xF8, "BSLightingShader size");
