// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Obj159ddb0: GUESS(low)
// helper types, members: GUESS(low)
// Construct159ddb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj159ddb0
{
	Obj159ddb0() = default;
	virtual ~Obj159ddb0() = default;
	std::uint64_t field08{};
	std::uint64_t field10{};
	std::uint64_t field18{};
	std::uint64_t field20{};
	std::uint64_t field28{};
	std::uint64_t field30{};
	std::uint64_t field38{};
	std::uint64_t field40{};
	std::uint64_t field48{};
	std::uint64_t field50{};
	std::uint64_t field58{};
	std::uint64_t field60{};
	std::uint64_t field68{};
	std::uint64_t field70{};
	std::uint64_t field78{};
	std::uint64_t field80{};
	std::uint64_t field88{};
	std::uint64_t field90{};
	std::uint64_t field98{};
};
static_assert(sizeof(Obj159ddb0) == 0xA0, "Obj159ddb0 size");
static_assert(offsetof(Obj159ddb0, field98) == 0x98, "Obj159ddb0::field98 offset");

Obj159ddb0* Construct159ddb0(void* a_storage);  // compared: 0x159ddb0
