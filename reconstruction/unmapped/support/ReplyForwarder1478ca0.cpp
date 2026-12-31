// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: operator() is adapted from the merged ReplyForwarder147cf00 and Fail from the merged Operation14868d0, both checked against the pinned image listing; the rest is written from it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1478ca0 ReplyForwarder1478ca0::operator()
// CI hash: 0x1478ca0 ??RReplyForwarder1478ca0@@QEAAXUReplyParams147cf00@@@Z
// Adapted bodies: operator(), from ReplyForwarder147cf00::operator() in unmapped/support/ReplyForwarder147cf00.cpp (this project, CC0-1.0); in the header ReplyOperation1478ca0::Fail, from Operation14868d0::Fail in unmapped/support/Operation14868d0.cpp (this project, CC0-1.0)
#include "ReplyForwarder1478ca0.h"

#include <utility>

// Copies the reply into the callback, ends the operation and puts the callback into the queues.
void ReplyForwarder1478ca0::operator()(ReplyParams147cf00 a_params)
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
