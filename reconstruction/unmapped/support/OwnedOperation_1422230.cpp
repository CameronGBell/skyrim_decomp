// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1422230 OwnedOperation<7, 271>::SetOwner
// CI hash: 0x1422230 ?SetOwner@?$OwnedOperation@$06$0BAP@@@QEAAXPEAX@Z
// 0x147aee0 OwnedOperation<29, 17>::SetOwner
// CI hash: 0x147aee0 ?SetOwner@?$OwnedOperation@$0BN@$0BB@@@QEAAXPEAX@Z
// 0x147af40 OwnedOperation<7, 18>::SetOwner
// CI hash: 0x147af40 ?SetOwner@?$OwnedOperation@$06$0BC@@@QEAAXPEAX@Z
// 0x147b080 OwnedOperation<6, 17>::SetOwner
// CI hash: 0x147b080 ?SetOwner@?$OwnedOperation@$05$0BB@@@QEAAXPEAX@Z
// 0x14844d0 OwnedOperation<10, 26>::SetOwner
// CI hash: 0x14844d0 ?SetOwner@?$OwnedOperation@$09$0BK@@@QEAAXPEAX@Z
// 0x1484520 OwnedOperation<69, 17>::SetOwner
// CI hash: 0x1484520 ?SetOwner@?$OwnedOperation@$0EF@$0BB@@@QEAAXPEAX@Z
// 0x1484580 OwnedOperation<47, 18>::SetOwner
// CI hash: 0x1484580 ?SetOwner@?$OwnedOperation@$0CP@$0BC@@@QEAAXPEAX@Z
// 0x1484620 OwnedOperation<528, 17>::SetOwner
// CI hash: 0x1484620 ?SetOwner@?$OwnedOperation@$0CBA@$0BB@@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "OwnedOperation_1422230.h"

template void OwnedOperation<29, 17>::SetOwner(void*);
template void OwnedOperation<7, 18>::SetOwner(void*);
template void OwnedOperation<6, 17>::SetOwner(void*);
template void OwnedOperation<7, 271>::SetOwner(void*);
template void OwnedOperation<10, 26>::SetOwner(void*);
template void OwnedOperation<69, 17>::SetOwner(void*);
template void OwnedOperation<47, 18>::SetOwner(void*);
template void OwnedOperation<528, 17>::SetOwner(void*);
