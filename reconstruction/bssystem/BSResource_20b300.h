// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations; sibling bodies similar to two of ours, named below, no name taken).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_d_f4.cpp:217 resembles Location::~Location
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_d_o2.cpp:837 resembles Location::Unmount
// Adapted bodies: none known. The origin check reports these resemblances; ours are short forms written from the pinned image listing.
// BSResource, BSResource::Location, BSResource::Location::~Location: CRASHLOGGER_PDB(59818@2026.10.24)
// Unmount, DoMount, DoUnmount, mounted: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BSResource
{
public:
    class Location
    {
    public:
        Location();
        // Unmounts the location when it is still mounted.
        virtual ~Location()  // compared: 0x20b1b0, and its deleting form 0x20b300
        {
            Unmount();
        }
        virtual std::uint32_t DoMount();
        virtual void          DoUnmount();

        // Unmounts the location when it is mounted.
        void Unmount()
        {
            if (mounted) {
                DoUnmount();
            }
        }

        bool mounted;  // 08
    };
    static_assert(offsetof(Location, mounted) == 0x08, "mounted offset");
    static_assert(sizeof(Location) == 0x10, "Location size");
};
