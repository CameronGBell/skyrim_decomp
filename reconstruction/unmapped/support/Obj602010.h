// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj602010, Function602010, Sample602010, Group602010, AddSample602010 and members: GUESS(low) STANDIN
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray_ce0cb0: GUESS(low); via bscore/BSTArray_ce0cb0.h
#pragma once
#include "bscore/BSTArray_ce0cb0.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"

struct Sample602010
{
    // Copy both points and start with an empty list.
    Sample602010(float value, const NiPoint3& a, const NiPoint3& b) :
        weight(value), first(a), second(b) {}

    float weight;
    NiPoint3 first;
    NiPoint3 second;
    BSTArray_ce0cb0<std::uint32_t> items;
};

static_assert(sizeof(Sample602010) == 0x38, "sample stride");

// The caller passes a destination and one sample, and returns the resulting index.
std::uint32_t AddSample602010(BSTArray_ce0cb0<Sample602010>& destination, const Sample602010& sample);  // callee at 0x6036b0

struct Group602010
{
    const void* key;
    std::uint8_t unk08[0x48];
    BSTArray_ce0cb0<Sample602010> target;
    std::uint8_t unk68[0x08];
};
static_assert(sizeof(Group602010) == 0x70, "group stride");

struct Obj602010
{
    std::uint32_t Function602010(const void* key, float weight, const NiPoint3& first, const NiPoint3& second);

    // The first group in the array.
    Group602010* GroupData() { return static_cast<Group602010*>(groups.data); }

    // Number of groups available for lookup.
    std::uint32_t GroupCount() const { return groups.size; }

    // Return the first matching index or the missing index sentinel.
    std::uint32_t FindGroup(const void* key)
    {
        std::uint32_t found = 0xFFFFFFFF;
        for (std::uint32_t i = 0; i < GroupCount() && found == 0xFFFFFFFF; ++i) {
            if (GroupData()[i].key == key) {
                found = i;
            }
        }
        return found;
    }

    std::uint64_t unk00;
    BSTArray_ce0cb0<Group602010> groups;
    BSTArray_ce0cb0<Sample602010> fallback;
};
