// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image, community boundary metadata and existing project declarations).
// Code origin: original reconstruction. Parameter roles inferred from the corresponding target routines.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
// 0x1159270 PtrOffsetTail2::Op1159270
// CI hash: 0x1159270 ?Op1159270@PtrOffsetTail2@@SAXPEAUIndexOwner@Tail2@@PEBUIndexKey@3@PEAX@Z
// 0x124b070 PtrOffsetTail2::Op124b070
// CI hash: 0x124b070 ?Op124b070@PtrOffsetTail2@@SAIPEAUVisitOwner@Tail2@@PEAUVisitor@3@@Z
// 0x125dd10 PtrOffsetTail2::Op125dd10
// CI hash: 0x125dd10 ?Op125dd10@PtrOffsetTail2@@SAXPEAUArrayOwner@Tail2@@PEBUArrayStorage@3@@Z
// 0x125dee0 PtrOffsetTail2::Op125dee0
// CI hash: 0x125dee0 ?Op125dee0@PtrOffsetTail2@@SA_NPEBUArrayOwner@Tail2@@PEAUArrayStorage@3@@Z
// 0x125df30 PtrOffsetTail2::Op125df30
// CI hash: 0x125df30 ?Op125df30@PtrOffsetTail2@@SAXPEAUArrayOwner@Tail2@@PEBUArrayStorage@3@@Z
#include "PtrOffsetTail2.h"

using namespace Tail2;

// Forward a key and value to the index.
void PtrOffsetTail2::Op1159270(IndexOwner* owner, const IndexKey* key, void* value)
{
    Target_11506c0(&owner->index, key, value);
}

// Dispatch the embedded record to the visitor.
std::uint32_t PtrOffsetTail2::Op124b070(VisitOwner* owner, Visitor* visitor)
{
    return Target_11ebbf0(&owner->record, visitor);
}

// Update the first array.
void PtrOffsetTail2::Op125dd10(ArrayOwner* owner, const ArrayStorage* source)
{
    Target_5ac640(&owner->first, source);
}

// Copy the second array into the destination.
bool PtrOffsetTail2::Op125dee0(const ArrayOwner* owner, ArrayStorage* destination)
{
    return Target_1262870(&owner->second, destination);
}

// Update the final array.
void PtrOffsetTail2::Op125df30(ArrayOwner* owner, const ArrayStorage* source)
{
    Target_5ac640(&owner->last, source);
}
