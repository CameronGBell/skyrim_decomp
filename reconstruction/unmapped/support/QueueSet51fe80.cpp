// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x19d710 (reconstruction/unmapped/support/Obj19d710.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x51fe80 QueueSet51fe80<Node51fe80,16>::Push
// CI hash: 0x51fe80 ?Push@?$QueueSet51fe80@UNode51fe80@@$0BA@@@QEAAXPEAUNode51fe80@@I@Z
// 0x664e40 QueueSet51fe80<Node664e40,32>::Push
// CI hash: 0x664e40 ?Push@?$QueueSet51fe80@UNode664e40@@$0CA@@@QEAAXPEAUNode664e40@@I@Z
// Adapted bodies: none.
#include "QueueSet51fe80.h"

// The two sets whose append the image keeps out of line; the body is in the template.
template void QueueSet51fe80<Node51fe80, 16>::Push(Node51fe80*, std::uint32_t);
template void QueueSet51fe80<Node664e40, 32>::Push(Node664e40*, std::uint32_t);
