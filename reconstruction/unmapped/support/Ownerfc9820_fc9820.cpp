// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x504d50 (unmapped/support/Owner504d50_504d50): source copied, names replaced by placeholders.
// 0xfc9820 Ownerfc9820::Post
// Adapted bodies: none.
// CI hash: 0xfc9820 ?Post@Ownerfc9820@@SAXPEAXH@Z
#include "Ownerfc9820_fc9820.h"

// Builds a message from the two arguments and pushes a pointer to it onto the manager's queue.
void Ownerfc9820::Post(void* a_first, std::int32_t a_value)
{
    Messagefc9820 message;
    message.first = a_first;
    message.value18C = a_value;
    void* pending = &message;
    g_managerfc9820->queue110.Push(&pending);
}
