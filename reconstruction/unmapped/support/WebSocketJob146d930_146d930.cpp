// Source exposure: mixed (the pinned image listing; through the headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x146d930 WebSocketJob146d930::Function146d930
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// CI hash: 0x146d930 ?Function146d930@WebSocketJob146d930@@QEAA?AVAsyncOperationProxy@bnet@@AEBUFrameBytes146dc10@@W4FrameKind146dc10@@PEAVCallbackQueue1435cf0@@PEBV?$Callback@UEmptyReply1302780@bnet@@UErrorInfo146b780@@@3@@Z
// Adapted bodies: the refusal, from Connection146b780::Send146b780 in unmapped/support/Connection146b780.cpp (this project, CC0-1.0)
#include "WebSocketJob146d930_146d930.h"

#include <utility>

bnet::AsyncOperationProxy WebSocketJob146d930::Function146d930(const FrameBytes146dc10& a_payload, FrameKind146dc10 a_kind, CallbackQueue1435cf0* a_queue,
                                                               const FrameReply146d930* a_callback)
{
    if (!closed.load() && peer && !peer->Slot04()) {
        const LockedFrameSender146d930 locked = handle.Lock14671f0();
        FrameSender146d930* const sender = locked.sender;
        if (sender) {
            constexpr int kLevel = 0;
            if (!LogFilter_128c360(gLogChannel_20d5020, kLevel)) {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kLevel) {
                    Obj12f8170::Function12f8170(kLevel, g_text1b1cf10, Function146d190(static_cast<unsigned char>(a_kind)), a_payload.length, GetId());
                }
                if (LogSinkEn_128c1a0(kLevel, gLogChannel_20d5020)) {
                    Obj12f81e0::Function12f81e0(kLevel, g_text1b1cf10, Function146d190(static_cast<unsigned char>(a_kind)), a_payload.length, GetId());
                }
            }
            return sender->Slot01(a_payload, a_kind, a_queue, a_callback);
        }
    }
    bnet::AsyncOperationProxy proxy(kDisconnectedError);
    auto refusal = a_callback->Clone();
    refusal->params.requestId = proxy.number;
    refusal->params.result = kDisconnectedError;
    refusal->params.info = ErrorInfo146b780(Text_1b00840);
    a_queue->Add(std::move(refusal));
    return proxy;
}
