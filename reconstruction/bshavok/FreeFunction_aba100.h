// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, the sources named there).
// Code origin: declarations follow the cited sibling; the names are compared with texts of the program, declared by address.
// SPDX-License-Identifier: CC0-1.0
// BuiltinType, Unknown, Signed8, Signed16, Signed32, Signed64, Unsigned8, Unsigned16, Unsigned32, Unsigned64, Float32, Float64, Boolean, Void: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FreeFunction_aba100, g_name19bfdbc, g_name19bfdc4, g_name19bfdcc, g_name19bfdd4, g_name19bfdd8, g_name19bf278, g_name19bf270, g_name19bf288, g_name19bf280, g_name19bf2a0, g_name19bf298, g_name19bf2b8, g_name19bf2b0, g_name19bf3e0, g_name19bfde0, g_name19bf2c4, g_name19bfde8, g_name19bfdf8, g_name19bfe04, g_name19bfe10, g_name19bfe18, g_name19bfe20, g_name19bfe28, g_name19bfe30, g_name19bfe40, g_name19bfe50, g_name19bfe5c, g_name19bf258, g_name19bfe64: GUESS(low)
// hkSubString, hkBool: from the included header, labelled there
#pragma once

#include <cstdint>

#include "hkSubString.h"

// The built-in types that the name of a type can stand for.
enum BuiltinType : std::int32_t
{
    Unknown = 0,
    Signed8 = 4,
    Signed16,
    Signed32,
    Signed64,
    Unsigned8,
    Unsigned16,
    Unsigned32,
    Unsigned64,
    Float32,
    Float64,
    Boolean,
    Void
};

// The type names that the text of a description may use: the built-in words of C++, the names the library gives its
// number types and the sized integer words of the compiler. They are texts of the program, named by address.
extern const char g_name19bfdbc[];
extern const char g_name19bfdc4[];
extern const char g_name19bfdcc[];
extern const char g_name19bfdd4[];
extern const char g_name19bfdd8[];
extern const char g_name19bf278[];
extern const char g_name19bf270[];
extern const char g_name19bf288[];
extern const char g_name19bf280[];
extern const char g_name19bf2a0[];
extern const char g_name19bf298[];
extern const char g_name19bf2b8[];
extern const char g_name19bf2b0[];
extern const char g_name19bf3e0[];
extern const char g_name19bfde0[];
extern const char g_name19bf2c4[];
extern const char g_name19bfde8[];
extern const char g_name19bfdf8[];
extern const char g_name19bfe04[];
extern const char g_name19bfe10[];
extern const char g_name19bfe18[];
extern const char g_name19bfe20[];
extern const char g_name19bfe28[];
extern const char g_name19bfe30[];
extern const char g_name19bfe40[];
extern const char g_name19bfe50[];
extern const char g_name19bfe5c[];
extern const char g_name19bf258[];
extern const char g_name19bfe64[];

// The built-in type that a name stands for, or Unknown.
BuiltinType FreeFunction_aba100(const hkSubString* name);  // compared: 0xaba100
