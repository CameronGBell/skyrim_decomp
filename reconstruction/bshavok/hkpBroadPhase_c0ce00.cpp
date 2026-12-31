// Source exposure: mixed (the pinned image listing; the FNV sibling's body of this function; sibling symbol map name through the header; through hkpBroadPhase_c0cfe0.h, community declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep.cpp:2076 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc0ce00 hkp3AxisSweep::ReQuerySingleObject
// Adapted bodies: hkp3AxisSweep::ReQuerySingleObject (the file above, spelled reQuerySingleObject there); YZ, AreDisjointInYZ and IsSkipped, from the merged bshavok/Sweep3Axisc10610.cpp
#include "hkpBroadPhase_c0ce00.h"

namespace
{
constexpr std::uint32_t  kSignBits = 0x80008000;  // the top bits of the two halves
constexpr std::uintptr_t kSkippedBit = 1;

// A list of bit words in a block of the temporary allocator.
class hkTempBitArray : public hkArray<std::uint32_t>
{
public:
    // Takes a block for the words; without one the array owns nothing.
    explicit hkTempBitArray(std::int32_t a_numWords)
    {
        std::int32_t capacity = a_numWords;
        if (capacity) {
            std::int32_t numBytes = capacity * static_cast<std::int32_t>(sizeof(std::uint32_t));
            _data = static_cast<std::uint32_t*>(hkContainerTempAllocator::getAllocator().BufAlloc(numBytes));
            capacity = numBytes / static_cast<std::int32_t>(sizeof(std::uint32_t));
        } else {
            _data = nullptr;
        }
        _size = a_numWords;
        _capacityAndFlags = capacity ? capacity : static_cast<std::int32_t>(0x80000000u);
    }

    // Gives the block back.
    ~hkTempBitArray()
    {
        if (_capacityAndFlags >= 0) {
            hkContainerTempAllocator::getAllocator().BufFree(_data, (_capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(std::uint32_t)));
        }
    }
};

// Appends a copy of the pair, growing the list first when it is full.
inline void AppendPair(hkArray<hkpBroadPhaseHandlePair>& a_array, const hkpBroadPhaseHandlePair& a_pair)
{
    if (a_array._size == (a_array._capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(hkpBroadPhaseHandlePair));
    }
    new (&a_array._data[a_array._size]) hkpBroadPhaseHandlePair(a_pair);
    ++a_array._size;
}

// A y coordinate and the z coordinate behind it as one number.
inline std::uint32_t YZ(const hkp3AxisSweep::BpInt& a_y)
{
    return reinterpret_cast<const std::uint32_t&>(a_y);
}

// Tells whether two boxes lie apart in y or z: then one of the four differences is negative.
inline bool AreDisjointInYZ(const hkp3AxisSweep::hkpBpNode& a_first, const hkp3AxisSweep::hkpBpNode& a_second)
{
    return (((YZ(a_second.maxY) - YZ(a_first.minY)) | (YZ(a_first.maxY) - YZ(a_second.minY))) & kSignBits) != 0;
}

// guess: the lowest bit of the handle marks a box that is not paired here.
inline bool IsSkipped(const hkp3AxisSweep::hkpBpNode& a_node)
{
    return (reinterpret_cast<std::uintptr_t>(a_node.handle) & kSkippedBit) != 0;
}
}

// Lists a pair for every box that overlaps the box of an object that the broad phase holds already.
void hkp3AxisSweep::ReQuerySingleObject(const hkpBroadPhaseHandle* a_object, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) const
{
    const std::int32_t numNodes = nodes._size;
    hkTempBitArray     bits((numNodes >> 5) + 8);

    const std::int32_t index = a_object->id;
    std::uint32_t*     word = bits._data;
    const hkpBpNode&   queryNode = nodes._data[index];
    SetBitsBasedOnXInterval(numNodes, axis[0].endPoints._data[queryNode.minX].value, queryNode, static_cast<BpInt>(index), bits._data);

    hkpBroadPhaseHandlePair pair;
    pair.a = const_cast<hkpBroadPhaseHandle*>(a_object);

    const std::uint32_t* const lastWord = bits._data + (nodes._size >> 5) + 1;
    const hkpBpNode*           block = nodes._data;
    // guess: a check of its own guards the loop.
    if (word < lastWord) {
        do {
            std::uint32_t    mask = *word;
            const hkpBpNode* node = block;
            while (mask) {
                if ((mask & 0xFF) == 0) {
                    node += 8;
                    mask >>= 8;
                    continue;
                }
                if ((mask & 1) && !AreDisjointInYZ(queryNode, *node) && !IsSkipped(*node)) {
                    pair.b = node->handle;
                    AppendPair(a_pairsOut, pair);
                }
                ++node;
                mask >>= 1;
            }
            block += 32;
            ++word;
        } while (lastWord > word);
    }
}
