// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, ConstructorPOD, Construct, ArrayPagedPOD, ValueAt, PushBack, Size, NumPages, MaxPages, Pages, FixedSizeHash, SDBM_Hash, HashsetCachedEntry, IsEmpty, GetCachedHash, NextInChain, HashValue, Value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HashSet, TableType, EntryCount, SizeMask, Get, pTable, E, GFx, PathDataDecoder, ReadUInt30, ReadRawEdge, Data, FontCompactor, KerningPairType, Char1, Char2, Adjustment, AddKerningPair, PathsEqual, Decoder, GlyphCodes, KerningTable: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kPageMask, kEmpty, kMaxEdgeBytes, EntryType, g_edgeSizes1a3df20, unk<offset>: GUESS(low); names chosen here
// AcquireDataPtr, AllocatePage, FindIndex, FindIndexCore: GUESS(low); the names of the sibling, written with a capital here
// pBytes, uiHash, pEntry, uiIndex, iIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Shift, PoolGrowth, Elem, Hasher, Storage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// apPlace, arValue, auiIndex, uiPage, auiPage, apBuffer, auiSize, auiSeed, arData, arKey, auiHashValue, uiHashValue, auiPos, apData, uiCount, auiChar1, auiChar2, aiAdjustment, arCmpPath, auiCmpPos: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424276b0.cpp:17 holds the same helper as ConstructorPOD::Construct (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420a0000_0_o2.cpp:30 holds the same helper as HashSet::Get (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420a0000_0_o2.cpp:37 holds the same helper as HashSet::E (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_6_o2.cpp:394 holds the same helper as FixedSizeHash::SDBM_Hash (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_5_o2.cpp:364 holds the same helper as FixedSizeHash::operator() (found by the origin check; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
    // Copies plain values into their place.
    template <class T>
    class ConstructorPOD
    {
    public:
        static void Construct(void* apPlace, const T& arValue) { *static_cast<T*>(apPlace) = arValue; }
    };

    // An array kept in pages of two to the power Shift elements, so that it grows without moving them.
    template <class T, int Shift, int PoolGrowth>
    class ArrayPagedPOD : public ConstructorPOD<T>
    {
    public:
        static constexpr std::uint32_t kPageMask = (1 << Shift) - 1;

        T ValueAt(std::uint64_t auiIndex) const { return Pages[auiIndex >> Shift][auiIndex & kPageMask]; }

        void PushBack(const T& arValue)
        {
            ConstructorPOD<T>::Construct(AcquireDataPtr(), arValue);
            ++Size;
        }

        std::uint64_t Size;      // 00
        std::uint64_t NumPages;  // 08
        std::uint64_t MaxPages;  // 10
        T** Pages;               // 18

    private:
        // The slot for the next element, with a new page when the last one is full.
        T* AcquireDataPtr()
        {
            std::uint64_t uiPage = Size >> Shift;
            if (uiPage >= NumPages) {
                AllocatePage(uiPage);
            }
            return Pages[uiPage] + (Size & kPageMask);
        }

        void AllocatePage(std::uint64_t auiPage);  // external: 0xe81330
    };

    // Hashes the bytes of a value, from the last to the first.
    template <class Elem>
    class FixedSizeHash
    {
    public:
        static std::uint64_t SDBM_Hash(const void* apBuffer, std::uint64_t auiSize, std::uint64_t auiSeed = 5381)
        {
            const std::uint8_t* pBytes = static_cast<const std::uint8_t*>(apBuffer);
            std::uint64_t uiHash = auiSeed;
            while (auiSize > 0) {
                auiSize--;
                uiHash = uiHash * 65599 + pBytes[auiSize];
            }
            return uiHash;
        }

        std::uint64_t operator()(const Elem& arData) const { return SDBM_Hash(&arData, sizeof(Elem)); }
    };

    // An element of a hash set together with its hash and the next one of its chain.
    template <class Elem>
    class HashsetCachedEntry
    {
    public:
        static constexpr std::int64_t kEmpty = -2;

        bool IsEmpty() const { return NextInChain == kEmpty; }
        std::uint64_t GetCachedHash() const { return HashValue; }

        std::int64_t NextInChain;  // 00
        std::uint64_t HashValue;   // 08
        Elem Value;                // 10
    };

    // A set whose entries follow the header of its table; the entries of one hash form a chain.
    template <class Elem, class Hasher>
    class HashSet
    {
    public:
        typedef HashsetCachedEntry<Elem> EntryType;

        struct TableType
        {
            std::uint64_t EntryCount;  // 00
            std::uint64_t SizeMask;    // 08
        };

        const Elem* Get(const Elem& arKey) const
        {
            std::int64_t iIndex = FindIndex(arKey);
            if (iIndex >= 0) {
                return &E(iIndex).Value;
            }
            return nullptr;
        }

        TableType* pTable;  // 00

    private:
        const EntryType& E(std::uint64_t auiIndex) const { return reinterpret_cast<const EntryType*>(pTable + 1)[auiIndex]; }

        std::int64_t FindIndexCore(const Elem& arKey, std::uint64_t auiHashValue) const
        {
            std::uint64_t uiIndex = auiHashValue;
            const EntryType* pEntry = &E(uiIndex);

            // An empty slot, or one taken by another chain, means that the key is not there.
            if (pEntry->IsEmpty() || pEntry->GetCachedHash() != uiIndex) {
                return -1;
            }

            for (;;) {
                if (pEntry->GetCachedHash() == auiHashValue && pEntry->Value == arKey) {
                    return uiIndex;
                }
                uiIndex = pEntry->NextInChain;
                if (uiIndex == static_cast<std::uint64_t>(-1)) {
                    break;
                }
                pEntry = &E(uiIndex);
            }
            return -1;
        }

        std::int64_t FindIndex(const Elem& arKey) const
        {
            if (!pTable) {
                return -1;
            }
            std::uint64_t uiHashValue = Hasher()(arKey) & pTable->SizeMask;
            return FindIndexCore(arKey, uiHashValue);
        }
    };

    namespace GFx
    {
        // How many bytes follow the first one of an edge, by the low four bits of that byte.
        extern const std::uint8_t g_edgeSizes1a3df20[16];  // external: 0x1a3df20

        // Reads glyph outlines out of the packed bytes.
        template <class Storage>
        class PathDataDecoder
        {
        public:
            std::uint32_t ReadUInt30(std::uint32_t auiPos, std::uint32_t* apData) const;  // external: 0xe1e960

            // Copies one edge and gives its length.
            std::uint32_t ReadRawEdge(std::uint32_t auiPos, std::uint8_t* apData) const
            {
                *apData = Data->ValueAt(auiPos++);
                std::uint32_t uiCount = g_edgeSizes1a3df20[*apData & 0xF];
                ++apData;
                for (std::uint32_t i = 0; i < uiCount; ++i) {
                    *apData++ = Data->ValueAt(auiPos++);
                }
                return uiCount + 1;
            }

            const Storage* Data;  // 00
        };

        // Packs the glyphs of a font and shares the outlines that are the same.
        class FontCompactor
        {
        public:
            struct KerningPairType
            {
                std::uint16_t Char1;      // 00
                std::uint16_t Char2;      // 02
                std::int32_t Adjustment;  // 04
            };

            static constexpr std::uint32_t kMaxEdgeBytes = 10;

            void AddKerningPair(std::uint32_t auiChar1, std::uint32_t auiChar2, std::int32_t aiAdjustment);                        // compared: 0xe7d780
            bool PathsEqual(std::uint32_t auiPos, const FontCompactor& arCmpPath, std::uint32_t auiCmpPos) const;                 // compared: 0xe7ee00

            std::uint8_t unk00[0x18];                                                  // 00
            PathDataDecoder<ArrayPagedPOD<std::uint8_t, 12, 256>> Decoder;             // 18
            std::uint8_t unk20[0x70];                                                  // 20
            HashSet<std::uint16_t, FixedSizeHash<std::uint16_t>> GlyphCodes;           // 90
            std::uint8_t unk98[0x20];                                                  // 98
            ArrayPagedPOD<KerningPairType, 6, 64> KerningTable;                        // B8
        };
        static_assert(offsetof(FontCompactor, GlyphCodes) == 0x90, "FontCompactor::GlyphCodes offset");
        static_assert(offsetof(FontCompactor, KerningTable) == 0xB8, "FontCompactor::KerningTable offset");
    }
}
