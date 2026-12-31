// Source exposure: mixed (the pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction using the pinned image listing and the included value and reference declarations.
// SPDX-License-Identifier: CC0-1.0
// TaggedValue_cf6890, ReleaseInterface_cf6890, WideText_cf6890, DisplayHandle_cf6890: GUESS(low) STANDIN; inferred from the opposite reference operation and the handle destructor
// ObjectRelease, AsCollectedObject, a_data, a_value, type, handle, references, unk10, owner, Type, kKindMask, NarrowString, WideString, Object, Array, DisplayObject: GUESS(low)
#pragma once

#include "thirdparty/scaleform/GFxValue_cf5c00.h"
#include "thirdparty/scaleform/GRefCountImplCore.h"
#include "FreeFunction_d0bb00.h"

struct TaggedValue_cf6890 : GFxValue
{
    static constexpr std::uint32_t kKindMask = 0x8F;

    enum class Type : std::uint32_t
    {
        NarrowString = 4,
        WideString = 5,
        Object = 6,
        Array = 7,
        DisplayObject = 8
    };

    ObjectInterface* owner;  // 00
    std::uint32_t type;      // 08
};

class WideText_cf6890 : public GRefCountImpl
{
public:
    std::uint64_t unk10;  // 10
};

struct DisplayHandle_cf6890 : GNewOverrideBase
{
    ~DisplayHandle_cf6890();  // callee at 0xd30920
    std::int32_t references;  // 00
};

RefNode_d0bb00* AsCollectedObject(void* a_data);  // callee at 0xd14790

class ReleaseInterface_cf6890 : public GFxValue::ObjectInterface
{
public:
    void ObjectRelease(const TaggedValue_cf6890* a_value, void* a_data);
};
