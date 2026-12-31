// Near miss: 82.71% | inline-set
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd96340 GFxEditTextCharacter::OnScroll
// Adapted bodies: none
#include "include/d96340/GFxEditTextCharacter_d96340.h"

// Tells the script listeners of the field that the text was scrolled. One message is enough: nothing is added while the
// same call still waits.
void GFxEditTextCharacter::OnScroll()
{
    GFxEditTextCharacter& self = *this;
    GASEnvironment* const env = self.GetEnvironment();
    QueuedAction          call;
    call.SetNativeCall(&self, BroadcastFromScript_d8f260, nullptr);
    if (!env->GetMovieRoot()->queuedActions.Find_d47cb0(4, call)) {
        GASValueArray arguments;
        arguments.PushBack(GASValue(GASString(env->GetStringManager()->CreateConstStringNode(g_onScroller1a30188, sizeof(g_onScroller1a30188) - 1, 0))));
        arguments.PushBack(GASValue(&self));
        QueuedAction* const action = env->GetMovieRoot()->queuedActions.AddAction(4);
        action->SetNativeCall(&self, BroadcastFromScript_d8f260, &arguments);
    }
}
