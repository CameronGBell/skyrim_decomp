// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner3ca1b0, Owner3ca1b0::Function3ca1b0, Owner3ca1b0::data, Owner3ca1b0::unk08, Owner3ca1b0::count, Element3ca1b0, Callee3cb8b0: GUESS(low) STANDIN; only what the code uses is declared
// a_arg, a_element, end, it, result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// An element of the list; the code only passes pointers to it on.
struct Element3ca1b0;

// A list of element pointers that are all checked against one argument.
class Owner3ca1b0
{
public:
    // Checks each element against a_arg in order and returns the first result other than 1; returns 1 when the list is empty or every element gave 1.
    int Function3ca1b0(void* a_arg);  // compared: 0x3ca1b0

    Element3ca1b0** data;   // 00
    std::uint64_t unk08;    // 08
    std::uint32_t count;    // 10
};

// Not reconstructed here; guess: checks one element against an argument; the callee at 0x3cb8b0, parameters guessed.
int Callee3cb8b0(void* a_arg, Element3ca1b0* a_element);
