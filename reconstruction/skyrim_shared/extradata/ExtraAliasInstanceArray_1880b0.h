// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAliasInstanceArray, ExtraAliasInstanceArray::aliases, ExtraAliasInstanceArray::lock, BGSRefAliasInstanceData, BGSRefAliasInstanceData::quest, BGSRefAliasInstanceData::alias, BGSRefAliasInstanceData::instancedPackages, TESQuest, TESPackage, BGSBaseAlias, BGSBaseAlias::aliasName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRefAliasInstanceData, BGSBaseAlias: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::data, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAliasInstanceArray, ExtraAliasInstanceArray::aliases, ExtraAliasInstanceArray::lock: CRASHLOGGER_PDB(59818@2026.10.24); the same layout
// AliasNameString, AliasNameString::c_str, AliasNameString::_data: GUESS(low) STANDIN
// ExtraAliasInstanceArray::Function1880b0, DebugOutput, DebugOutput::Print, BSTArray::_data, BSTArray::_capacity, BSTArray::_unk0C, BSTArray::_unk14, a_index, a_output, a_first, a_second, a_format, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, g_questAliasFormat, g_packageFormat: GUESS(low)
// The owner is inferred from the layout this function shares with the other ExtraAliasInstanceArray members. No table refers to it.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../forms/TESForm_1467c0.h"

// The engine's growable array, reduced to its data pointer and element count.
template <class T>
class BSTArray
{
public:
    // The element at the given position.
    inline T operator[](std::uint32_t a_index) const { return *(data() + a_index); }
    inline T* data() const { return _data; }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _unk0C;     // 0C
    std::uint32_t size;       // 10
    std::uint32_t _unk14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class TESQuest : public TESForm
{
};

class TESPackage : public TESForm
{
};

// The pooled string handle of an alias name, reduced to its character pointer.
class AliasNameString
{
public:
    // The pooled characters.
    inline const char* c_str() const { return _data; }

    const char* _data;  // 00
};

// Partial view: the alias name is the pooled string at 0x08.
class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();  // 00

    AliasNameString aliasName;  // 08
};

// One filled alias held by the reference.
struct BGSRefAliasInstanceData
{
    TESQuest*                    quest;              // 00
    const BGSBaseAlias*          alias;              // 08
    const BSTArray<TESPackage*>* instancedPackages;  // 10
};
static_assert(sizeof(BGSRefAliasInstanceData) == 0x18, "BGSRefAliasInstanceData size");

// The object the description is written to; only its seventh virtual is used.
class DebugOutput
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Print(std::int32_t a_first, std::int32_t a_second, const char* a_format, ...);  // 06
};

extern const char g_questAliasFormat[];
extern const char g_packageFormat[];

// Partial view: the members the function touches.
class ExtraAliasInstanceArray
{
public:
    void Function1880b0(DebugOutput* a_output);  // compared: 0x1880b0

    std::uint8_t                       unk00[0x10];  // 00
    BSTArray<BGSRefAliasInstanceData*> aliases;      // 10
    BSReadWriteLock                    lock;         // 28
};
static_assert(offsetof(ExtraAliasInstanceArray, aliases) == 0x10, "aliases offset");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "lock offset");
