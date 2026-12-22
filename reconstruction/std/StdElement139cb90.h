// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// StdElement139cb90: GUESS(low) STANDIN; the element type is unknown and its size does not show in the compared code
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

// An empty stand-in for an object that hands out shared pointers to itself.
struct StdElement139cb90 : std::enable_shared_from_this<StdElement139cb90>
{
};
