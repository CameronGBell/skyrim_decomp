// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerc53be0, Ownerc53be0::Functionc53be0, Ownerc53be0::first, Ownerc53be0::second, Ownerc53be0::third, Fourc53be0, Fourc53be0::bytes, Fourc53be0::Reverse: GUESS(low) STANDIN; placeholder names, only what the code uses is declared
// swap: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <utility>

// Placeholder for a four-byte value stored as separate bytes.
struct Fourc53be0
{
    // Reverses the order of the four bytes in place.
    void Reverse()
    {
        std::swap(bytes[0], bytes[3]);
        std::swap(bytes[1], bytes[2]);
    }

    std::uint8_t bytes[4];  // 00
};

// Placeholder owner: three consecutive four-byte values.
class Ownerc53be0
{
public:
    // Reverses the byte order of each of the three four-byte values in place.
    void Functionc53be0();  // compared: 0xc53be0

    Fourc53be0 first;   // 00
    Fourc53be0 second;  // 04
    Fourc53be0 third;   // 08
};
