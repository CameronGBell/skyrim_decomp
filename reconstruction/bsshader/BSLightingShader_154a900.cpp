// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; the shadow state follows the merged BSBatchRenderer units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154a900 BSLightingShader::Function154a900
// CI hash: 0x154a900 ?Function154a900@BSLightingShader@@QEAAXPEBUShaderArgument154a900@@@Z
// Adapted bodies: none
#include "BSLightingShader_154a900.h"

// Sets a pair of shadow states for one kind of argument, then puts two saved states back; marks what changed as dirty.
void BSLightingShader::Function154a900(const ShaderArgument154a900* arg)
{
    if (arg->kind == 10) {
        if (g_shadowState20cfc00.shadowField90 != 0 || g_shadowState20cfc00.shadowField94 != 0xFFu) {
            g_shadowState20cfc00.shadowField90 = 0;
            g_shadowState20cfc00.dirtyFlags |= 0x8u;
            g_shadowState20cfc00.shadowField94 = 0xFFu;
        }
    }

    const std::uint32_t saved88 = g_savedState20d8cec;
    if (saved88 != 6) {
        if (g_shadowState20cfc00.shadowField88 != saved88) {
            g_shadowState20cfc00.shadowField88 = saved88;
            if (g_shadowState20cfc00.shadowField8c != saved88) {
                g_shadowState20cfc00.dirtyFlags |= 0x4u;
            } else {
                g_shadowState20cfc00.dirtyFlags &= ~0x4u;
            }
        }
        g_savedState20d8cec = 6;
    }

    const std::uint32_t savedB0 = g_savedState20d8ce8;
    if (savedB0 != 0xD) {
        if (g_shadowState20cfc00.shadowFieldB0 != savedB0) {
            g_shadowState20cfc00.shadowFieldB0 = savedB0;
            g_shadowState20cfc00.dirtyFlags |= 0x80u;
        }
        g_savedState20d8ce8 = 0xD;
    }
}
