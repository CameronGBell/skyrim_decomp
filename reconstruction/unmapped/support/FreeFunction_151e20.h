// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: adapted from the merged twin 0x247c10 (unmapped/support/FreeFunction_247c10) and written from the pinned image listing.
// Adapted bodies: RefObj_151e20, SmartPtr_151e20 and Holder_151e20 follow the classes of unmapped/support/FreeFunction_247c10.h.
// SPDX-License-Identifier: CC0-1.0
// Function151e20: GUESS(low)
// prev, replacement, RefObj_151e20, field08, refCount10, IncRef, current, expected, updated, DecRefCount, SmartPtr_151e20, ptr, a_rhs, old, Holder_151e20, slot00, a_self, a_newVal, a_outOld: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_151e20
{
	virtual ~RefObj_151e20();

	std::uint64_t field08;
	std::uint32_t refCount10;

	// Takes one reference.
	void IncRef()
	{
		std::uint32_t current = refCount10;
		std::uint32_t expected;
		do {
			expected = current;
			const std::uint32_t updated = current + 0x1000u;
			// Atomically increment the upper-bit reference count by one step.
			// volatile: the intrinsic takes the count word as volatile long*; the count is updated atomically.
			current = static_cast<std::uint32_t>(_InterlockedCompareExchange(
				reinterpret_cast<volatile long*>(&refCount10),
				static_cast<long>(updated),
				static_cast<long>(current)));
		} while (current != expected);
	}

	// Drops one reference and returns the word that holds the count.
	std::uint32_t DecRefCount()
	{
		std::uint32_t current = refCount10;
		std::uint32_t expected;
		std::uint32_t updated;
		do {
			expected = current;
			updated = current - 0x1000u;
			// Atomically decrement the upper-bit reference count by one step.
			// volatile: the intrinsic takes the count word as volatile long*; the count is updated atomically.
			current = static_cast<std::uint32_t>(_InterlockedCompareExchange(
				reinterpret_cast<volatile long*>(&refCount10),
				static_cast<long>(updated),
				static_cast<long>(current)));
		} while (current != expected);
		return updated;
	}
};

static_assert(offsetof(RefObj_151e20, refCount10) == 0x10, "RefObj_151e20::refCount10 offset");

struct SmartPtr_151e20
{
	RefObj_151e20* ptr;

	// Takes another object and lets go of the one held before.
	SmartPtr_151e20& operator=(RefObj_151e20* a_rhs)
	{
		RefObj_151e20* const old = ptr;
		if (a_rhs != old) {
			if (a_rhs != nullptr) {
				a_rhs->IncRef();
			}
			ptr = a_rhs;
			if (old != nullptr && (old->DecRefCount() & 0xFFFFF000u) == 0u) {
				delete old;
			}
		}
		return *this;
	}
};

struct Holder_151e20
{
	RefObj_151e20* slot00;
};

static_assert(offsetof(Holder_151e20, slot00) == 0x00, "Holder_151e20::slot00 offset");

bool Function151e20(Holder_151e20* a_self, const SmartPtr_151e20& a_newVal, SmartPtr_151e20& a_outOld);
