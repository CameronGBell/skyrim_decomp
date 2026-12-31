// Source exposure: mixed (the pinned image listing; declarations of bshavok/ClassResolver_cbd1f0.h, bshavok/XmlRealArrayReader_c6f280.h, bshavok/TaggedEntrycbdb30.h, bshavok/Owneraa5f90.h, bshavok/hkContainerHeapAllocator.h, bshavok/hkHalf.h, bshavok/hkMemoryRouter_c467a0.h, bshavok/hkArray.h, bshavok/hkArrayUtil.h and bshavok/hkMemoryAllocator_aaa830.h; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcbb230 ClassResolver_cbd1f0::LoadArray
// CI hash: 0xcbb230 ?LoadArray@ClassResolver_cbd1f0@@QEAAHAEAU?$hkArray@X@@AEBUMemberInfo_cbd1f0@@AEBUArrayView_c6f280@@AEAULoadTracker_cbb230@@@Z
// Labels: ClassResolver_cbd1f0_cbb230.h.
// Adapted bodies: none.
#include "ClassResolver_cbd1f0_cbb230.h"

// Takes memory from a heap. The heap may give more than was asked for; a_numBytes says how much it was.
static inline void* AllocateBytes_cbb230(hkMemoryAllocator& a_heap, std::int32_t a_size, std::int32_t& a_numBytes)
{
    std::int32_t numBytes = a_size;
    void* const  buffer = a_heap.BufAlloc(numBytes);
    a_numBytes = numBytes;
    return buffer;
}

// Takes memory for a number of elements from the thread's heap. a_numBytes says how much was given.
template <class T>
static inline T* AllocateBuffer_cbb230(std::int32_t a_numElements, std::int32_t& a_numBytes)
{
    return static_cast<T*>(AllocateBytes_cbb230(GetThreadHeapc467a0(), a_numElements * static_cast<std::int32_t>(sizeof(T)), a_numBytes));
}

// The same for an array. a_capacity says how many elements fit in what was given.
template <class T>
static inline T* AllocateElements_cbb230(std::int32_t a_numElements, std::int32_t& a_capacity)
{
    std::int32_t numBytes;
    T* const     buffer = AllocateBuffer_cbb230<T>(a_numElements, numBytes);
    a_capacity = numBytes / static_cast<std::int32_t>(sizeof(T));
    return buffer;
}

// Adds one place at the end of the list of blocks, which grows when it is full, and returns it.
static inline Allocation_cbb230& ExpandOne_cbb230(hkArray<Allocation_cbb230>& a_array)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(Allocation_cbb230));
    }
    return a_array._data[a_array._size++];
}

// Writes the elements of a data array to new memory in the form the member asks for.
std::int32_t ClassResolver_cbd1f0::LoadArray(hkArray<void>& a_out, const MemberInfo_cbd1f0& a_member, const ArrayView_c6f280& a_array, LoadTracker_cbb230& a_tracker)
{
    std::int32_t capacity = -1;
    if (a_array.GetCount() == 0) {
        return 0;
    }

    const std::int32_t owned = (~a_member.m_flags & MemberInfo_cbd1f0::kNotOwned) != 0;
    std::int32_t       status = 0;
    std::int32_t       numElements = 0;
    std::int32_t       elemSize = 0;
    void*              data = nullptr;

    switch (a_member.m_subtype) {
    case MemberInfo_cbd1f0::kVoid:
        break;
    case MemberInfo_cbd1f0::kBool:
        {
            numElements = a_array.GetCount();
            bool* const to = AllocateElements_cbb230<bool>(numElements, capacity);
            data = to;
            elemSize = sizeof(bool);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = a_array[i].AsInt() != 0;
            }
            break;
        }
    case MemberInfo_cbd1f0::kChar:
        {
            numElements = a_array.GetCount();
            char* const to = AllocateElements_cbb230<char>(numElements, capacity);
            data = to;
            elemSize = sizeof(char);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = static_cast<char>(a_array[i].AsInt());
            }
            break;
        }
    case MemberInfo_cbd1f0::kInt8:
        {
            numElements = a_array.GetCount();
            std::int8_t* const to = AllocateElements_cbb230<std::int8_t>(numElements, capacity);
            data = to;
            elemSize = sizeof(std::int8_t);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = static_cast<std::int8_t>(a_array[i].AsInt());
            }
            break;
        }
    case MemberInfo_cbd1f0::kUint8:
        {
            numElements = a_array.GetCount();
            std::uint8_t* const to = AllocateElements_cbb230<std::uint8_t>(numElements, capacity);
            data = to;
            elemSize = sizeof(std::uint8_t);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = static_cast<std::uint8_t>(a_array[i].AsInt());
            }
            break;
        }
    case MemberInfo_cbd1f0::kInt16:
        {
            numElements = a_array.GetCount();
            std::int16_t* const to = AllocateElements_cbb230<std::int16_t>(numElements, capacity);
            data = to;
            elemSize = sizeof(std::int16_t);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = static_cast<std::int16_t>(a_array[i].AsInt());
            }
            break;
        }
    case MemberInfo_cbd1f0::kUint16:
        {
            numElements = a_array.GetCount();
            std::uint16_t* const to = AllocateElements_cbb230<std::uint16_t>(numElements, capacity);
            data = to;
            elemSize = sizeof(std::uint16_t);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = static_cast<std::uint16_t>(a_array[i].AsInt());
            }
            break;
        }
    case MemberInfo_cbd1f0::kInt32:
        {
            numElements = a_array.GetCount();
            std::int32_t* const to = AllocateElements_cbb230<std::int32_t>(numElements, capacity);
            data = to;
            elemSize = sizeof(std::int32_t);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = a_array[i].AsInt();
            }
            break;
        }
    case MemberInfo_cbd1f0::kUint32:
        {
            numElements = a_array.GetCount();
            std::uint32_t* const to = AllocateElements_cbb230<std::uint32_t>(numElements, capacity);
            data = to;
            elemSize = sizeof(std::uint32_t);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = static_cast<std::uint32_t>(a_array[i].AsInt());
            }
            break;
        }
    case MemberInfo_cbd1f0::kInt64:
        {
            numElements = a_array.GetCount();
            std::int64_t* const to = AllocateElements_cbb230<std::int64_t>(numElements, capacity);
            data = to;
            elemSize = sizeof(std::int64_t);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = a_array[i].AsInt64();
            }
            break;
        }
    case MemberInfo_cbd1f0::kUint64:
        {
            numElements = a_array.GetCount();
            std::uint64_t* const to = AllocateElements_cbb230<std::uint64_t>(numElements, capacity);
            data = to;
            elemSize = sizeof(std::uint64_t);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = static_cast<std::uint64_t>(a_array[i].AsInt64());
            }
            break;
        }
    case MemberInfo_cbd1f0::kUlong:
        {
            numElements = a_array.GetCount();
            std::uint64_t* const to = AllocateElements_cbb230<std::uint64_t>(numElements, capacity);
            data = to;
            elemSize = sizeof(std::uint64_t);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = static_cast<std::uint64_t>(a_array[i].AsInt64());
            }
            break;
        }
    case MemberInfo_cbd1f0::kReal:
        {
            numElements = a_array.GetCount();
            float* const to = AllocateElements_cbb230<float>(numElements, capacity);
            data = to;
            elemSize = sizeof(float);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = a_array[i].AsReal();
            }
            break;
        }
    case MemberInfo_cbd1f0::kHalf:
        {
            numElements = a_array.GetCount();
            hkHalf* const to = AllocateElements_cbb230<hkHalf>(numElements, capacity);
            data = to;
            elemSize = sizeof(hkHalf);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = hkHalf(a_array[i].AsReal());
            }
            break;
        }
    case MemberInfo_cbd1f0::kVector4:
        {
            numElements = a_array.GetCount();
            __m128* const to = AllocateElements_cbb230<__m128>(numElements, capacity);
            data = to;
            elemSize = sizeof(__m128);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = a_array[i].AsReals<__m128>();
            }
            break;
        }
    case MemberInfo_cbd1f0::kQuaternion:
        {
            numElements = a_array.GetCount();
            __m128* const to = AllocateElements_cbb230<__m128>(numElements, capacity);
            data = to;
            elemSize = sizeof(__m128);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = a_array[i].AsReals<__m128>();
            }
            break;
        }
    case MemberInfo_cbd1f0::kMatrix3:
        {
            numElements = a_array.GetCount();
            Matrix3_cbb230* const to = AllocateElements_cbb230<Matrix3_cbb230>(numElements, capacity);
            data = to;
            elemSize = sizeof(Matrix3_cbb230);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = a_array[i].AsReals<Matrix3_cbb230>();
            }
            break;
        }
    case MemberInfo_cbd1f0::kRotation:
        {
            numElements = a_array.GetCount();
            Matrix3_cbb230* const to = AllocateElements_cbb230<Matrix3_cbb230>(numElements, capacity);
            data = to;
            elemSize = sizeof(Matrix3_cbb230);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = a_array[i].AsReals<Matrix3_cbb230>();
            }
            break;
        }
    case MemberInfo_cbd1f0::kQsTransform:
        {
            numElements = a_array.GetCount();
            Matrix3_cbb230* const to = AllocateElements_cbb230<Matrix3_cbb230>(numElements, capacity);
            data = to;
            elemSize = sizeof(Matrix3_cbb230);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = a_array[i].AsReals<Matrix3_cbb230>();
            }
            break;
        }
    case MemberInfo_cbd1f0::kMatrix4:
        {
            numElements = a_array.GetCount();
            Matrix4_cbb230* const to = AllocateElements_cbb230<Matrix4_cbb230>(numElements, capacity);
            data = to;
            elemSize = sizeof(Matrix4_cbb230);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = a_array[i].AsReals<Matrix4_cbb230>();
            }
            break;
        }
    case MemberInfo_cbd1f0::kTransform:
        {
            numElements = a_array.GetCount();
            Matrix4_cbb230* const to = AllocateElements_cbb230<Matrix4_cbb230>(numElements, capacity);
            data = to;
            elemSize = sizeof(Matrix4_cbb230);
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                to[i] = a_array[i].AsReals<Matrix4_cbb230>();
            }
            break;
        }
    case MemberInfo_cbd1f0::kStruct:
        {
            const ClassInfo_cbd1f0* const elemClass = ResolveClass(a_member, a_array[0].AsObject());
            if (elemClass) {
                numElements = a_array.GetCount();
                std::int32_t numBytes;
                data = AllocateBuffer_cbb230<char>(numElements * elemClass->GetObjectSize(), numBytes);
                capacity = numBytes / elemClass->GetObjectSize();
                elemSize = elemClass->GetObjectSize();
                Owneraa5f90::Functionaa5f90(data, 0, elemClass->GetObjectSize() * a_array.GetCount());
                for (std::int32_t i = 0; i < a_array.GetCount() && status == 0; ++i) {
                    const std::ptrdiff_t offset = elemClass->GetObjectSize() * i;
                    status = LoadStruct(static_cast<char*>(data) + offset, a_array[i].AsObject(), a_tracker);
                }
            }
            break;
        }
    case MemberInfo_cbd1f0::kPointer:
        {
            numElements = a_array.GetCount();
            void** const to = AllocateElements_cbb230<void*>(numElements, capacity);
            data = to;
            elemSize = sizeof(void*);
            Owneraa5f90::Functionaa5f90(to, 0, numElements * static_cast<std::int32_t>(sizeof(void*)));
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                const Node_cbd1f0 object = a_array[i].AsObject();
                TaggedEntrycbdb30::AddPlain(a_tracker.entries, &object, &to[i], owned);
            }
            break;
        }
    case MemberInfo_cbd1f0::kVariant:
        {
            numElements = a_array.GetCount();
            __m128* const to = AllocateElements_cbb230<__m128>(numElements, capacity);
            data = to;
            elemSize = sizeof(__m128);
            Owneraa5f90::Functionaa5f90(to, 0, numElements * static_cast<std::int32_t>(sizeof(__m128)));
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                const Node_cbd1f0 object = a_array[i].AsObject();
                TaggedEntrycbdb30::AddMarked(a_tracker.entries, &object, &to[i], owned);
            }
            break;
        }
    case MemberInfo_cbd1f0::kCString:
        {
            const std::int32_t numTexts = a_array.GetCount();
            hkMemoryAllocator& heap = GetThreadHeapc467a0();
            std::int32_t       numBytes = numTexts * static_cast<std::int32_t>(sizeof(char*));
            char* const        texts = static_cast<char*>(heap.BufAlloc(numBytes));
            for (std::int32_t i = 0; i < a_array.GetCount() && status == 0; ++i) {
                const std::int32_t type = a_member.m_subtype;
                status = LoadValue(texts + i * static_cast<std::int32_t>(sizeof(char*)), type, a_array[i], nullptr, owned, a_tracker);
            }
        }
        // BUG: original has no break here; the first block is never given back and the texts are read again below.
    case MemberInfo_cbd1f0::kStringPtr:
        {
            numElements = a_array.GetCount();
            hkMemoryAllocator& heap = GetThreadHeapc467a0();
            std::int32_t       numBytes = numElements * static_cast<std::int32_t>(sizeof(char*));
            char* const        texts = static_cast<char*>(heap.BufAlloc(numBytes));
            data = texts;
            elemSize = sizeof(char*);
            capacity = numBytes / static_cast<std::int32_t>(sizeof(char*));
            for (std::int32_t i = 0; i < a_array.GetCount() && status == 0; ++i) {
                const std::int32_t type = a_member.m_subtype;
                status = LoadValue(texts + i * elemSize, type, a_array[i], nullptr, owned, a_tracker);
            }
            break;
        }
    default:
        return 1;
    }

    if (elemSize > 0) {
        const std::int32_t numBytes = elemSize * numElements;
        a_out._data = data;
        a_out._size = numElements;
        Allocation_cbb230& allocation = ExpandOne_cbb230(a_tracker.allocations);
        allocation.data = data;
        allocation.numBytes = numBytes;
    }
    if (a_member.m_type == MemberInfo_cbd1f0::kArray) {
        if (!ownsMemory) {
            capacity |= hkArray<void>::kDontDeallocate;
        }
        a_out._capacityAndFlags = capacity;
    }
    return status;
}
