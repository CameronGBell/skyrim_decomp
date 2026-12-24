// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text_a88c20, heap, local, length, capacity, Data_a88c20, result, Reader_a88c20, unknown, text, Assign_a88c20, Read_a88c20, Functiona88c20, reader, source, output, option: GUESS(low)
#pragma once

struct Text_a88c20
{
    union
    {
        char* heap;
        char local[16];
    };
    unsigned long long length;
    unsigned long long capacity;

    const char* Data_a88c20() const
    {
        const char* result = local;
        if (capacity >= 16)
            result = heap;
        return result;
    }
};

struct Reader_a88c20
{
    unsigned char unknown[80];
    Text_a88c20 text;
};

extern "C" void Assign_a88c20(Text_a88c20*, const char*, unsigned long long);
extern "C" bool Read_a88c20(Reader_a88c20*, const char*, const char*, void*, bool);

extern "C" bool Functiona88c20(Reader_a88c20* reader, const Text_a88c20& source, void* output, bool option);
