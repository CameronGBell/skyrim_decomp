// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// InternedStringRefCounted: EXE_RTTI
// CountedObject_c61840, StringRef_c61840, TextMap_c61840, Heap_c61840, ThreadMemory_c61840, StringPool_c61840: STANDIN GUESS(low); the counted object, the table and the memory of a thread as other merged Havok units have them
// GetString, AddReference, RemoveReference, Assign, GetWithDefault, Insert, BlockAlloc, DuplicateText, memorySize, referenceCount, entries, size, hashMod, unk10, text, object, heap, texts, objects, g_emptyObject20c8b40, g_threadMemorySlot325a844, found, made, memory, a_memory, Intern, kept: GUESS(low)
// a_text, a_object, a_key, a_default, a_value, a_byteSize, a_result, a_slot: GUESS(low)
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_slot);

class Heap_c61840
{
public:
    virtual ~Heap_c61840();                    // 00
    virtual void* BlockAlloc(int a_byteSize);  // 01
};

// What each thread keeps for its memory.
struct ThreadMemory_c61840
{
    std::uint8_t unk00[0x58];
    Heap_c61840* heap;  // 58
};

extern unsigned long g_threadMemorySlot325a844;  // data at 0x325a844

// An object that counts its owners and knows how much memory it takes.
class CountedObject_c61840
{
public:
    CountedObject_c61840() : memorySize(0xFFFF), referenceCount(1) {}

    // Takes the memory from the heap of the thread and writes the size into it at once.
    static void* operator new(std::size_t a_byteSize)
    {
        void* const memory = static_cast<ThreadMemory_c61840*>(TlsGetValue(g_threadMemorySlot325a844))->heap->BlockAlloc(static_cast<int>(a_byteSize));
        static_cast<CountedObject_c61840*>(memory)->memorySize = static_cast<std::uint16_t>(a_byteSize);
        return memory;
    }
    static void operator delete(void* a_memory);

    virtual ~CountedObject_c61840();  // 00

    void AddReference();     // callee at 0xaa26b0
    void RemoveReference();  // callee at 0xaa2770

    std::uint16_t memorySize;      // 08
    std::uint16_t referenceCount;  // 0A
};

namespace
{
    // A string object of the pool; its text belongs to the pool.
    class InternedStringRefCounted : public CountedObject_c61840
    {
    public:
        explicit InternedStringRefCounted(char* a_text) : text(a_text) {}
        ~InternedStringRefCounted() override {}  // 00

        char* text;  // 10
    };
    static_assert(sizeof(InternedStringRefCounted) == 0x18, "InternedStringRefCounted size");
}

// The one owner of a counted object.
struct StringRef_c61840
{
    // Takes the new object first, then gives up the old one.
    void Assign(CountedObject_c61840* a_object)
    {
        a_object->AddReference();
        if (object) {
            object->RemoveReference();
        }
        object = a_object;
    }

    CountedObject_c61840* object;  // 00
};

// A table from texts to pointers.
class TextMap_c61840
{
public:
    void* GetWithDefault(const char* a_key, void* a_default) const;  // callee at 0xab5ab0
    void  Insert(const char* a_key, void* a_value);                  // callee at 0xab5b10

    void*         entries;  // 00
    std::int32_t  size;     // 08
    std::int32_t  hashMod;  // 0C
    std::uint64_t unk10;    // 10
};
static_assert(sizeof(TextMap_c61840) == 0x18, "TextMap_c61840 size");

char* DuplicateText(const char* a_text);  // callee at 0xaa5e80

extern CountedObject_c61840 g_emptyObject20c8b40;  // data at 0x20c8b40

class StringPool_c61840
{
public:
    StringRef_c61840& GetString(StringRef_c61840& a_result, const char* a_text);  // compared: 0xc61840

    // The one copy of a text that the pool keeps.
    char* Intern(const char* a_text)
    {
        char* kept = static_cast<char*>(texts.GetWithDefault(a_text, nullptr));
        if (!kept) {
            kept = DuplicateText(a_text);
            texts.Insert(kept, kept);
        }
        return kept;
    }

    std::uint8_t   unk00[0x78];
    TextMap_c61840 texts;    // 78
    TextMap_c61840 objects;  // 90
};
