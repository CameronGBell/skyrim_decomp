// Source exposure: mixed (the pinned image listing; the cited sibling decompilation; community headers and the sources of the included bsscript/Actor_6c5220.h, labelled there).
// Code origin: MagicTarget::ResultsCollector::ReportResults is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MagicTarget::ResultsCollector::ReportResults, from src/f4staging/f4blk_140c60000_c_o2.cpp (0x140c6c330) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_c_o2.cpp:327
// 0x5d1ae0 MagicTarget::ResultsCollector::ReportResults
// CI hash: 0x5d1ae0 ?ReportResults@ResultsCollector@MagicTarget@@QEAAXXZ
#include "MagicTarget_5d1ae0.h"

// The size of the message buffer, with its terminator.
static constexpr std::size_t kMessageSize = 1024;

// Shows a message when the target resisted every part that counts of a spell the player cast. A spell of the plain kind
// that works by touch shows none.
void MagicTarget::ResultsCollector::ReportResults()
{
    if (!pCaster) {
        return;
    }
    if (!pTarget) {
        return;
    }
    if (!pSpell) {
        return;
    }
    if (pCaster != g_actor31df300) {
        return;
    }
    if (!pSpell->GetFullNameLength()) {
        return;
    }
    if (pSpell->GetSpellType() == MagicSystem::SpellType::kSpell) {
        if (pSpell->GetDelivery() == MagicSystem::Delivery::kTouch) {
            return;
        }
    }
    if (usImmunities == 0) {
        return;
    }
    if (usImmunities != usNonTrivials) {
        return;
    }
    Actor* actor = pTarget->GetOwnerActor();
    if (!actor) {
        return;
    }
    if (actor->GetBaseObject()->GetObjectFullNameLength() == 0) {
        return;
    }
    char message[kMessageSize];
    message[0] = 0;
    const char* format = g_messageFormat20af908;
    const char* spellName = pSpell->GetFullName();
    const char* name = actor->GetReferenceName();
    Function118990(message, kMessageSize, format, name, spellName);
    if (message[0] == 0) {
        return;
    }
    ShowNotification991a30(message, nullptr, true);
}
