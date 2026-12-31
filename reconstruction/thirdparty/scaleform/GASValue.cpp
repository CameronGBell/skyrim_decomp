// Source exposure: mixed (community headers and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd12b80 GASPrototypeBase::Functiond12b80
// CI hash: 0xd12b80 ?Functiond12b80@GASPrototypeBase@@QEAA_NPEAVGASObject@@PEAVGASStringContext@@AEBVGASString@@PEAVGASValue@@_N@Z
// FindMemberEntrySensitive, FindMemberEntryInsensitive: GUESS(low) STANDIN; entry lookups for Functiond12b80, with the absent result as null
// a_owner, a_context, a_name, a_value, a_isFirst, entry, member, result, a_members: GUESS(low)
// Adapted bodies: none.
#include "GASValue.h"
#include "ScriptArrayPrototype_d6c160.h"

// Looks up an entry in the member table, or returns null when the name is absent.
static inline GASObjectMemberEntry* FindMemberEntrySensitive(GASObjectMemberTable* a_members, const GASString& a_name)
{
    const std::int64_t index = FindMemberIndexSensitive(a_members, a_name);
    if (index < 0) {
        return nullptr;
    }
    return &a_members->table->entries[index];
}

// Looks up an entry ignoring the case of the name, or returns null when the name is absent.
static inline GASObjectMemberEntry* FindMemberEntryInsensitive(GASObjectMemberTable* a_members, const GASString& a_name)
{
    const GASMemberKey key{&a_name};
    if (a_name.node->lowercase == nullptr) {
        a_name.node->ResolveLowercase();
    }
    const std::int64_t index = FindMemberIndexInsensitive(a_members, &key);
    if (index < 0) {
        return nullptr;
    }
    return &a_members->table->entries[index];
}

// Reads the constructor member of a prototype, or its alternate constructor, or looks the member up in the object.
bool GASPrototypeBase::Functiond12b80(GASObject* a_owner, GASStringContext* a_context, const GASString& a_name, GASValue* a_value, bool a_isFirst)
{
    GASObjectMember member;
    GASValue result(GASValue::kUnset);
    GASObjectMemberTable* const members = &a_owner->members;
    if (a_context->version > GASStringContext::kLastCaseless) {
        GASObjectMemberEntry* const entry = FindMemberEntrySensitive(members, a_name);
        if (entry == nullptr) {
            goto fallback;
        }
        member = entry->member;
        result = member.GetMemberValue();
    } else {
        GASObjectMemberEntry* const entry = FindMemberEntryInsensitive(members, a_name);
        if (entry != nullptr) {
            member = entry->member;
            result = member.GetMemberValue();
        }
    }
    if (result.type != GASValue::kUnset) {
        *a_value = result;
        goto done;
    }
fallback:
    {
        FunctionRef_d6c160 function;
        if (a_isFirst) {
            function = unk20;
        } else {
            function = FunctionRef_d6c160(constructor);
        }
        if (function.function == nullptr) {
            a_value->DropRefs();
            a_value->type = GASValue::kUndefined;
            GASObject* const proto = a_owner->__proto__.get();
            if (proto != nullptr) {
                return proto->FindMember(a_context, a_name, a_value);
            }
        } else {
            AssignFunctionValue(a_value, &function);
        }
    }
done:
    return true;
}
