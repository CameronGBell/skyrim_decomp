// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x32f550 Function32f550
// Adapted bodies: none
#include "FreeFunction_32f550.h"

// Takes the top entry off the stack and stores it in a_out, which is also returned.
// NOTE: original does not check for an empty stack.
Entry32f5a0* Function32f550(Stack32f550* a_stack, Entry32f5a0* a_out)
{
    const std::int32_t index = a_stack->top;
    const Entry32f5a0 entry = a_stack->items[index];
    a_stack->top = index - 1;
    *a_out = entry;
    return a_out;
}
