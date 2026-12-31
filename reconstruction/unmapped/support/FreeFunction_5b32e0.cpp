// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b32e0 Function5b32e0
// Function5b32e0: GUESS(low)

#include "FreeFunction_5b32e0.h"

// Checks the root script flag, sets it when unset, processes the queried name, clears a member, and runs follow-up updates.
void Function5b32e0(ScriptValue_5b32e0* a_root)
{
    ScriptValue_5b32e0 flag;
    if (!a_root->GetMember(g_member1_5b32e0, &flag) || !flag.IsBool() || !flag.boolean10) {
        a_root->SetMember(g_member2_5b32e0, ScriptValue_5b32e0(true));
    }

    FixedString_5b32e0 name;
    QueryName_5b32e0(a_root, g_key_5b32e0, &name);
    ProcessName1_5b32e0(name.data00);
    ProcessName2_5b32e0(name.data00);
    NotifyFlag_5b32e0(true);

    ScriptValue_5b32e0 empty;
    a_root->SetMember(g_member3_5b32e0, empty);
    UpdateA_5b32e0(a_root);
    UpdateB_5b32e0(a_root);
}
