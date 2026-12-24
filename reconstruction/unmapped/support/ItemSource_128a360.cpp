// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x128a360 ItemSource<Copied128a360>::CopyRange
// CI hash: 0x128a360 ?CopyRange@?$ItemSource@UCopied128a360@@@@QEAAPEAUCopied128a360@@PEBU2@0PEAU2@@Z
// 0x128a3e0 ItemSource<Copied128a3e0>::CopyRange
// CI hash: 0x128a3e0 ?CopyRange@?$ItemSource@UCopied128a3e0@@@@QEAAPEAUCopied128a3e0@@PEBU2@0PEAU2@@Z
// 0x128a460 ItemSource<Copied128a460>::CopyRange
// CI hash: 0x128a460 ?CopyRange@?$ItemSource@UCopied128a460@@@@QEAAPEAUCopied128a460@@PEBU2@0PEAU2@@Z
// 0x12a3400 ItemSource<Copied12a3400>::CopyRange
// CI hash: 0x12a3400 ?CopyRange@?$ItemSource@UCopied12a3400@@@@QEAAPEAUCopied12a3400@@PEBU2@0PEAU2@@Z
// 0x12f4a20 ItemSource<Copied12f4a20>::CopyRange
// CI hash: 0x12f4a20 ?CopyRange@?$ItemSource@UCopied12f4a20@@@@QEAAPEAUCopied12f4a20@@PEBU2@0PEAU2@@Z
// 0x12f4aa0 ItemSource<Copied12f4aa0>::CopyRange
// CI hash: 0x12f4aa0 ?CopyRange@?$ItemSource@UCopied12f4aa0@@@@QEAAPEAUCopied12f4aa0@@PEBU2@0PEAU2@@Z
// Adapted bodies: none.
#include "ItemSource_128a360.h"

template Copied128a360* ItemSource<Copied128a360>::CopyRange(const Copied128a360*, const Copied128a360*, Copied128a360*);  // Copy 0x12882a0, ~BuiltItems 0x1289040
template Copied128a3e0* ItemSource<Copied128a3e0>::CopyRange(const Copied128a3e0*, const Copied128a3e0*, Copied128a3e0*);  // Copy 0x1288360, ~BuiltItems 0x12890a0
template Copied128a460* ItemSource<Copied128a460>::CopyRange(const Copied128a460*, const Copied128a460*, Copied128a460*);  // Copy 0x12883d0, ~BuiltItems 0x12890e0
template Copied12a3400* ItemSource<Copied12a3400>::CopyRange(const Copied12a3400*, const Copied12a3400*, Copied12a3400*);  // Copy 0x12a0ff0, ~BuiltItems 0x12a1b50
template Copied12f4a20* ItemSource<Copied12f4a20>::CopyRange(const Copied12f4a20*, const Copied12f4a20*, Copied12f4a20*);  // Copy 0x12f3fa0, ~BuiltItems 0x1289000
template Copied12f4aa0* ItemSource<Copied12f4aa0>::CopyRange(const Copied12f4aa0*, const Copied12f4aa0*, Copied12f4aa0*);  // Copy 0x12f4070, ~BuiltItems 0x1289120
