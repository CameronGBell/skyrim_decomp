// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, CrashLogger PDB names, community declarations and reported sibling similarities through the shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// hkpGskCache, vertices, dimA, dimB: declared and labelled in hkpConvexListAgent_c8c8f0.h
// hkpGskManifold, Point, numContactPoints, points, dimensions, indices: declared and labelled in hkpGskManifold.h
// FindContact, ContactStatus, kMissing, kFound, kInvalidated, ReadVertex, offset, a_key, a_manifold, a_cache: GUESS(low)
// count, pool, point, i, size, value, kOffsetShift: GUESS(low)
#pragma once

#include <cstring>
#include <utility>
#include "hkpConvexListAgent_c8c8f0.h"
#include "hkpGskManifold.h"

static_assert(sizeof(hkpGskManifold::Point) == 8, "Contact record stride");

enum class ContactStatus
{
    kMissing,
    kFound,
    kInvalidated
};

// The packed vertex pool follows the point records. Each key encodes a byte offset above its three low bits.
inline std::uint16_t ReadVertex(const hkpGskManifold& a_manifold, std::uint8_t a_key)
{
    constexpr unsigned kOffsetShift = 3;
    std::uint16_t value;
    const auto* pool = reinterpret_cast<const unsigned char*>(a_manifold.points);
    const auto offset = a_manifold.numContactPoints * sizeof(hkpGskManifold::Point) + (a_key >> kOffsetShift);
    std::memcpy(&value, pool + offset, sizeof(value));
    return value;
}

// The flexible storage holds numContactPoints records followed by the packed vertex pool.
// Each active feature has one or more vertices per shape, four in total at most.
// Each key used by a feature must address a complete vertex ID inside that pool.
ContactStatus FindContact(hkpGskManifold& a_manifold, const hkpGskCache& a_cache);
