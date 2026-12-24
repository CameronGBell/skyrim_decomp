// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8d1e80, Block_8d1e80, Input_8d1e80, Context_8d1e80, Buffer_8d1e80, Location_8d1e80, words, unknown, value, current, data, buffer, offset, Prepare_8d1e80, Reserve_8d1e80, Finish_8d1e80, Address_8d1e80, Replace_8d1e80: GUESS(low)
#pragma once

struct Block_8d1e80 {
    unsigned words[4];
};

struct Input_8d1e80 {
    unsigned char unknown[40];
    Block_8d1e80 value;
};

struct Location_8d1e80;
struct Context_8d1e80 {
    unsigned char unknown[296];
    Block_8d1e80 current;
    Block_8d1e80 Prepare_8d1e80(const Block_8d1e80*);
    Location_8d1e80 Reserve_8d1e80(unsigned);
};

struct Buffer_8d1e80 {
    unsigned char* data;
};

struct Location_8d1e80 {
    Buffer_8d1e80* buffer;
    unsigned offset;

    unsigned char* Address_8d1e80() const
    {
        return buffer ? buffer->data + offset : nullptr;
    }
};

extern "C" {
void Finish_8d1e80(Context_8d1e80*, unsigned);
}

inline void Replace_8d1e80(const Input_8d1e80* input, Context_8d1e80* context)
{
    auto next = context->Prepare_8d1e80(&input->value);
    Block_8d1e80 previous = context->current;
    auto* destination = context->Reserve_8d1e80(sizeof(previous)).Address_8d1e80();
// NOTE: The unconditional store assumes reservation succeeded.
    *reinterpret_cast<Block_8d1e80*>(destination) = previous;
    context->current = next;
}

void Function8d1e80(const Input_8d1e80* input, Context_8d1e80* context);
