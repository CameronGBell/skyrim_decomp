// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; from the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x127d2a0 FindLatestMessage_127d2a0
// Adapted bodies: none
#include "FreeFunction_127d2a0.h"

// Goes through the groups that match the language code in use and keeps the newest message with its time in seconds.
void FindLatestMessage_127d2a0(const Span_127d2a0<MessageGroup_127d2a0>& a_groups, LatestMessage_ce7e10& a_latest)
{
    TimePoint_127d2a0 latest;
    for (const MessageGroup_127d2a0& group : a_groups) {
        if (Function12b4de0(group.language)) {
            Span_127d2a0<Message_127d2a0> messages(group.current);
            if (messages.count == 0) {
                messages = Span_127d2a0<Message_127d2a0>(group.fallback);
            }
            for (const Message_127d2a0& message : messages) {
                if (latest < message.time) {
                    latest = message.time;
                    const std::int64_t seconds = message.time.ToSeconds();
                    a_latest.Set(seconds, message.text.Get());
                }
            }
        }
    }
}
