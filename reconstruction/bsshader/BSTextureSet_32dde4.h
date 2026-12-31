// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing and community class hierarchy.
// TESBoundObject, BSTextureSet, BGSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTextureSet::~BGSTextureSet: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown08, unknown10, unknown18, unknown20, unknown28: GUESS(low)
#pragma once

#include <cstdint>

class TESBoundObject
{
public:
    virtual ~TESBoundObject();      // 00
    std::uint64_t unknown08;        // 08
    std::uint64_t unknown10;        // 10
    std::uint64_t unknown18;        // 18
    std::uint64_t unknown20;        // 20
    std::uint64_t unknown28;        // 28
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BSTextureSet
{
public:
    virtual ~BSTextureSet();        // 00
    std::uint64_t unknown08;        // 08
};
static_assert(sizeof(BSTextureSet) == 0x10, "BSTextureSet size");

class BGSTextureSet : public TESBoundObject, public BSTextureSet
{
public:
    BGSTextureSet();
    ~BGSTextureSet() override;      // secondary-base adjustor at +0x30 enters ~BGSTextureSet
};
