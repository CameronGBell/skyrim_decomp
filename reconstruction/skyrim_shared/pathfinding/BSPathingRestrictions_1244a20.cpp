// Source exposure: mixed (the pinned image listing; bodies of momusdigital/f4_decomp@ac7151ed through the origin check; community declarations, CrashLogger PDB names, fo4-private@1b765c70, momusdigital/f4_decomp@ac7151ed, momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5 through the included headers).
// Code origin: original reconstruction using the shared array and pathing declarations
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1244a20 BSPathingRestrictions::Read
// Adapted bodies: none here. The sibling bodies below were identified after drafting. The array and pointer headers credit their own sources.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400a0000_4_f4.cpp:159 resembles BSTArray::DestructItems (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:581 resembles BSPathingAvoidNodeArray::operator new (named by the origin check after the code was written; CC0-1.0)
#include "BSPathingRestrictions_1244a20.h"

// Sets one endpoint of the avoidance node to the origin.
inline void ClearPosition(Point3& a_point)
{
    a_point.x = 0.0f;
    a_point.y = 0.0f;
    a_point.z = 0.0f;
}

// Starts each new node with both endpoints at the origin. guess: a constructor of the node does this in the game; the
// shared class has none, because the merged unmapped/support/AIProcess_6f9370.h sets the same values itself.
template <>
inline void BSTArray<BSPathingAvoidNode>::ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count)
{
    BSPathingAvoidNode* item = data() + a_start;
    for (std::uint32_t index = 0; index < a_count; ++index) {
        new (item) BSPathingAvoidNode;
        ClearPosition(item->point1);
        ClearPosition(item->point2);
        ++item;
    }
}

// Destroys the range being removed.
template <class T, class Allocator>
inline void BSTArray<T, Allocator>::DestructItems(std::uint32_t a_start, std::uint32_t a_count)
{
    T* item = data() + a_start;
    for (std::uint32_t index = 0; index < a_count; ++index) {
        item->~T();
        ++item;
    }
}

// Allocates a shared list of avoidance nodes on the engine heap.
inline void* BSPathingAvoidNodeArray::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Reads the avoidance nodes, if any, followed by the bounds of the search area.
void BSPathingRestrictions::Read(PathingReadStream* a_stream)
{
    std::uint32_t count = 0;
    a_stream->ReadUInt32(&count);
    if (count) {
        // NOTE: original assumes both allocation and resizing succeed.
        avoidNodeArray = new BSPathingAvoidNodeArray();
        avoidNodeArray->Resize(count);
        for (std::uint32_t index = 0; index < count; ++index) {
            (*avoidNodeArray)[index].Read(a_stream);
        }
    }
    areaRestrictions.Read(a_stream);
}
