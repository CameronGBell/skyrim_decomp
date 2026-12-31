// Source exposure: mixed (Fallout 3 sibling resemblance via Actor_6c8cc0.h, the pinned image listing; the declarations and bodies of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Cell2c0e00, ReferenceUpdate2c0e00, DataHandler2c0e00, Main2c0e00, Function2c0e00, Function2cbef0, Function1c2280, g_dataHandler219ded8, g_main3223e18, kBusyBit, TestFlag, a_bit, flags, usableOnly, unk*: GUESS(low)
// TESObjectCELL, TESObjectREFR, CellReferenceTable, BSSpinLock, NiPointer, BSContainer: from the included header, labelled there
// TestFlag: adapted from TestBit in Actor_6c8cc0.h, which notes a resemblance to the Fallout 3 sibling.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (one-line bit test, as credited in Actor_6c8cc0.h, CC0-1.0)
// TestFlag resemblance: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/TESObjectCELL_2c0c70.h"

class DataHandler2c0e00
{
public:
    // guess: whether the data is still being loaded.
    bool Function1c2280();  // callee at 0x1c2280
};

struct Main2c0e00
{
    static constexpr std::uint32_t kBusyBit = 1;

    bool TestFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags;          // 340
};
static_assert(offsetof(Main2c0e00, flags) == 0x340, "Main2c0e00::flags offset");

extern DataHandler2c0e00* g_dataHandler219ded8;
extern Main2c0e00*        g_main3223e18;

// Hands a state to the references that pass the test at 0x2f51b0.
class ReferenceUpdate2c0e00
{
public:
    // Switches a light on only when it can be used.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && a_ref->IsSpecialKind() && (!usableOnly || a_ref->IsUsableLight())) {
            a_ref->Function2f4cc0(usableOnly);
        }
        return BSContainer::ForEachResult::kContinue;
    }

    const bool& usableOnly;  // 00
};

// The cell of the included header with two more of its functions.
class Cell2c0e00 : public TESObjectCELL
{
public:
    void Function2c0e00(bool a_on);  // compared: 0x2c0e00
    void Function2cbef0();           // callee at 0x2cbef0; frees the lock of the references
};
