// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Holder12fa910, Holder12faa70, Holder12faca0, Holder12fadb0, Holder12fae20, Holder13e4060, Holder130a4c0, Holder130a5b0, Holder137a980: GUESS(low) STANDIN; the classes are not known, only their size and what their destructors run
// HolderBase, SmallHolderBase, ElementPairBase, ElementPair, LargeElement, SmallElement, elements, pair: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low)
#pragma once

#include <cstdint>

// The two element types; each has its destructor out of line.
struct LargeElement
{
    ~LargeElement();  // callee at 0x12f9f20

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

struct SmallElement
{
    ~SmallElement();  // callee at 0x130a340

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// The base every holder destroys last; it ends where the pair begins.
template <int Words>
class HolderBase
{
public:
    virtual ~HolderBase();  // callee at 0x13825b0

    std::uint64_t unk08;             // 08
    std::uint64_t unk10[Words - 1];  // 10
};

class ElementPairBase
{
public:
    virtual ~ElementPairBase() {}
};

template <class Element>
class ElementPair : public ElementPairBase
{
public:
    std::uint64_t unk08;        // 08
    Element       elements[2];  // 10
};

class Holder12fa910 : public HolderBase<28>
{
public:
    Holder12fa910();

    ElementPair<LargeElement> pair;  // E8
};
static_assert(sizeof(Holder12fa910) == 0x178, "the size its deleting destructor frees");

class Holder12faa70 : public HolderBase<28>
{
public:
    Holder12faa70();

    ElementPair<LargeElement> pair;  // E8
};
static_assert(sizeof(Holder12faa70) == 0x178, "the size its deleting destructor frees");

class Holder12faca0 : public HolderBase<28>
{
public:
    Holder12faca0();

    ElementPair<LargeElement> pair;  // E8
};
static_assert(sizeof(Holder12faca0) == 0x178, "the size its deleting destructor frees");

class Holder12fadb0 : public HolderBase<28>
{
public:
    Holder12fadb0();

    ElementPair<LargeElement> pair;  // E8
};
static_assert(sizeof(Holder12fadb0) == 0x178, "the size its deleting destructor frees");

class Holder12fae20 : public HolderBase<28>
{
public:
    Holder12fae20();

    ElementPair<LargeElement> pair;  // E8
};
static_assert(sizeof(Holder12fae20) == 0x178, "the size its deleting destructor frees");

class Holder13e4060 : public HolderBase<28>
{
public:
    Holder13e4060();

    ElementPair<LargeElement> pair;  // E8
};
static_assert(sizeof(Holder13e4060) == 0x178, "the size its deleting destructor frees");

class Holder130a4c0 : public HolderBase<27>
{
public:
    Holder130a4c0();

    ElementPair<SmallElement> pair;  // E0
};
static_assert(sizeof(Holder130a4c0) == 0x120, "the size its deleting destructor frees");

class Holder130a5b0 : public HolderBase<27>
{
public:
    Holder130a5b0();

    ElementPair<SmallElement> pair;  // E0
};
static_assert(sizeof(Holder130a5b0) == 0x120, "the size its deleting destructor frees");

class Holder137a980 : public HolderBase<27>
{
public:
    Holder137a980();

    ElementPair<SmallElement> pair;  // E0
};
static_assert(sizeof(Holder137a980) == 0x120, "the size its deleting destructor frees");
