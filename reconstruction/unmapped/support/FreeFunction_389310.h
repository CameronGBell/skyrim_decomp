// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the TESForm declarations adapted from the merged header skyrim_shared/forms/BGSMenuIcon_3230f0.h).
// Code origin: original reconstruction from the pinned image listing; the BaseFormComponent and TESForm declarations are adapted from skyrim_shared/forms/BGSMenuIcon_3230f0.h (MIT, same project).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAssociationType, BGSAssociationType::associationLabels: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); [member][sex]
// BGSAssociationType::BGSAssociationType: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSAssociationType::ctor
// BSFixedString_389310, BSFixedString_389310::BSFixedString_389310, BSFixedString_389310::~BSFixedString_389310, BSFixedString_389310::operator=, data, a_text, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stands for BSFixedString, the constructors, the destructor and the assignment are out of line in the image
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a parameter type
// flags: GUESS(low); the dword at 0x40 that the constructor clears, its use is not known
// ResetLabels_389310, a_labels, member, sex: GUESS(low); the loop that gives every label a fresh empty string, written as a helper
// TESForm_389310, BaseFormComponent_389310: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stands for TESForm and BaseFormComponent, suffixed to avoid redefining declarations/TESForm.h in the same batch
// TESForm_389310::TESForm_389310: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESForm::Constructor
// InitializeDataComponent, ClearDataComponent, CopyComponent, InitializeData, ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles is kept as a bare pointer
// unk1B, unk1C: GUESS(low); the community header treats both as padding
// FormType_389310, AssociationType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the form type of the constructor in this unit
// a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm_389310::Load, TESForm_389310::LoadPartial, TESForm_389310::LoadEdit, TESForm_389310::CreateDuplicateForm, TESForm_389310::AddChange, TESForm_389310::RemoveChange, TESForm_389310::FindInFileFast, TESForm_389310::CheckSaveGame, TESForm_389310::SaveGame, TESForm_389310::LoadGame, TESForm_389310::InitLoadGame, TESForm_389310::FinishLoadGame, TESForm_389310::Revert, TESForm_389310::InitItemImpl, TESForm_389310::GetDescriptionOwnerFile, TESForm_389310::GetSavedFormType, TESForm_389310::GetFormDetailedString, TESForm_389310::GetKnown, TESForm_389310::GetRandomAnim, TESForm_389310::GetPlayable, TESForm_389310::IsHeadingMarker, TESForm_389310::GetDangerous, TESForm_389310::QHasCurrents, TESForm_389310::GetObstacle, TESForm_389310::QIsLODLandObject, TESForm_389310::GetOnLocalMap, TESForm_389310::GetMustUpdate, TESForm_389310::SetOnLocalMap, TESForm_389310::GetIgnoredBySandbox, TESForm_389310::SetDelete, TESForm_389310::SetAltered, TESForm_389310::SaveObjectBound, TESForm_389310::LoadObjectBound, TESForm_389310::IsBoundObject, TESForm_389310::IsObject, TESForm_389310::IsMagicItem, TESForm_389310::IsWater, TESForm_389310::AsReference1, TESForm_389310::AsReference2, TESForm_389310::GetRefCount, TESForm_389310::GetTextForParsedSubTag, TESForm_389310::Copy, TESForm_389310::BelongsInGroup, TESForm_389310::CreateGroupData, TESForm_389310::GetFormEditorID, TESForm_389310::SetFormEditorID, TESForm_389310::IsParentForm, TESForm_389310::IsParentFormTree, TESForm_389310::IsFormTypeChild, TESForm_389310::Activate, TESForm_389310::SetFormID, TESForm_389310::GetObjectTypeName, TESForm_389310::QAvailableInGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_activatorRef, a_allowParentGroups, a_arg2, a_arg3, a_buf, a_bufLen, a_changeFlags, a_createEditorID, a_currentOnly, a_form, a_group, a_id, a_mod, a_object, a_srcForm, a_str, a_tag, a_targetCount, a_targetRef, a_type, a_updateFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormBuffer, BGSSaveFormBuffer, FORM, FORM_GROUP, TESBoundObject, TESFile, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm_389310::PrepareLoad, TESForm_389310::LoadScriptData: GUESS(low); as in skyrim_shared/forms/TESForm_262b20.h
// SetFormFlag: GUESS(low); the TESForm helper at 0x1e60b0, named as in most merged units
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString_389310
{
public:
    BSFixedString_389310();                                      // callee at 0x19a7d0
    BSFixedString_389310(const char* a_text);                    // callee at 0xeb0f90
    ~BSFixedString_389310();                                     // callee at 0xeb1100
    BSFixedString_389310& operator=(const BSFixedString_389310& a_rhs);  // callee at 0xeb1250

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString_389310) == 0x8, "BSFixedString_389310 size");

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSString;
class TESBoundObject;
class TESFile;
class TESObjectREFR;
struct FORM;
struct FORM_GROUP;

enum class FormType_389310 : std::uint8_t
{
    AssociationType = 0x7B
};

class BaseFormComponent_389310
{
public:
    // Empty: a component base owns nothing.
    virtual ~BaseFormComponent_389310() {}                             // 00
    virtual void InitializeDataComponent() = 0;                        // 01
    virtual void ClearDataComponent() = 0;                             // 02
    virtual void CopyComponent(BaseFormComponent_389310* a_rhs);       // 03
};
static_assert(sizeof(BaseFormComponent_389310) == 0x8, "BaseFormComponent_389310 size");

class TESForm_389310 : public BaseFormComponent_389310
{
public:
    TESForm_389310();                                                       // callee at 0x1e3020
    ~TESForm_389310() override;                                             // 00
    void InitializeDataComponent() override;                                // 01
    void ClearDataComponent() override;                                     // 02
    void CopyComponent(BaseFormComponent_389310* a_rhs) override;           // 03
    virtual void InitializeData();                                          // 04, callee at 0x1e35b0
    virtual void ClearData();                                               // 05
    virtual bool Load(TESFile* a_mod);                                      // 06
    virtual bool LoadPartial(TESFile* a_mod);                               // 07
    virtual bool LoadEdit(TESFile* a_mod);                                  // 08
    virtual TESForm_389310* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);                    // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);                 // 0B
    virtual bool FindInFileFast(TESFile* a_mod);                            // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);                   // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                        // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                        // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);                    // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);                  // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf);                          // 12
    virtual void InitItemImpl();                                            // 13
    virtual TESFile* GetDescriptionOwnerFile() const;                       // 14
    virtual FormType_389310 GetSavedFormType() const;                       // 15
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual bool GetKnown() const;                                          // 17
    virtual bool GetRandomAnim() const;                                     // 18
    virtual bool GetPlayable() const;                                       // 19
    virtual bool IsHeadingMarker() const;                                   // 1A
    virtual bool GetDangerous() const;                                      // 1B
    virtual bool QHasCurrents() const;                                      // 1C
    virtual bool GetObstacle() const;                                       // 1D
    virtual bool QIsLODLandObject() const;                                  // 1E
    virtual bool GetOnLocalMap() const;                                     // 1F
    virtual bool GetMustUpdate() const;                                     // 20
    virtual void SetOnLocalMap(bool a_set);                                 // 21
    virtual bool GetIgnoredBySandbox() const;                               // 22
    virtual void SetDelete(bool a_set);                                     // 23
    virtual void SetAltered(bool a_set);                                    // 24
    virtual void SaveObjectBound();                                         // 25
    virtual void LoadObjectBound(TESFile* a_mod);                           // 26
    virtual bool IsBoundObject() const;                                     // 27
    virtual bool IsObject() const;                                          // 28
    virtual bool IsMagicItem() const;                                       // 29
    virtual bool IsWater() const;                                           // 2A
    virtual TESObjectREFR* AsReference1();                                  // 2B
    virtual const TESObjectREFR* AsReference2() const;                      // 2C
    virtual std::uint32_t GetRefCount() const;                              // 2D
    virtual const char* GetTextForParsedSubTag(const BSFixedString_389310& a_tag) const;  // 2E
    virtual void Copy(TESForm_389310* a_srcForm);                           // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);        // 31
    virtual const char* GetFormEditorID() const;                            // 32
    virtual bool SetFormEditorID(const char* a_str);                        // 33
    virtual bool IsParentForm();                                            // 34
    virtual bool IsParentFormTree();                                        // 35
    virtual bool IsFormTypeChild(FormType_389310 a_type);                   // 36
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void SetFormID(std::uint32_t a_id, bool a_updateFile);          // 38
    virtual const char* GetObjectTypeName() const;                          // 39
    virtual bool QAvailableInGame() const;                                  // 3A

    bool PrepareLoad(TESFile& a_mod);     // callee at 0x1e6900
    void LoadScriptData(TESFile* a_mod);  // callee at 0x1e6640

    // Sets or clears the record flag of an initialised form.
    void SetFormFlag(bool a_set);  // callee at 0x1e60b0

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType_389310 formType;       // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm_389310, formFlags) == 0x10, "TESForm_389310::formFlags offset");
static_assert(offsetof(TESForm_389310, formType) == 0x1A, "TESForm_389310::formType offset");
static_assert(sizeof(TESForm_389310) == 0x20, "TESForm_389310 size");

// Gives every label of an association type a fresh empty string.
inline void ResetLabels_389310(BSFixedString_389310 a_labels[2][2]);

// Gives every label of an association type a fresh empty string.
inline void ResetLabels_389310(BSFixedString_389310 a_labels[2][2])
{
    for (std::size_t member = 0; member < 2; ++member) {
        for (std::size_t sex = 0; sex < 2; ++sex) {
            a_labels[member][sex] = BSFixedString_389310(nullptr);
        }
    }
}

class BGSAssociationType : public TESForm_389310
{
public:
    BGSAssociationType();  // compared: 0x389310

    BSFixedString_389310 associationLabels[2][2];  // 20
    std::uint32_t flags;                           // 40
};
static_assert(offsetof(BGSAssociationType, associationLabels) == 0x20, "BGSAssociationType::associationLabels offset");
static_assert(offsetof(BGSAssociationType, flags) == 0x40, "BGSAssociationType::flags offset");
