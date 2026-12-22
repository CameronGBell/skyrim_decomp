// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdb4190 (unmapped/support/Ownerdb4190_db4190): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerdb60d0, Ownerdb60d0::Functiondb60d0, Calleed27de0, Prefixdb60d0, Prefixdb60d0::Unk_00, unk00, handle, unk08, unk10, unk18: GUESS(low) STANDIN; only what the code uses is declared
// Paramdb60d0, Sinkdb60d0, Sinkdb60d0::Unk_00 to Sinkdb60d0::Unk_0C, Sinkdb60d0::Slot0D, a_handle, a_kind, a_param, a_value: GUESS(low) STANDIN; placeholder names
// kKind: GUESS(low); the kind value the lookup passes, named for its use in Functiondb60d0
#pragma once

#include <cstdint>

// Callee at 0xd27de0: guess: looks up a value for a handle and a kind; declared only, not reconstructed here.
void* Calleed27de0(void* a_handle, std::uint32_t a_kind);

// The parameter object; only the handle slot is declared.
struct Paramdb60d0
{
    std::uint64_t unk00[30];
    void* handle;
};

// The interface the owner reaches through its secondary part.
class Sinkdb60d0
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
class Prefixdb60d0
{
public:
    virtual void Unk_00();  // the first part has a table of its own

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

// An owner whose secondary part, after the first four words, is the sink.
class Ownerdb60d0 : public Prefixdb60d0, public Sinkdb60d0
{
public:
    void Functiondb60d0(Paramdb60d0* a_param);  // compared: 0xdb60d0; looks up a value for the parameter's handle and passes both on to the sink

};
