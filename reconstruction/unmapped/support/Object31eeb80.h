// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x2cb270 (reconstruction/skyrim_shared/world/TESObjectCELL_2cb270.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function5058a0, Function5058e0, Object31eeb80, Member110, ForEach506030, ForEach5061d0, g_object31eeb80, unk000, unk110, Action, action, Visitor, visitor, a_visitor: STANDIN GUESS(low); named by address
#pragma once

#include <cstdint>

// What is done with each item; it holds nothing.
struct Action
{
};

// What the member's two functions get: a reference to the action.
struct Visitor
{
    Action& action;  // 00
};

// A member that runs a visitor over its contents.
class Member110
{
public:
    void ForEach506030(Visitor& a_visitor);  // callee at 0x506030
    void ForEach5061d0(Visitor& a_visitor);  // callee at 0x5061d0
};

class Object31eeb80
{
public:
    std::uint8_t unk000[0x110];  // 000
    Member110    unk110;         // 110
};

extern Object31eeb80* g_object31eeb80;

// Both run an action over the global object's member.
void Function5058a0();
void Function5058e0();
