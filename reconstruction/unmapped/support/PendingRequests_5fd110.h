// Source exposure: mixed (the pinned image listing; declarations of the included headers).
// Code origin: written from the pinned image listing; the entry and the request types come from this project's BNETRequester_5f8e60.h and ConsoleEntry_5fcc20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WaitingForm5fd110, Platform5fd110, g_platform31e0138, TextOf, SameText5fd110, Function5fccb0, Function1257f70, Function5fd110, a_id, a_name, a_first, a_details, a_waiting, a_form, a_handler, a_list, a_text, a_second, text: GUESS(low) STANDIN; other merged headers declare g_platform31e0138 with their own views of the platform
// _stricmp: the C library's function
// Adapted bodies: none
#pragma once

#include "BNETRequester_5f8e60.h"

extern "C" __declspec(dllimport) int _stricmp(const char* a_first, const char* a_second);

using WaitingForm5fd110 = BNETRequester::PendingRequests::WaitingForm;

// The client of the online service.
class Platform5fd110
{
public:
    // guess: gives up the request that a_form stands for; the function only passes its argument on.
    void Function1257f70(Form32049c0* a_form);  // callee at 0x1257f70, declared only
};

extern Platform5fd110* g_platform31e0138;  // global at 0x31e0138

// Adds a form with its handler to the end of a_list. The merged FreeFunction_5fccb0.h declares it with its own views of the
// form and of the list.
void Function5fccb0(Form32049c0* a_form, std::shared_ptr<void> a_handler, WaitingForm5fd110** a_list);  // callee at 0x5fccb0, declared only

// The text of an entry, or an empty text when it has none.
inline const char* TextOf(const Text_5fcc20& a_text)
{
    return a_text.ptr ? static_cast<const char*>(a_text.ptr) : BSStringT_5f8e60::EMPTY;
}

// Tells whether an entry's text is a_name, whatever the case of the letters; no name agrees with no text.
inline bool SameText5fd110(const Text_5fcc20& a_text, const char* a_name)
{
    const char* text = TextOf(a_text);
    if (a_name) {
        if (_stricmp(text, a_name) == 0) {
            return true;
        }
    } else if (!a_text.ptr) {
        return true;
    }
    return false;
}

// Removes the request with a_id and a_name from the list a_first and copies its details; false when there is none.
bool Function5fd110(std::int32_t a_id, const char* a_name, ConsoleEntry_5fcc20*& a_first, BNETRequester::Details& a_details, WaitingForm5fd110** a_waiting);  // compared: 0x5fd110
