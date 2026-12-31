// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ShaderMacro, Set, symbol, value: GUESS(low)
#pragma once

// One preprocessor definition handed to the shader compiler; a list ends with an all-null entry.
struct ShaderMacro
{
    // Fills both fields of one definition.
    void Set(const char* a_name, const char* a_definition)
    {
        symbol = a_name;
        value = a_definition;
    }

    const char* symbol;  // 00
    const char* value;   // 08
};
static_assert(0x10 == sizeof(ShaderMacro), "two text pointers per macro");
