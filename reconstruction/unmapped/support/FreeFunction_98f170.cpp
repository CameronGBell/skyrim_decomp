// Source exposure: mixed (community headers, Fallout 4 symbol file through bscore/MemoryManager.h, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; SaveRequest follows skyrim/interface/UISaveLoadManager_98f550.h and FxResponseArgs follows skyrim/interface/FxDelegateArgs_94bb30.h (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x98f170 Function98f170
// Adapted bodies: FxResponseArgsBase_98f170 and FxResponseArgs_98f170 follow skyrim/interface/FxDelegateArgs_94bb30.h (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h, MIT).
#include "FreeFunction_98f170.h"

// Dispatches a save-load UI event by type, forwarding to manager handlers, queuing a request, or invoking a movie callback.
bool Function98f170(
    UISaveLoadManager_98f170*   a_this,
    const SaveLoadEvent_98f170* a_event,
    MoviePtr_98f170*            a_movie)
{
    bool handled = true;
    switch (a_event->type) {
    case 3:
        a_this->HandleCase3(a_movie, false);
        break;
    case 4:
        a_this->HandleCase4(a_movie);
        break;
    case 5: {
        RequestPointer_98f170 request(new SaveRequest_98f170(kRequestFlags_98f170, 1));
        g_saveLoadManager_98f170->QueueRequest(request);
        break;
    }
    case 6:
        a_this->HandleCase6(a_movie);
        break;
    case 1:
    case 2:
    case 7:
    case 8:
    case 9:
    case 10:
    case 12:
        UISaveLoadManager_98f170::InvokeCallback(a_event, a_movie);
        break;
    default:
        handled = false;
        break;
    }
    return handled;
}
