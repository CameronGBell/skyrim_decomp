// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// MsgFormat_d70350, InitStruct_d70350, Sink_d70350, SinkDataType_d70350, fmt_record_d70350, ArrayPOD_d70350, StackArray_d70350, MemPoolImmediateFree_d70350, StackMemPool_d70350, EscapeChar, FirstArgNum, NonPosParamNum, UnboundFmtrInd, StrSize, DataInd, pLocaleProvider, Result, Data, MemPool, kMsgFormatVtbl_d70350: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
#pragma once

#include <cstdint>

extern const void* const kMsgFormatVtbl_d70350[];

class LocaleProvider_d70350;
class MemoryHeap_d70350;

class InitStruct_d70350
{
public:
    virtual ~InitStruct_d70350();
};

class MemPoolImmediateFree_d70350
{
public:
    MemoryHeap_d70350* pHeap = nullptr;  // 00
};

template <std::uint64_t N, std::uint64_t Align, class Base>
class StackMemPool_d70350 : public Base
{
public:
    explicit StackMemPool_d70350(MemoryHeap_d70350* pheap = nullptr)
    {
        this->pHeap = pheap;
        BuffPtr = reinterpret_cast<char*>((((reinterpret_cast<std::uint64_t>(Buff) - 1) & ~(Align - 1)) + Align));
        BuffSize = Buff + sizeof(Buff) - BuffPtr;
    }

    char Buff[N];           // 00
    char* BuffPtr;          // N
    std::uint64_t BuffSize; // N+8
};

template <class T>
class ArrayPOD_d70350
{
public:
    ArrayPOD_d70350() : Data(nullptr), Size(0), Capacity(0) {}

    T* Data;                // 00
    std::uint64_t Size;     // 08
    std::uint64_t Capacity; // 10
};

class __declspec(novtable) MsgFormat_d70350 : public InitStruct_d70350
{
public:
    class Sink_d70350
    {
    public:
        enum DataType
        {
            tStr
        };

        DataType Type;  // 00
        struct SinkDataType_d70350
        {
            void* p0;   // 00
            void* p1;   // 08
        } SinkData;     // 08
    };

    struct fmt_record_d70350
    {
        void* p0;  // 00
        void* p1;  // 08
        void* p2;  // 10
    };

    template <class T, int N, class D>
    class StackArray_d70350
    {
    public:
        StackArray_d70350() : Size(0) {}

        std::uint64_t Size;  // 00
        D Values;            // 08
        T Static[N];         // 20
    };

    explicit MsgFormat_d70350(const Sink_d70350& r);

    unsigned char EscapeChar;                  // 08
    unsigned char FirstArgNum;                 // 09
    unsigned short NonPosParamNum;             // 0a
    unsigned short UnboundFmtrInd;             // 0c
    std::uint64_t StrSize;                     // 10
    std::int64_t DataInd;                      // 18
    const LocaleProvider_d70350* pLocaleProvider;  // 20
    const Sink_d70350 Result;                  // 28
    StackArray_d70350<fmt_record_d70350, 16, ArrayPOD_d70350<fmt_record_d70350>> Data;  // 40
    StackMemPool_d70350<512, 8, MemPoolImmediateFree_d70350> MemPool;  // 1e0
};
