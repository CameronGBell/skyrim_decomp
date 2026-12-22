// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdb4190 (unmapped/support/Ownerdb4190_db4190): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerdb4ca0, Ownerdb4ca0::Functiondb4ca0, Calleed27de0, Prefixdb4ca0, Prefixdb4ca0::Unk_00, unk00, handle, unk08, unk10, unk18: GUESS(low) STANDIN; only what the code uses is declared
// Paramdb4ca0, Sinkdb4ca0, Sinkdb4ca0::Unk_00 to Sinkdb4ca0::Unk_0C, Sinkdb4ca0::Slot0D, a_handle, a_kind, a_param, a_value: GUESS(low) STANDIN; placeholder names
// kKind: GUESS(low); the kind value the lookup passes, named for its use in Functiondb4ca0
#pragma once

#include <cstdint>

// Callee at 0xd27de0: guess: looks up a value for a handle and a kind; declared only, not reconstructed here.
void* Calleed27de0(void* a_handle, std::uint32_t a_kind);

// The parameter object; only the handle slot is declared.
struct Paramdb4ca0
{
    std::uint64_t unk00[30];
    void* handle;
};

// The interface the owner reaches through its secondary part.
class Sinkdb4ca0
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
class Prefixdb4ca0
{
public:
    virtual void Unk_00();  // the first part has a table of its own

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

// An owner whose secondary part, after the first four words, is the sink.
class Ownerdb4ca0 : public Prefixdb4ca0, public Sinkdb4ca0
{
public:
    void Functiondb4ca0(Paramdb4ca0* a_param);  // compared: 0xdb4ca0; looks up a value for the parameter's handle and passes both on to the sink

};
