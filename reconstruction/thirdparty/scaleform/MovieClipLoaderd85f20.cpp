// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd85f20 MovieClipLoaderd85f20::NotifyLoadInit
// CI hash: 0xd85f20 ?NotifyLoadInit@MovieClipLoaderd85f20@@UEAAXPEAUEnvironmentd85f20@@PEAVCharacterd0bc90@@@Z
// 0xd86240 MovieClipLoaderd85f20::NotifyLoadStart
// CI hash: 0xd86240 ?NotifyLoadStart@MovieClipLoaderd85f20@@UEAAXPEAUEnvironmentd85f20@@PEAVCharacterd0bc90@@@Z
// 0xd85c70 MovieClipLoaderd85f20::NotifyLoadComplete
// CI hash: 0xd85c70 ?NotifyLoadComplete@MovieClipLoaderd85f20@@UEAAXPEAUEnvironmentd85f20@@PEAVCharacterd0bc90@@H@Z
// 0xd883f0 DataLoaderd883f0::NotifyLoad
// CI hash: 0xd883f0 ?NotifyLoad@DataLoaderd883f0@@QEAAXPEAUEnvironmentd85f20@@_N@Z
// 0xd882f0 DataLoaderd883f0::NotifyHttpStatus
// CI hash: 0xd882f0 ?NotifyHttpStatus@DataLoaderd883f0@@QEAAXPEAUEnvironmentd85f20@@N@Z
// 0xe56100 DataLoadere56100::NotifyLoad
// CI hash: 0xe56100 ?NotifyLoad@DataLoadere56100@@QEAAXPEAUEnvironmentd85f20@@_N@Z
// Adapted bodies: none.
#include "MovieClipLoaderd85f20.h"

#include "GASAsBroadcaster_db8f50.h"

// Tells the listeners of an object about an event whose arguments are on top of the stack.
static inline void BroadcastEvent(Environmentd85f20* a_environment, GASObject* a_object, const Stringd85f20& a_eventName, std::uint32_t a_argumentIndex, std::uint32_t a_argumentCount = 1)
{
    GASAsBroadcaster::BroadcastMessage(a_environment, static_cast<GASObjectInterface*>(a_object), &a_eventName, a_argumentCount, a_argumentIndex);
}

// The movie is loaded. guess: its first frame has run by then.
void MovieClipLoaderd85f20::NotifyLoadInit(Environmentd85f20* a_environment, Characterd0bc90* a_target)
{
    new (a_environment->stack.Push()) GASValuecf69d0(a_target);
    BroadcastEvent(a_environment, this, a_environment->CreateString(g_text1a2d928, 10), a_environment->stack.TopIndex());
    a_environment->stack.Pop();
}

// guess: the movie begins to load.
void MovieClipLoaderd85f20::NotifyLoadStart(Environmentd85f20* a_environment, Characterd0bc90* a_target)
{
    new (a_environment->stack.Push()) GASValuecf69d0(a_target);
    BroadcastEvent(a_environment, this, a_environment->CreateString(g_text1a2d8f8, 11), a_environment->stack.TopIndex());
    a_environment->stack.Pop();
}

// Takes two items off the stack; the slow way is only needed when they are not on one page.
static inline void PopTwo(PagedStackcf69d0<GASValuecf69d0>& a_stack)
{
    if (a_stack.current - 2 < a_stack.pageStart) {
        std::uint32_t left = 2;
        do {
            a_stack.Pop();
        } while (--left);
    } else {
        a_stack.current->~GASValuecf69d0();
        --a_stack.current;
        a_stack.current->~GASValuecf69d0();
        --a_stack.current;
    }
}

// The listeners get the character and the number.
void MovieClipLoaderd85f20::NotifyLoadComplete(Environmentd85f20* a_environment, Characterd0bc90* a_target, std::int32_t a_status)
{
    new (a_environment->stack.Push()) IntegerValued85c70(a_status);
    new (a_environment->stack.Push()) GASValuecf69d0(a_target);
    BroadcastEvent(a_environment, this, a_environment->CreateString(g_eventName1a2e7f8, 14), a_environment->stack.TopIndex(), 2);
    PopTwo(a_environment->stack);
}

// guess: the data are there, or the load has failed; a_success tells which.
void DataLoaderd883f0::NotifyLoad(Environmentd85f20* a_environment, bool a_success)
{
    new (a_environment->stack.Push()) GASValuecf69d0(a_success);
    BroadcastEvent(a_environment, this, a_environment->CreateString(g_text1a2d870, 6), a_environment->stack.TopIndex());
    a_environment->stack.Pop();
}

// guess: the data are there, or the load has failed; a_success tells which.
void DataLoadere56100::NotifyLoad(Environmentd85f20* a_environment, bool a_success)
{
    new (a_environment->stack.Push()) GASValuecf69d0(a_success);
    BroadcastEvent(a_environment, this, a_environment->CreateString(g_text1a2d870, 6), a_environment->stack.TopIndex());
    a_environment->stack.Pop();
}

// guess: the server has answered with a status number.
void DataLoaderd883f0::NotifyHttpStatus(Environmentd85f20* a_environment, double a_status)
{
    new (a_environment->stack.Push()) NumberValued882f0(a_status);
    BroadcastEvent(a_environment, this, a_environment->CreateString(g_text1a2ed38, 12), a_environment->stack.TopIndex());
    a_environment->stack.Pop();
}
