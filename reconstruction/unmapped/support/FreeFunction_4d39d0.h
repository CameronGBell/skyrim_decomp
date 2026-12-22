// Source exposure: mixed (the pinned image listing; sibling game-code names and body through the shared header bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing; calls BSTArray::Add as declared in bscore/BSTArray_3aa130, the element is declared in FreeFunction_4d1540.
// SPDX-License-Identifier: CC0-1.0
// Function4d39d0, a_array, a_head: GUESS(low) STANDIN; owner and element type are not identified
// Function4d39d0: SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); inlines BSTArray::Add
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include "FreeFunction_4d1540.h"

// Append a copy of an element to a scrap array and return its index.
std::uint32_t Function4d39d0(BSTArray<Head4d1540, BSScrapArrayAllocator>& a_array, const Head4d1540& a_head);
