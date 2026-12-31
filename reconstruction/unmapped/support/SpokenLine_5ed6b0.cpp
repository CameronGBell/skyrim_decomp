// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ed6b0 SpokenLine_5ed6b0::SpokenLine_5ed6b0
// CI hash: 0x5ed6b0 ??0SpokenLine_5ed6b0@@QEAA@XZ
// Adapted bodies: none
#include "SpokenLine_5ed6b0.h"

// Starts with an empty text that already has storage.
SpokenLine_5ed6b0::SpokenLine_5ed6b0() : entries{ nullptr, nullptr }
{
    unk4A = false;
    unk40 = nullptr;
    unk28 = nullptr;
    unk50 = nullptr;
    unk30 = nullptr;
    // literal: OBSERVED; empty string
    text.Set("");
    unk11 = false;
    unk12 = false;
}
