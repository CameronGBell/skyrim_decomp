// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdb4190 (unmapped/support/Ownerdb4190_db4190): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerdd3560, Ownerdd3560::Functiondd3560, Calleed27de0, Prefixdd3560, Prefixdd3560::Unk_00, unk00, handle, unk08, unk10, unk18: GUESS(low) STANDIN; only what the code uses is declared
// Paramdd3560, Sinkdd3560, Sinkdd3560::Unk_00 to Sinkdd3560::Unk_0C, Sinkdd3560::Slot0D, a_handle, a_kind, a_param, a_value: GUESS(low) STANDIN; placeholder names
// kKind: GUESS(low); the kind value the lookup passes, named for its use in Functiondd3560
#pragma once

#include <cstdint>

// Callee at 0xd27de0: guess: looks up a value for a handle and a kind; declared only, not reconstructed here.
void* Calleed27de0(void* a_handle, std::uint32_t a_kind);

// The parameter object; only the handle slot is declared.
struct Paramdd3560
{
    std::uint64_t unk00[30];
    void* handle;
};

// The interface the owner reaches through its secondary part.
class Sinkdd3560
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Slot0D(void** a_handle, void* a_value);  // slot 0D
};

// The first part of the owner: a table pointer and three words.
class Prefixdd3560
{
public:
    virtual void Unk_00();  // the first part has a table of its own

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

// An owner whose secondary part, after the first four words, is the sink.
class Ownerdd3560 : public Prefixdd3560, public Sinkdd3560
{
public:
    void Functiondd3560(Paramdd3560* a_param);  // compared: 0xdd3560; looks up a value for the parameter's handle and passes both on to the sink

};
