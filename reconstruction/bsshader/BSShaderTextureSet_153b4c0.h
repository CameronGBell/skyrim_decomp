// Source exposure: mixed (pinned image listing and public names; community declarations through bscore/BSFixedString.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderTextureSet, BSShaderTextureSet::SetTexturePath_1412E5480: CRASHLOGGER_PDB(59818@2026.10.24)
// texturePathStrings: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include "../bscore/BSFixedString.h"

static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class BSShaderTextureSet
{
public:
    virtual ~BSShaderTextureSet();

    std::uint8_t basePad[0x8];  // 08
    BSFixedString texturePathStrings[9];  // 10

    void SetTexturePath_1412E5480(std::int32_t a_texture, const char* a_path);  // compared: 0x153b4c0
};
