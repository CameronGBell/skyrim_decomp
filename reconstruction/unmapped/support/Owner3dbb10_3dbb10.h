// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x3ca1b0 (unmapped/support/Owner3ca1b0_3ca1b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner3dbb10, Owner3dbb10::Function3dbb10, Owner3dbb10::data, Owner3dbb10::unk08, Owner3dbb10::count, Element3dbb10, Callee3deaf0: GUESS(low) STANDIN; only what the code uses is declared
// a_arg, a_element, end, it, result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// An element of the list; the code only passes pointers to it on.
struct Element3dbb10;

// A list of element pointers that are all checked against one argument.
class Owner3dbb10
{
public:
    // Checks each element against a_arg in order and returns the first result other than 1; returns 1 when the list is empty or every element gave 1.
    int Function3dbb10(void* a_arg);  // compared: 0x3dbb10

    Element3dbb10** data;   // 00
    std::uint64_t unk08;    // 08
    std::uint32_t count;    // 10
};

// Not reconstructed here; guess: checks one element against an argument; the callee at 0x3deaf0, parameters guessed.
int Callee3deaf0(void* a_arg, Element3dbb10* a_element);
