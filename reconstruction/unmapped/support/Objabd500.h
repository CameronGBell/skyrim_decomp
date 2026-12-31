// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objabd500, Functionabd500, Entryabd500, address, size, unk10, unk00, entries, before, after, removed, added, a, b, endA, endB: GUESS(low) STANDIN
#pragma once
#include "bshavok/hkArrayOps.h"

struct Entryabd500
{
    std::uintptr_t address;
    std::size_t size;
    std::uint64_t unk10;
};

struct Objabd500
{
    std::uint64_t unk00[2];
    hkArray<Entryabd500> entries;

    static void Functionabd500(const Objabd500& before, const Objabd500& after,
        hkArray<Entryabd500>& removed, hkArray<Entryabd500>& added);
};
