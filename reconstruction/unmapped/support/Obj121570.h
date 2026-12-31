// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121570, Construct, Element121570: GUESS(low) STANDIN; original owner and element type are unknown
#pragma once

#include <vector>

struct Element121570;

// The four constructors share the storage at 0x369adc8.
// ElementVector121570, g_vectorStorage369adc8: GUESS(low)
using ElementVector121570 = std::vector<Element121570*>;
alignas(ElementVector121570) extern unsigned char g_vectorStorage369adc8[sizeof(ElementVector121570)];

// Guess: the original may be a constructor of the vector itself, compiled for this one object.
class Obj121570
{
public:
    static std::vector<Element121570*>* Construct();
};
