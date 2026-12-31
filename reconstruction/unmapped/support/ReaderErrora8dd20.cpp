// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original instantiation of the compiler's standard header template.
// 0xa8dd20 std::deque<>::resize
// CI hash: 0xa8dd20 ?resize@?$deque@UReaderErrora8dd20@@V?$allocator@UReaderErrora8dd20@@@std@@@std@@QEAAX_K@Z
// Adapted bodies: none.
#include "ReaderErrora8dd20.h"

// Adds empty records to the queue or drops records from its back.
template void std::deque<ReaderErrora8dd20>::resize(std::size_t);
