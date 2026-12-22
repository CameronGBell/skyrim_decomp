// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa16010 papyrus::Keyword::SendStoryEventAndWait
// Adapted bodies: BGSStoryEventManager::AddEvent (header), from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 (MIT). The origin check reports Variable::~Variable (header) as similar to powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (GPL-3.0), not opened while drafting; nothing was adapted from those.
#include "Keyword_a16010.h"

// Latent native: sends the keyword's story event and makes the stack wait for its result. When the flag of the
// manager behind g_21a36e8 is clear (guess: the story manager is not ready), it reports an error on the script stack
// and returns false to the script at once. Always returns true.
bool papyrus::Keyword::SendStoryEventAndWait(VM* a_vm, std::uint32_t a_stackId, BGSKeyword* a_self, BGSLocation* a_location, TESObjectREFR* a_ref1, TESObjectREFR* a_ref2, std::int32_t a_value1, std::int32_t a_value2)
{
    if (!g_21a36e8->unkA0) {
        a_vm->TraceStack(kText199a450, a_stackId, Severity::kError);
        a_vm->ReturnFromLatent(a_stackId, Variable(false));
    } else {
        const KeywordStoryEvent event(a_self, a_location, a_ref1, a_ref2, a_value1, a_value2);
        const std::uint32_t     eventID = BGSStoryEventManager::GetSingleton()->AddEvent(event);
        g_latentWaits32590b0->Function9c81a0(eventID, a_stackId, a_vm);
    }
    return true;
}
