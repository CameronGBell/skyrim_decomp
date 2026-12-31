// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through GASPrototypeBase.h and Cxformd6dcf0.h).
// Code origin: original reconstruction written from the pinned image listing; follows GASPrototypeBase.h and GASBitmapFilterObject_ddd540.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FilterPoint_de0410, FilterColor_de0410, FilterParams_de0410, FilterObject_de0410, FilterProto_de0410, g_functions_1a3a228, GetFilterFunctions_de0410: GUESS(low) STANDIN
// GASObject, GASStringContext, FunctionRef, NameFunction, MemberFlags, ScriptPrototype, Cxformd6dcf0: from GASPrototypeBase.h and Cxformd6dcf0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Cxformd6dcf0.h"
#include "../../thirdparty/scaleform/GASPrototypeBase.h"

extern const NameFunction g_functions_1a3a228[];

const NameFunction* GetFilterFunctions_de0410();

inline const NameFunction* GetFilterFunctions_de0410()
{
    return g_functions_1a3a228;
}

struct FilterPoint_de0410
{
    FilterPoint_de0410() : x(0.0f), y(0.0f) {}

    float x;
    float y;
};

struct FilterColor_de0410
{
    FilterColor_de0410() {}

    std::uint32_t colorData;
};

struct FilterParams_de0410
{
    FilterParams_de0410() : mode(0), blurX(5.0f), blurY(5.0f), passes(1), strength(1.0f) {}

    std::uint32_t mode;
    float blurX;
    float blurY;
    std::uint32_t passes;
    FilterPoint_de0410 offset;
    FilterColor_de0410 color;
    FilterColor_de0410 color2;
    float strength;
    Cxformd6dcf0 cxform;
};
static_assert(offsetof(FilterParams_de0410, cxform) == 0x24, "FilterParams_de0410::cxform offset");
static_assert(sizeof(FilterParams_de0410) == 0x44, "FilterParams_de0410 size");

class FilterObject_de0410 : public GASObject
{
public:
    FilterObject_de0410(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~FilterObject_de0410() override;

    std::uint8_t unk68;
    std::uint32_t unk6C;
    FilterParams_de0410 params70;
    std::uint64_t unkB8[10];
};
static_assert(offsetof(FilterObject_de0410, params70) == 0x70, "params70 offset");
static_assert(sizeof(FilterObject_de0410) == 0x108, "FilterObject_de0410 size");

class FilterProto_de0410 : public ScriptPrototype<FilterObject_de0410>
{
public:
    FilterProto_de0410(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xde0410
    ~FilterProto_de0410() override;
};
static_assert(sizeof(FilterProto_de0410) == 0x148, "FilterProto_de0410 size");
