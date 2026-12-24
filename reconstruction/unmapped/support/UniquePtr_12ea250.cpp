// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the standard library's vector over this library's allocator and owning pointer, which the included headers declare; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ea250 UniquePtrVector12ea250::_Destroy
// CI hash: 0x12ea250 ?_Destroy@?$vector@V?$UniquePtr@UItem12ea250@@@bnet@@V?$StdAllocator@V?$UniquePtr@UItem12ea250@@@bnet@@@impl@2@@std@@AEAAXPEAV?$UniquePtr@UItem12ea250@@@bnet@@0@Z
// Adapted bodies: ~UniquePtr, as stated in UniquePtr.h.
#include "UniquePtr_12ea250.h"

// Destroys the owning pointers in [first, last), releasing their objects. The vector's growth at 0x12dbc10 calls it when a
// constructor throws, before it gives the new block back.
template void UniquePtrVector12ea250::_Destroy(bnet::UniquePtr<Item12ea250>*, bnet::UniquePtr<Item12ea250>*);
