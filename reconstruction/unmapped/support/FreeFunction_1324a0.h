// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1324a0, Callback1324a0, Queue1324a0, begin, end: GUESS(low)
#pragma once

#include <functional>
#include <new>

using Callback1324a0 = std::function<void()>;

struct Queue1324a0
{
    Callback1324a0* begin;
    Callback1324a0* end;
};

void Function1324a0(Queue1324a0* queue, const Callback1324a0& callback);
