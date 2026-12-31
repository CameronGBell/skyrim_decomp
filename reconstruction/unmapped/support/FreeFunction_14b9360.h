// Source exposure: mixed (the pinned image listing; declarations from bsscript/ObjectBindPolicy_9bd620.h).
// Code origin: original reconstruction from the pinned image listing; reuses bsscript/ObjectBindPolicy_9bd620.h.
// SPDX-License-Identifier: CC0-1.0
// EmptyString17eed0, NonNullString14b9360, TypeInfo14b9360, PropertyTypeInfo14b9360, ObjectTypeInfo14b9360, GetProperty1492270, Function14b9360: GUESS(low) STANDIN
// sParentObjName, sPropertyName, kType, uiPermissions, spGetFunction, spSetFunction, uiAutoVarIndex, uiUserFlags, sDocString: GUESS(low)
// BSFixedString, BSTSmartPointer, BSScript::ObjectTypeInfo, BSScript::IFunction, BSScript::TypeInfo: from bsscript/ObjectBindPolicy_9bd620.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/ObjectBindPolicy_9bd620.h"

// Returns the shared empty BSFixedString instance.
const BSFixedString& EmptyString17eed0();  // callee at 0x17eed0

// Pooled string whose constructor replaces null with the shared empty string and whose destructor is 0x1c69f0.
class NonNullString14b9360 : public BSFixedString
{
public:
    explicit NonNullString14b9360(const char* a_text) :
        BSFixedString(a_text)
    {
        if (!a_text) {
            BSFixedString::operator=(EmptyString17eed0());
        }
    }

    NonNullString14b9360(const NonNullString14b9360&) = default;
    NonNullString14b9360& operator=(const NonNullString14b9360& a_rhs)
    {
        BSFixedString::operator=(a_rhs);
        return *this;
    }
};
static_assert(sizeof(NonNullString14b9360) == 0x08, "NonNullString14b9360 size");

// Script type view with explicit copy assignment matching BSScript::TypeInfo.
class TypeInfo14b9360 : public BSScript::TypeInfo
{
public:
    TypeInfo14b9360& operator=(const TypeInfo14b9360& a_rhs)
    {
        uData.uiAddress = a_rhs.uData.uiAddress;
        return *this;
    }
};
static_assert(sizeof(TypeInfo14b9360) == 0x08, "TypeInfo14b9360 size");

// Property descriptor using NonNullString for parent and property names.
struct PropertyTypeInfo14b9360
{
    BSScript::TypeInfo GetType() const { return kType; }

    NonNullString14b9360                 sParentObjName;  // 00
    NonNullString14b9360                 sPropertyName;   // 08
    TypeInfo14b9360                      kType;           // 10
    std::uint32_t                        uiPermissions;   // 18
    BSTSmartPointer<BSScript::IFunction> spGetFunction;   // 20
    BSTSmartPointer<BSScript::IFunction> spSetFunction;   // 28
    std::uint32_t                        uiAutoVarIndex;  // 30
    std::uint32_t                        uiUserFlags;     // 34
    BSFixedString                        sDocString;      // 38
};
static_assert(sizeof(PropertyTypeInfo14b9360) == 0x40, "PropertyTypeInfo14b9360 size");

// Derived view of ObjectTypeInfo declaring GetProperty returning PropertyTypeInfo14b9360.
class ObjectTypeInfo14b9360 : public BSScript::ObjectTypeInfo
{
public:
    PropertyTypeInfo14b9360 GetProperty1492270(const BSFixedString& a_name, bool a_searchParents) const;  // callee at 0x1492270
};

// Recursively walks ObjectTypeInfo parents to find a property by name, outputting the owning type and property info.
bool Function14b9360(
    void*                                            a_vm,
    const BSTSmartPointer<BSScript::ObjectTypeInfo>& a_typeInfo,
    const char*                                      a_name,
    BSTSmartPointer<BSScript::ObjectTypeInfo>&       a_outOwner,
    PropertyTypeInfo14b9360&                         a_outProp);  // compared: 0x14b9360
