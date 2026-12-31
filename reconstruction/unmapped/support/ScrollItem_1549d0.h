// Source exposure: mixed (pinned image listing and type information, community, CrashLogger, symbol and sibling names through IngredientItem_14f5a0.h).
// Code origin: original declarations using components from skyrim_shared/magic/IngredientItem_14f5a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrollItem: EXE_RTTI
// ScrollMagic_1549d0, ScrollItem_1549d0, unk90, LoadBaseChunk: GUESS(low) STANDIN
// LoadMagicItemChunk, a_chunkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Other names and component layouts are labelled in the included header.
#pragma once

#include "skyrim_shared/magic/IngredientItem_14f5a0.h"

class ScrollMagic_1549d0 : public IngredientItem_14f5a0Magic
{
public:
    void LoadBaseChunk(TESFile* a_mod, std::int32_t a_chunkID);  // callee at 0x1557e0

    std::uint8_t unk90[0x58];  // 90
};

class ScrollItem_1549d0 :
    public ScrollMagic_1549d0,
    public TESModelTextureSwap,
    public IngredientItem_14f5a0Destructible,
    public IngredientItem_14f5a0Sounds
{
public:
    void LoadMagicItemChunk(TESFile* a_mod, std::int32_t a_chunkID) override;  // 6A
};
