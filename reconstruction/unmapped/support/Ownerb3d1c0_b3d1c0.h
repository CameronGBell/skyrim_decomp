// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb3d150 (unmapped/support/Ownerb3d150_b3d150): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerb3d1c0, Bank0b3d1c0, Bank10b3d1c0, Bank18b3d1c0, Bank20b3d1c0, Bank28b3d1c0: GUESS(low); placeholders
// Functionb3d1c0, Unk_00, a_set, a_where, mode, unk08, unk30: GUESS(low) STANDIN; placeholder names
// kMode: GUESS(low); named for its use in the function
#pragma once

#include <cstdint>
#include <new>

// Five polymorphic bases at their offsets; each declares one slot, and the bases at offsets 00 and 28 also declare a data word.
struct Bank0b3d1c0
{
    virtual void Unk_00();
    void* unk08;
};

struct Bank10b3d1c0
{
    virtual void Unk_00();
};

struct Bank18b3d1c0
{
    virtual void Unk_00();
};

struct Bank20b3d1c0
{
    virtual void Unk_00();
};

struct Bank28b3d1c0
{
    virtual void Unk_00();
    void* unk30;
};

class Ownerb3d1c0 : public Bank0b3d1c0, public Bank10b3d1c0, public Bank18b3d1c0, public Bank20b3d1c0, public Bank28b3d1c0
{
public:
    // Constructs the five bases and, when the flag is set, stores the mode value.
    Ownerb3d1c0(std::int32_t a_set)
    {
        if (a_set) {
            mode = kMode;
        }
    }

    // Constructs an Ownerb3d1c0 in caller-supplied storage.
    static void Functionb3d1c0(void* a_where, std::int32_t a_set);  // compared: 0xb3d1c0

    static constexpr std::int32_t kMode = 3;

    std::int32_t mode;  // 0x38
};