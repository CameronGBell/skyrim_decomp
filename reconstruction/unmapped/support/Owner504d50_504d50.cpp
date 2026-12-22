// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// 0x504d50 Owner504d50::Post
// Adapted bodies: none.
// CI hash: 0x504d50 ?Post@Owner504d50@@SAXPEAXH@Z
#include "Owner504d50_504d50.h"

// Builds a message from the two arguments and pushes a pointer to it onto the manager's queue.
void Owner504d50::Post(void* a_first, std::int32_t a_value)
{
    Message504d50 message;
    message.first = a_first;
    message.value18C = a_value;
    void* pending = &message;
    g_manager504d50->queue110.Push(&pending);
}
