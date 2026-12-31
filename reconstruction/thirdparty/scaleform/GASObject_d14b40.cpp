// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
// 0xd14b40 GASObjectInterface::Watch
// 0xd135f0 GASObject::Functiond135f0
// CI hash: 0xd14b40 ?Watch@GASObjectInterface@@UEAA_NPEAVGASStringContext@@AEBVASConstString@@AEBVFunctionReference@@AEBVGASValue@@@Z
// CI hash: 0xd135f0 ?Functiond135f0@GASObject@@QEAA_NPEAVGASEnvironment@@AEBVASConstString@@AEBVGASValue@@PEAV4@@Z
#include "GASObject_d14b40.h"

// Records the function and value to call when the named member changes.
bool GASObjectInterface::Watch(GASStringContext* a_context, const ASConstString& a_name,
                               const FunctionReference& a_function, const GASValue& a_userData)
{
    WatchTable::Value value;
    value.function = a_function;
    value.userData = a_userData;

    WatchTable* table = watchTable;
    if (!table) {
        table = InitializeWatchTable(static_cast<WatchTable*>(a_context->globalContext->heap->Alloc(sizeof(WatchTable), 0)));
        watchTable = table;
    }

    const WatchIterator it = table->Find(a_name, a_context->version > 6);
    if (it.IsEnd()) {
        WatchTable::NodeRef nodeRef(a_name, value);
        table->Add(table, nodeRef, a_name.node->flagsAndHash);
    } else {
        it.hash->table->entries[it.index].value = value;
    }
    return true;
}

// Runs the watch function after a member changes, passing the name, old and new values and user data.
bool GASObject::Functiond135f0(GASEnvironment* a_env, const ASConstString& a_name,
                               const GASValue& a_value, GASValue* a_result)
{
    GASValue oldValue;
    interface.GetMemberRaw(a_env, a_name, &oldValue);

    GASValue result;
    const WatchTable::Value* watch = WatchTable::FindValue(interface.watchTable, a_name, a_env->version > 6);
    if (!watch || !interface.watchTable) {
        return false;
    }

    GASObjectInterface* thisObject = &interface;
    GFxASCharacter* character = nullptr;
    {
        new (a_env->stack.Push()) GASValue(watch->userData);
        new (a_env->stack.Push()) GASValue(a_value);
        new (a_env->stack.Push()) GASValue(oldValue);
        a_env->stack.PushCopy(GASValue(a_name));

        // Keep the character alive while its watched member is handled.
        character = GetCharacter();
        if (character) {
            ++character->refCount;
            thisObject = &character->interface;
        }
        watch->function.Invoke(ScriptCall(&result, thisObject, a_env, 4, a_env->stack.TopIndex()));
    }

    a_env->stack.PopItems(4);
    *a_result = result;
    if (character) {
        character->Release();
    }
    return true;
}
