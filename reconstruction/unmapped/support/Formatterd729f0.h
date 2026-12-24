// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// memcpy: OBSERVED; the C runtime import
// FormatterBased729f0, FormatterBased729f0::unk08, FormatterBased729f0::converted, ResultBased729f0, ResultBased729f0::CopyResult, Formatterd729f0, Formatterd729f0::CopyResult, Formatterd729f0::unk20, Formatterd729f0::text, a_out, a_size: GUESS(low) STANDIN; the owner class has no type information in the image. Its constructor places a second table after the flag, and this function sits in that table
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class FormatterBased729f0
{
public:
    virtual ~FormatterBased729f0();

    std::uint64_t unk08;  // 08
    bool converted;       // 10
};
static_assert(sizeof(FormatterBased729f0) == 0x18, "first base size");

class ResultBased729f0
{
public:
    virtual ~ResultBased729f0();
    virtual void CopyResult(void* a_out, std::size_t a_size) const = 0;
};

class Formatterd729f0 : public FormatterBased729f0, public ResultBased729f0
{
public:
    // Copies the text out once there is one.
    void CopyResult(void* a_out, std::size_t a_size) const override;  // compared: 0xd729f0

    std::uint64_t unk20;  // 20
    const char* text;     // 28
};
