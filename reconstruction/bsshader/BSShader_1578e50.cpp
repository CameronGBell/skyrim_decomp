// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; sibling symbol map; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing before the cited sibling bodies were read
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_1_o2.cpp:216
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_1_o2.cpp:311
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1578e50 BSShader::ReloadShaders
// Adapted bodies: none; the split into BSShader::ReloadShaders and BSShader::Load is the same as in the cited sibling
#include "BSShader_1578e50.h"

// The reload interface's entry: loads every shader the stream holds.
void BSShader::ReloadShaders(BSIStream* apStream)
{
    Load(apStream);
}
