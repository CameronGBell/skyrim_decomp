// Source exposure: mixed (the pinned image listing; merged Scaleform header thirdparty/scaleform/GASFnCall_d0c840.h; CommonLibSSE-NG GHashSetBase declarations).
// Code origin: original reconstruction from the pinned image listing; hash lookup and removal follow CommonLibSSE-NG GHashSetBase.h; script types come from GASFnCall_d0c840.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: StickyVarTable_d510a0::FindIndexCore and RemoveAlt follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:493 and RemoveAlt (MIT), in the shape of thirdparty/scaleform/CallbackTable_d2d5c0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd510a0 Functiond510a0
#include "FreeFunction_d510a0.h"

// Applies sticky variables registered for a character's path, freeing non-permanent entries and updating or removing the table record.
void Functiond510a0(MovieRoot_d510a0* a_root, CharacterView_d510a0* a_character)
{
    const ASConstString&  path = a_character->GetHandle()->path;
    StickyVarTable_d510a0& table = a_root->stickyVars;
    StickyVarPair_d510a0*  pair = table.FindPair(path);
    if (!pair) {
        return;
    }

    StickyVarNode_d510a0* const head = pair->value;
    StickyVarNode_d510a0*       keptHead = nullptr;
    StickyVarNode_d510a0*       keptTail = nullptr;

    if (head) {
        StickyVarNode_d510a0* node = head;
        do {
            std::uint8_t flags = 0;
            a_character->SetMemberRaw(a_character->GetASEnvironment(), node->name, node->value, flags);

            StickyVarNode_d510a0* const next = node->next;
            if (node->permanent) {
                if (!keptHead) {
                    keptHead = node;
                    keptTail = node;
                    node->next = nullptr;
                } else {
                    keptTail->next = node;
                    keptTail = node;
                    node->next = nullptr;
                }
            } else {
                node->~StickyVarNode_d510a0();
                g_globalHeap3275ae0->Free(node);
            }
            node = next;
        } while (node);
    }

    if (keptHead) {
        if (keptHead != head) {
            table.Set_d51b40(path, keptHead);
        }
    } else {
        table.RemoveAlt(path);
    }
}
