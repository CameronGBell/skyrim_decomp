// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the standard library find_if template.
// SPDX-License-Identifier: CC0-1.0
// Key12f8a90, Entry12f8a90, EntryMap12f8a90, GetKey_1305930, Pred12f8a90, key, a_entry, copy: GUESS(low) STANDIN
// std::find_if: OBSERVED; standard library <algorithm> template instantiation
#pragma once

#include <algorithm>
#include <cstdint>
#include <map>
#include <memory>

struct Key12f8a90;

// Map value holding a shared key retrieved by 0x1305930.
struct Entry12f8a90
{
    // Returns the shared key held by this entry.
    std::shared_ptr<Key12f8a90> GetKey_1305930();  // callee at 0x1305930, declared only
};

using EntryMap12f8a90 = std::map<std::uint64_t, std::shared_ptr<Entry12f8a90>>;

// Predicate matching a map entry whose key equals the stored key.
struct Pred12f8a90
{
    // Copies the entry by value before comparing its key against the stored key.
    bool operator()(const EntryMap12f8a90::value_type& a_entry) const
    {
        EntryMap12f8a90::value_type copy(a_entry);
        return copy.second->GetKey_1305930() == key;
    }

    std::shared_ptr<Key12f8a90> key;
};

namespace std
{
extern template EntryMap12f8a90::iterator find_if(
    EntryMap12f8a90::iterator _First,
    EntryMap12f8a90::iterator _Last,
    Pred12f8a90               _Pred);
}
