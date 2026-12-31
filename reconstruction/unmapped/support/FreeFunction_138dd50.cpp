// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; includes Allocator3356368.h.
// SPDX-License-Identifier: CC0-1.0
// 0x138dd50 Function138dd50
// Adapted bodies: none
// Allocator3356368, g_allocator3356368, acquire, release: from Allocator3356368.h, labelled there
#include "FreeFunction_138dd50.h"

// Replaces the contents of a_vec with the character range [a_first, a_last).
void Function138dd50(std::vector<char, ByteAllocator_138dd50<char>>* a_vec, const char* a_first, const char* a_last)
{
    a_vec->assign(a_first, a_last);
}
