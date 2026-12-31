// Code origin: declarations from the pinned image and the community sources labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image, community-headers, executable RTTI).
// TESWorldSpace, IsFormTypeChild, GetFormEditorID, SetFormEditorID, FindInFileFast, ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// editorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCellByPosition: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); Address Library id 20504, no declaration in either community header
// TESForm, TESObjectCELL, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetOffsetData: GUESS(low); RVA 0x313020, the per-file offset record of a world space; a field at 0x18 is a file offset.
// OffsetData: GUESS(low); what GetOffsetData returns, only the file offset is read.
// CellAtCoordinates: GUESS(low); RVA 0x1b4b50, the cell of a world space at cell-grid coordinates.
// kEmptyString: GUESS(low); global at RVA 0x1b58020, the empty text a BSString returns when it holds nothing.
// FloorToCell: GUESS(low); the cell-grid coordinate of a world position, 4096 units per cell.
// TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESFile_262b20.h
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; class name and base from the image RTTI, 4 primary vftable slots; through declarations/BaseFormComponent.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiPoint3::x, NiPoint3::y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstdint>
#include "../../declarations/BaseFormComponent.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../forms/TESFile_262b20.h"

class TESObjectCELL;

// Empty text of a BSString (global in the image).
extern const char kEmptyString[];

static_assert(sizeof(NiPoint3) == 0xC, "layout");

struct OffsetData {
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t fileOffset;   // 18
};

// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct BSString {
    const char* c_str() const
    {
        return data ? data : kEmptyString;
    }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t pad0C;     // 0C
};
static_assert(sizeof(BSString) == 0x10, "layout");

// FormType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); 32 bits wide, as the TESFile unit declares it
enum class FormType : std::uint32_t;

class BGSLocation;

// sizeof BaseFormComponent 0x8: OBSERVED; size argument of operator delete in the deleting destructor (slot 0)
static_assert(sizeof(BaseFormComponent) == 0x8, "layout");

// TESForm: STANDIN EXE_RTTI; class name and base from the image RTTI, 59 primary vftable slots
class TESForm : public BaseFormComponent {
public:
    ~TESForm() override;  // 00
    virtual void Unk_04();
    virtual void ClearData();  // 05
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual bool FindInFileFast(TESFile* a_mod);  // 0C
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual const char* GetFormEditorID() const;  // 32
    virtual bool SetFormEditorID(const char* a_str);  // 33
    virtual void Unk_34();
    virtual void Unk_35();
    virtual bool IsFormTypeChild(std::uint8_t a_type);  // 36
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();

    // AddCompileIndex, GetFile, LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RVAs 0x1e6d00, 0x1e5ae0, 0x1e5860.
    static void     AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);
    TESFile*        GetFile(std::int32_t a_idx = -1) const;
    static TESForm* LookupByID(std::uint32_t a_formID);

    void*         sourceFiles;       // 08
    std::uint32_t formFlags;         // 10
    std::uint32_t formID;            // 14
    std::uint16_t inGameFormFlags;   // 18
    std::uint8_t  formType;          // 1A
    std::uint8_t  pad1B[5];          // 1B
};
static_assert(sizeof(TESForm) == 0x20, "layout");

// BSTHashMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a scatter table whose
// buckets chain through the entries array; the sentinel marks the end of a chain.
// Find: GUESS(low); writes a_value only on a hit.
template <class K, class V>
struct BSTHashMap {
    struct Entry {
        K      key;    // 00
        V      value;  // 08
        Entry* next;   // 10
    };

    bool Find(const K& a_key, std::uint32_t a_hash, V& a_value) const
    {
        if (!entries) {
            return false;
        }
        const Entry* entry = &entries[(capacity - 1) & a_hash];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->key == a_key) {
                a_value = entry->value;
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return false;
    }

    std::uint64_t pad00;      // 00
    std::uint32_t pad08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t free;       // 10
    std::uint32_t good;       // 14
    Entry*        sentinel;   // 18
    std::uint64_t allocator;  // 20
    Entry*        entries;    // 28
};
static_assert(sizeof(BSTHashMap<std::uint32_t, void*>) == 0x30, "layout");

// BGSEncounterZone: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); location at 0x28.
class BGSEncounterZone : public TESForm {
public:
    std::uint8_t unk20[0x8];  // 20
    BGSLocation* location;    // 28
};

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (cookbook 16).
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// FloorToCell: see the label above.
inline std::int32_t FloorToCell(float a_pos)
{
    float whole = static_cast<float>(static_cast<std::int32_t>(a_pos));
    return static_cast<std::int32_t>(a_pos - whole >= 0.0f ? whole : whole - 1.0f) >> 12;
}

// TESWorldSpace: EXE_RTTI; class name and base from the image RTTI, 59 primary vftable slots
// sizeof TESWorldSpace 0x358: OBSERVED; size argument of operator delete in the deleting destructor (slot 0)
// Other RTTI bases (not declared here; their vftable pointers lie inside the members): .?AVTESFullName@@, .?AVTESModel@@
class TESWorldSpace : public TESForm {
public:
    TESWorldSpace();
    ~TESWorldSpace() override;                           // 00
    void        ClearData() override;                    // 05
    bool        FindInFileFast(TESFile* a_mod) override;  // 0C
    const char* GetFormEditorID() const override;        // 32
    bool        SetFormEditorID(const char* a_str) override;  // 33
    bool        IsFormTypeChild(std::uint8_t a_type) override;  // 36

    TESObjectCELL* GetCellByPosition(const NiPoint3& a_pos) const;
    BGSLocation*   GetLocationFromPosition(const NiPoint3& a_pos) const;

    OffsetData*    GetOffsetData() const;
    TESObjectCELL* CellAtCoordinates(std::int32_t a_x, std::int32_t a_y) const;

    std::uint8_t                            unk20[0xE0];    // 20
    BSTHashMap<std::uint32_t, BGSLocation*> locationMap;    // 100
    std::uint8_t                            unk130[0xD0];   // 130
    BSString                                editorID;       // 200
    std::uint8_t                            unk210[0x10];   // 210
    BGSEncounterZone*                       encounterZone;  // 220
    BGSLocation*                            location;       // 228
    std::uint8_t                            unk230[0x128];  // 230
};
static_assert(sizeof(TESWorldSpace) == 0x358, "layout");
