// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout follows the existing TESQuest unit.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, TESQuest::scenes, BGSScene, BSTArray, BSTArray::data, BSTArray::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSScene::parentQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bsscript/GameFunctions_366a30.h
// TESQuest::Function3d14e0, BGSScene::Function3a8060: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest;

class BGSScene
{
public:
    void Function3a8060(bool a_start);  // callee at 0x3a8060

    std::uint8_t unk00[0x98];  // 00
    TESQuest*    parentQuest;  // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");

template <class T>
struct BSTArray
{
    T* data;  // 00
    std::uint32_t unk08[2];
    std::uint32_t size;  // 10
    std::uint32_t unk14;
};

class TESQuest
{
public:
    void Function3d14e0();  // compared: 0x3d14e0

    std::uint8_t unk00[0x208];
    BSTArray<BGSScene*> scenes;  // 208
};
