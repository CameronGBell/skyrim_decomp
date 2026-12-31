// Source exposure: mixed (the pinned image listing and community declarations through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ac6d0 JournalCloseRequest::Invoke
// CI hash: 0x9ac6d0 ?Invoke@JournalCloseRequest@@QEAAXXZ
// Adapted bodies: none in this file. The header labels its own.
#include "JournalCloseRequest_9ac6d0.h"

// Preserves the numeric selection, restores state and requests a single close.
void JournalCloseRequest::Invoke()
{
    Menu* owner = menu;
    if (owner && !owner->closing) {
        const auto* values = args;
        if ((values[1].type & GFxValue::kTypeMask) == GFxValue::kNumber &&
            (values[2].type & GFxValue::kTypeMask) == GFxValue::kNumber) {
            const double second = values[2].number;
            g_journalSelection[0] = static_cast<unsigned>(values[1].number);
            g_journalSelection[1] = static_cast<unsigned>(second);
        }
        g_journalState->Restore(owner->first, owner->second);
        g_journalQueue->AddMessage(g_journalNames->journal, static_cast<UI_MESSAGE_TYPE>(3), nullptr);
        owner->closing = true;
    }
}
