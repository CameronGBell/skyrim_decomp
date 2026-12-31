// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NiPSysBombModifier, NiPSysBombModifier::Functionfa7100, NiPSysBombModifier::NiPSysBombModifier: GUESS(low)
// BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, NiPSysModifier, NiPSysModifier::NiPSysModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// ORDER, ORDER::kSpawn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiRefObject.h
// linkedObject, bombPosition, field44, field48, field4C, field50, BombPosition, g_vtbl_fa7100: GUESS(low); member meanings guessed from the copies the body makes
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../declarations/NiRefObject.h"

class NiAVObject;

class NiObject : public NiRefObject
{
public:
    NiObject();
};

class BSFixedString
{
public:
    BSFixedString();
    ~BSFixedString();

    const char* data;  // 00
};

enum class ORDER : std::uint32_t
{
    kSpawn = 4000
};

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier(const BSFixedString& a_name, ORDER a_order);

    BSFixedString name;      // 10
    ORDER order;             // 18
    std::uint32_t unk1C;     // 1C
    void* target;            // 20
    bool active;             // 28
    std::uint8_t pad29[7];   // 29
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

struct BombPosition
{
    std::uint32_t x;  // 00
    std::uint32_t y;  // 04
    std::uint32_t z;  // 08
};

extern std::uint8_t g_vtbl_fa7100[];

class NiPSysBombModifier : public NiPSysModifier
{
public:
    NiPSysBombModifier(std::uint64_t a_arg2, NiAVObject* a_linkedObject, const BombPosition* a_bombPosition,
        float a_field44, float a_field48, std::uint32_t a_field4C, std::uint32_t a_field50);  // compared: 0xfa7100
    NiPSysBombModifier* Functionfa7100(std::uint64_t a_arg2, NiAVObject* a_linkedObject, const BombPosition* a_bombPosition,
        float a_field44, float a_field48, std::uint32_t a_field4C, std::uint32_t a_field50);

    NiAVObject* linkedObject;  // 30
    std::uint32_t bombPosition[3];  // 38
    float field44;             // 44
    float field48;             // 48
    std::uint32_t field4C;     // 4C
    std::uint32_t field50;     // 50
};
static_assert(sizeof(NiPSysBombModifier) == 0x58, "NiPSysBombModifier size");
static_assert(offsetof(NiPSysBombModifier, linkedObject) == 0x30, "linkedObject offset");
static_assert(offsetof(NiPSysBombModifier, bombPosition) == 0x38, "bombPosition offset");
