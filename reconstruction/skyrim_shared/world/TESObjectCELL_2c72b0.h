// Source exposure: mixed (community declarations; 2013 symbol map and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL_2c72b0: GUESS(low) STANDIN; the merged cell view with one more function
// TESObjectCELL_2c72b0::Function2c72b0: GUESS(low); the name the merged bsmain/TES_1a4170.h gives this address
// Function2f54f0: GUESS(low); the name of the merged skyrim_shared/refs/VirtualREFRPass.cpp, which compares this address
// PassFlag2c72b0, flag, reference, a_reference, a_flag, visitor, it, last: GUESS(low)
// TESObjectCELL, TESObjectREFR, NiPointer, ReferenceEntries: from the included header, labelled there
#pragma once

#include "TESObjectCELL_2db380.h"

void Function2f54f0(TESObjectREFR* a_reference, bool a_flag);  // callee at 0x2f54f0

// Hands the flag to each reference it is called with.
struct PassFlag2c72b0
{
    void operator()(NiPointer<TESObjectREFR> reference) const
    {
        if (reference) {
            Function2f54f0(reference.get(), flag);
        }
    }

    const bool& flag;  // 00
};

class TESObjectCELL_2c72b0 : public TESObjectCELL
{
public:
    void Function2c72b0(bool a_flag);  // compared: 0x2c72b0
};
