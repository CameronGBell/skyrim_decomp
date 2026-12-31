// Source exposure: binary-analysis (the pinned image listing; this project's unit std/StdMap12b3030 for 0x12b3030).
// Code origin: copy of this project's std/StdMap12b3030 (0x12b3030), with a larger element type.
// guess: the element type is unknown; StdMapa79c70 is a placeholder for it.
// StdMapa79c70, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, Mapa79c70, Treea79c70: GUESS(low) STANDIN
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <map>
#include <string.h>

// The key and value type of the map.
struct StdMapa79c70
{
    // guess: only the node size fixes how large the element is; the stand-in is that many integers
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18;
};

// order by object bytes so the struct can key a container without naming members
inline bool operator<(StdMapa79c70 const& l, StdMapa79c70 const& r)
{
    return memcmp(&l, &r, sizeof(StdMapa79c70)) < 0;
}

inline bool operator==(StdMapa79c70 const& l, StdMapa79c70 const& r)
{
    return memcmp(&l, &r, sizeof(StdMapa79c70)) == 0;
}
