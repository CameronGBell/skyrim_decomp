// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd45490 MovieActionQueue::Clear
// 0xd46b60 GFxMovieRoot::RunActions
// 0xd4aca0 MovieActionQueue::AddAction
// 0xd53280 GFxMovieRoot::SetViewport
// 0xd55490 MovieActionQueue::Iterator::GetNext
// CI hash: 0xd45490 ?Clear@MovieActionQueue@@QEAAXXZ
// CI hash: 0xd46b60 ?RunActions@GFxMovieRoot@@QEAAXXZ
// CI hash: 0xd4aca0 ?AddAction@MovieActionQueue@@QEAAPEAUQueuedAction@@H@Z
// CI hash: 0xd55490 ?GetNext@Iterator@MovieActionQueue@@QEAAPEAUQueuedAction@@XZ
// CI hash: 0xd53280 ?SetViewport@GFxMovieRoot@@QEAAXAEBUGViewport@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "MovieActionQueue_d45490.h"

// Makes room for an action behind the last one that was added with its priority. Returns null when there is no memory.
QueuedAction* MovieActionQueue::AddAction(int a_priority)
{
    QueuedAction* action;
    if (freeActions) {
        action = freeActions;
        freeActions = action->next;
        action->next = nullptr;
        --freeCount;
    } else {
        action = new (heap) QueuedAction();
        if (!action) {
            return nullptr;
        }
    }

    ActionList& list = lists[a_priority];
    if (!list.lastAdded) {
        action->next = list.first;
        list.first = action;
    } else {
        action->next = list.lastAdded->next;
        list.lastAdded->next = action;
    }
    list.lastAdded = action;
    if (!action->next) {
        list.last = action;
    }
    action->queueId = currentId;
    ++changeCount;
    return action;
}

// Takes the next action out of the queue; the search starts again at the first priority when something was added.
// The action that was returned before goes back to the queue.
QueuedAction* MovieActionQueue::Iterator::GetNext()
{
    if (queue->changeCount != changeCount) {
        priority = 0;
        changeCount = queue->changeCount;
    }

    QueuedAction* found = queue->lists[priority].first;
    while (!found && ++priority < kPriorityCount) {
        found = queue->lists[priority].first;
    }
    if (found) {
        if (found == queue->lists[priority].lastAdded) {
            queue->lists[priority].lastAdded = found->next;
        }
        queue->lists[priority].first = found->next;
        found->next = nullptr;
    }
    // NOTE: original quirk: when no action is left, priority is one past the last list, and this reads behind the lists, where changeCount
    // is. If that is zero, freeActions, currentId and freeCount are cleared too.
    if (!queue->lists[priority].first) {
        queue->lists[priority].lastAdded = nullptr;
        queue->lists[priority].last = nullptr;
    }
    if (action) {
        queue->FreeAction(action);
    }
    action = found;
    return found;
}

// Takes out every waiting action without running it.
void MovieActionQueue::Clear()
{
    Iterator iterator(this);
    while (iterator.GetNext()) {
    }
}

// Runs every waiting action whose clip still takes part.
void GFxMovieRoot::RunActions()
{
    MovieActionQueue::Iterator iterator(&actionQueue);
    while (QueuedAction* action = iterator.GetNext()) {
        GFxASCharacter* character = action->character.get();
        if (character && !character->IgnoresActions()) {
            switch (action->type) {
            case QueuedAction::kScript:
                character->RunScript(action->script.get());
                break;
            case QueuedAction::kEvent:
                character->RunEvent(&action->event);
                break;
            case QueuedAction::kFunction:
                character->CallFunction(&action->function, &action->arguments);
                break;
            case QueuedAction::kNativeCall:
                character->CallNativeFunction(action->nativeFunction, &action->arguments);
                break;
            default:
                break;
            }
        }
    }
}

// Takes over a new viewport. The Stage object hears of it when the visible part changes, or when the scale mode lets scripts see the new size.
void GFxMovieRoot::SetViewport(const GViewport& a_viewport)
{
    // What the movie shows until the new viewport is stored below.
    const GViewport&   current = viewport;
    const std::int32_t oldLeft = current.left;
    const std::int32_t oldTop = current.top;
    const std::int32_t oldWidth = current.width;
    const std::int32_t oldHeight = current.height;
    const float        oldScale = current.scale;
    const float        oldAspectRatio = current.aspectRatio;

    dirtyFlags |= kViewportChanged;
    viewport = a_viewport;

    const GRectF oldRect(visibleRect);
    UpdateViewport_d54c00();

    if (oldRect.left != visibleRect.left || oldRect.right != visibleRect.right || oldRect.top != visibleRect.top || oldRect.bottom != visibleRect.bottom ||
        (scaleMode == kNoScale && (oldWidth != viewport.width || oldHeight != viewport.height || oldLeft != viewport.left || oldTop != viewport.top ||
                                      oldScale != viewport.scale || oldAspectRatio != viewport.aspectRatio)) ||
        (scaleMode != kExactFit && (oldWidth != viewport.width || oldHeight != viewport.height || oldAspectRatio != viewport.aspectRatio))) {
        if (GetLevelMovie(0)) {
            QueuedAction* const action = actionQueue.AddAction(4);
            if (action) {
                action->SetNativeCall(GetLevelMovie(0), NotifyStageResize_db1060);
            }
        }
    }
}