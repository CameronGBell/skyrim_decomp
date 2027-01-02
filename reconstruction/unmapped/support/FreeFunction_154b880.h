// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling, through the merged helper; declarations of the merged bsshader/BSLightingShader_1549550.h, with the sources listed there).
// Code origin: the body follows the inline helper of the same name in the merged bsshader/BSLightingShader_1549550.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetupDirectionalAmbient, a_group, a_modelToWorld, a_space: GUESS(low); the names of the inline helper with the same body in the merged bsshader/BSLightingShader_1549550.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_f_o2.cpp:58 (CC0-1.0); the merged bsshader/BSLightingShader_1549550.cpp, whose SetupDirectionalAmbient this body follows, cites it as read; not opened for this unit
#pragma once

#include "bsshader/BSLightingShader_1549550.h"

void SetupDirectionalAmbient(ConstantGroup* a_group, const NiMatrix3& a_modelToWorld, BSLightingShader::Space a_space);  // compared: 0x154b880
