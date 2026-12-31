// Source exposure: mixed (the pinned image listing; through BSScrapArray.h and MemoryManager.h, the sources named there; F4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15bc910 TextOwner15bc910::HasTexts
// CI hash: 0x15bc910 ?HasTexts@TextOwner15bc910@@QEAA_NXZ
// Adapted bodies: none
#include "TextOwner15bc910.h"

// Tells whether there is any text.
bool TextOwner15bc910::HasTexts()
{
    BSScrapArray<OwnedText> texts;
    Function15bc7b0(texts);
    return texts.size() > 0;
}
