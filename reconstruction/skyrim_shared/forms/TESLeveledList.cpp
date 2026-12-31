// Code origin: reconstruction from the pinned image with names as labelled in the header, including GetUseAll from the FNV sibling.
// Source exposure: mixed (pinned image, community names from CharmedBaryon/CommonLibSSE-NG b93280e (MIT), FNV sibling names).
// 0x1e88f0 TESLeveledList::GetMultCalc
// 0x1e8930 TESLeveledList::GetUseAll
// 0x1e8850 TESLeveledList::InitializeDataComponent
// 0x1e8880 TESLeveledList::GetChanceNone
#include "TESLeveledList.h"

void TESLeveledList::InitializeDataComponent()
{
    entries = nullptr;
    chanceNone = 0;
    llFlags = 0;
    numEntries = 0;
    unk13 = 0;
    unk18 = nullptr;
    chanceGlobal = nullptr;
}

std::uint8_t TESLeveledList::GetChanceNone()
{
    if (chanceGlobal) {
        return static_cast<std::uint8_t>(chanceGlobal->value);
    }
    return chanceNone;
}

bool TESLeveledList::GetMultCalc()
{
    return TestBit(llFlags, 1);
}

bool TESLeveledList::GetUseAll()
{
    return TestBit(llFlags, 2);
}

std::int32_t TESLeveledList::GetLevDifferenceMax()
{
    return 0;
}
