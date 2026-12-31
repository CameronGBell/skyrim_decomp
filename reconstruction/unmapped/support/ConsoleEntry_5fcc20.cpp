// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5fcc20 ConsoleEntry_5fcc20::`scalar deleting destructor'
// CI hash: 0x5fcc20 ??_GConsoleEntry_5fcc20@@QEAAPEAXI@Z
// 0x5f7950 BNETRequester::PendingRequests::Take_5f7950
// CI hash: 0x5f7950 ?Take_5f7950@PendingRequests@BNETRequester@@QEAA_NPEAVForm32049c0@@AEAURequest@2@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// TextOf, a_text: GUESS(low)
#include "ConsoleEntry_5fcc20.h"

#include "BNETRequester_5f8e60.h"

// The compared function is the deleting destructor; the deleter of a unique pointer makes the compiler write it.
// The call operator of the deleter, which comes with it, is not compared.
template struct std::default_delete<ConsoleEntry_5fcc20>;

// The text of an entry, or an empty text when it has none.
inline const char* TextOf(const Text_5fcc20& a_text)
{
    return a_text.ptr ? static_cast<const char*>(a_text.ptr) : BSStringT_5f8e60::EMPTY;
}

// Looks for the request made for a form, copies it to a_request and forgets it. When there is none, the form is taken off the
// list of those that wait. Returns whether there was a request.
bool BNETRequester::PendingRequests::Take_5f7950(Form32049c0* a_form, Request& a_request)
{
    BSAutoLock<BSCriticalSection> guard(lock);
    bool                 found = false;
    ConsoleEntry_5fcc20* entry = first;
    ConsoleEntry_5fcc20* previous = nullptr;
    while (entry && entry->form != a_form) {
        previous = entry;
        entry = entry->next;
    }
    if (entry) {
        if (previous) {
            previous->next = entry->next;
        } else {
            first = entry->next;
        }
        a_request.unk00 = entry->id;
        BSStringT_5f8e60& name = a_request.name;
        name.Set(TextOf(entry->name));
        a_request.details.unk00 = entry->unk18;
        a_request.details.unk04 = entry->unk1C;
        BSStringT_5f8e60& value = a_request.details.unk08;
        value.Set(TextOf(entry->value));
        found = true;
        delete entry;
        --count;
    } else {
        WaitingForm* before = nullptr;
        WaitingForm* node = waiting;
        while (node && node->form != a_form) {
            before = node;
            node = node->next;
        }
        if (node) {
            if (before) {
                before->next = node->next;
            } else {
                waiting = node->next;
            }
            delete node;
        }
    }
    return found;
}
