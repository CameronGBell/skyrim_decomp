// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objecta83e60, Objecta840c0, Objecta86b20, Objecta88770, Objecta8ef70, Objectaa6920, Objectac52a0, Objectac52b0, Objectacaef0, Objectb1d3a0, Objectb2a990, Objectb79b20: GUESS(low) STANDIN; each class holds the functions that lie together and agree on its members
// GetCount08, Lacks48, Raise28, Raise29, Raise2A, Set08, Set18, Set20, Set28, Set38, Set48: GUESS(low); named after the offsets they use
// unk00, unk08, unk18, unk20, unk28, unk29, unk2A, unk30, unk38, unk40, unk48: GUESS(low); named by offset, the types follow the instructions
#pragma once

#include <cstdint>

class Objecta83e60
{
public:
    void Raise29();

    std::uint8_t unk00[0x29];  // 00
    bool         unk29;        // 29
};

class Objecta840c0
{
public:
    void Raise28();

    std::uint8_t unk00[0x28];  // 00
    bool         unk28;        // 28
};

class Objecta86b20
{
public:
    bool Lacks48() const;

    std::uint8_t unk00[0x48];  // 00
    void*        unk48;        // 48
};

class Objecta88770
{
public:
    void Raise2A();

    std::uint8_t unk00[0x2A];  // 00
    bool         unk2A;        // 2A
};

class Objecta8ef70
{
public:
    void Set20(void* a_value);
    void Set18(void* a_value);

    std::uint8_t unk00[0x18];  // 00
    void*        unk18;        // 18
    void*        unk20;        // 20
};

class Objectaa6920
{
public:
    std::uint32_t GetCount08() const;

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
};

class Objectac52a0
{
public:
    std::uint32_t GetCount08() const;

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
};

class Objectac52b0
{
public:
    std::uint32_t GetCount08() const;

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
};

class Objectacaef0
{
public:
    void Set38(void* a_value);
    void Set48(void* a_value);
    void Set28(void* a_value);

    std::uint8_t unk00[0x28];  // 00
    void*        unk28;        // 28
    std::uint8_t unk30[0x8];   // 30
    void*        unk38;        // 38
    std::uint8_t unk40[0x8];   // 40
    void*        unk48;        // 48
};

class Objectb1d3a0
{
public:
    void Set08(std::uint32_t a_value);

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
};

class Objectb2a990
{
public:
    void Set18(void* a_value);

    std::uint8_t unk00[0x18];  // 00
    void*        unk18;        // 18
};

class Objectb79b20
{
public:
    void Set38(float a_value);

    std::uint8_t unk00[0x38];  // 00
    float        unk38;        // 38
};
