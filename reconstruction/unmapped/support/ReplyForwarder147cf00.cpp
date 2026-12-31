// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x147cf00 ReplyForwarder147cf00::operator()
// CI hash: 0x147cf00 ??RReplyForwarder147cf00@@QEAAXUReplyParams147cf00@@@Z
// Adapted bodies: none
#include "ReplyForwarder147cf00.h"

#include <utility>

// Copies the reply into the callback, ends the operation and puts the callback into the queues.
void ReplyForwarder147cf00::operator()(ReplyParams147cf00 a_params)
{
    operation->callback->params.requestId = a_params.requestId;
    operation->callback->params.result = a_params.result;
    operation->callback->params.text = a_params.text;
    if (a_params.result == 0) {
        operation->isDone = true;
    } else {
        operation->Fail(a_params.result, a_params.text.Get());
    }
    queues.Push(std::move(operation->callback));
}
