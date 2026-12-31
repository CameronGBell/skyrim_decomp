// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x92c020 Function92c020
// Adapted bodies: none
#include "FreeFunction_92c020.h"

// Queues a menu hide message unless suppressed, then closes and releases the menu movie.
void Function92c020(CallbackArgs_92c020* a_args)
{
    MenuState_92c020* const state = a_args->state;
    if (!state->skipHide) {
        g_uiMessageQueue_92c020->AddMessage(g_interfaceStrings_92c020->menuName, 3, nullptr);
    }
    state->flag38 = false;
    if (state->movie) {
        state->movie->Close();
        Movie_92c020* const movie = state->movie;
        if (movie) {
            state->movie = nullptr;
            movie->Release();
        }
    }
}
