// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the standard library's vector over this library's allocator and owning pointer, which the included headers declare; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item12ea250: GUESS(low) STANDIN; what the owning pointers point to is unknown
// UniquePtrVector12ea250: GUESS(low); bnet::UniquePtr and bnet::impl::StdAllocator are labelled in the included headers
#pragma once

#include <vector>

#include "StdAllocator.h"
#include "UniquePtr.h"

struct Item12ea250;

using UniquePtrVector12ea250 = std::vector<bnet::UniquePtr<Item12ea250>, bnet::impl::StdAllocator<bnet::UniquePtr<Item12ea250>>>;
