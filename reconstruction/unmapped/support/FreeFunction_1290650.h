// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Target_1290650, Acquire_1290650, Apply_1290650, Function1290650: GUESS(low)
#pragma once

#include <memory>

struct Target_1290650;
std::shared_ptr<Target_1290650> Acquire_1290650(void* source);
void Apply_1290650(Target_1290650* target, unsigned value);

void Function1290650(void* source, unsigned value);
