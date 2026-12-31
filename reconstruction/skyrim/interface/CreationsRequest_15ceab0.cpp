// Source exposure: mixed (the pinned image listing; skyrim/interface/CreationsRequest.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, using this project's CreationsRequest.h.
// 0x15ceab0 CreationsRequest::AskAgain6
// CI hash: 0x15ceab0 ?AskAgain6@CreationsRequest@@SAXXZ
// Adapted bodies: none.
// c_str: from skyrim/interface/CreationsString.h, labelled there
#include "CreationsRequest_15ceab0.h"

// BUG: the request is not checked; when no request has the number 6, this writes through a null pointer.
void CreationsRequest::AskAgain6()
{
    CreationsRequest* request = FindById(kId_6);
    request->isComplete = false;
    AskForContent(request->id, request->name.c_str(), 0, request->event);
}
