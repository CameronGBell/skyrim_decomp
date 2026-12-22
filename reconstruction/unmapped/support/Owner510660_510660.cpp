// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x504d50 (unmapped/support/Owner504d50_504d50): source copied, names replaced by placeholders.
// 0x510660 Owner510660::Post
// Adapted bodies: none.
// CI hash: 0x510660 ?Post@Owner510660@@SAXPEAXH@Z
#include "Owner510660_510660.h"

// Builds a message from the two arguments and pushes a pointer to it onto the manager's queue.
void Owner510660::Post(void* a_first, std::int32_t a_value)
{
    Message510660 message;
    message.first = a_first;
    message.value18C = a_value;
    void* pending = &message;
    g_manager510660->queue110.Push(&pending);
}
