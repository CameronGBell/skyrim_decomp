// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PairObject, unk00, kind, ObjectPair, first, second, hkpPairHandler, Unk01, Handle, hkpPairDispatcher, Dispatch, handlers: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct PairObject
{
    std::uint32_t unk00;  // 0
    std::int8_t   kind;   // 4
};
struct ObjectPair
{
    const PairObject* first;   // 00
    const PairObject* second;  // 08
};
class hkpPairHandler
{
public:
    virtual ~hkpPairHandler();
    virtual void Unk01();
    virtual void Handle(const ObjectPair& a_pair);
};
class hkpPairDispatcher
{
public:
    void Dispatch(const ObjectPair* a_pairs, std::int32_t a_numPairs);
    hkpPairHandler* handlers[8][8];  // 00
};
