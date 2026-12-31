// Source exposure: mixed (names and declarations from community headers; the listing of the pinned image; the executable's run-time type information; labelled declarations through bscore/MemoryContextScope.h).
// Code origin: original reconstruction; names as labelled in the header.
// Adapted bodies: none
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
// 0x264820 BGSOutfit::ClearData
// 0x264d80 BGSOutfit::~BGSOutfit
// CI hash: 0x264820 ?ClearData@BGSOutfit@@UEAAXXZ
// CI hash: 0x264d80 ??_GBGSOutfit@@UEAAPEAXI@Z
#include "BGSOutfit.h"

#include "../../bscore/MemoryContextScope.h"

// Empties the list of items.
void BGSOutfit::ClearData() {
    MemoryContextScope scope(0x65);
    items.Clear();
}

// Empties the list before the members are destroyed.
BGSOutfit::~BGSOutfit() {
    ClearData();
}
