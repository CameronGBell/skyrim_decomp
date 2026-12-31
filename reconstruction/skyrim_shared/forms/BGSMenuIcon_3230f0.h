// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMenuIcon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMenuIcon::BGSMenuIcon: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSMenuIcon::ctor
// TESForm, BaseFormComponent, TESTexture, TESIcon: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bases, slot order and sizes follow the community headers
// TESForm::TESForm: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESForm::Constructor
// TESIcon::TESIcon: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESIcon::ctor
// InitializeDataComponent, ClearDataComponent, CopyComponent, InitializeData, ClearData, GetMaxAllowedSize, GetAsNormalFile, GetDefaultPath, a_rhs, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles is kept as a bare pointer
// unk1B, unk1C: GUESS(low); the community header treats both as padding
// FormType, MenuIcon, Class, Container, MovableStatic, Land, LoadScreen, AnimatedObject, Outfit, MovementType, ColorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the form types of the constructors that include this header
// TESTexture::TESTexture: GUESS(low); the callee at 0x1f2950 that builds the texture component
// a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, TESForm::RemoveChange, TESForm::FindInFileFast, TESForm::CheckSaveGame, TESForm::SaveGame, TESForm::LoadGame, TESForm::InitLoadGame, TESForm::FinishLoadGame, TESForm::Revert, TESForm::InitItemImpl, TESForm::GetDescriptionOwnerFile, TESForm::GetSavedFormType, TESForm::GetFormDetailedString, TESForm::GetKnown, TESForm::GetRandomAnim, TESForm::GetPlayable, TESForm::IsHeadingMarker, TESForm::GetDangerous, TESForm::QHasCurrents, TESForm::GetObstacle, TESForm::QIsLODLandObject, TESForm::GetOnLocalMap, TESForm::GetMustUpdate, TESForm::SetOnLocalMap, TESForm::GetIgnoredBySandbox, TESForm::SetDelete, TESForm::SetAltered, TESForm::SaveObjectBound, TESForm::LoadObjectBound, TESForm::IsBoundObject, TESForm::IsObject, TESForm::IsMagicItem, TESForm::IsWater, TESForm::AsReference1, TESForm::AsReference2, TESForm::GetRefCount, TESForm::GetTextForParsedSubTag, TESForm::Copy, TESForm::BelongsInGroup, TESForm::CreateGroupData, TESForm::GetFormEditorID, TESForm::SetFormEditorID, TESForm::IsParentForm, TESForm::IsParentFormTree, TESForm::IsFormTypeChild, TESForm::Activate, TESForm::SetFormID, TESForm::GetObjectTypeName, TESForm::QAvailableInGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_activatorRef, a_allowParentGroups, a_arg2, a_arg3, a_buf, a_bufLen, a_changeFlags, a_createEditorID, a_currentOnly, a_form, a_group, a_id, a_mod, a_object, a_srcForm, a_str, a_tag, a_targetCount, a_targetRef, a_type, a_updateFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormBuffer, BGSSaveFormBuffer, FORM, FORM_GROUP, TESBoundObject, TESFile, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::PrepareLoad, TESForm::LoadScriptData: GUESS(low); as in skyrim_shared/forms/TESForm_262b20.h
// SetFormFlag: GUESS(low); the TESForm helper at 0x1e60b0, named as in most merged units
// BSFixedString, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSString is only named as a parameter type
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSString;
class TESBoundObject;
class TESFile;
class TESObjectREFR;
struct FORM;
struct FORM_GROUP;

enum class FormType : std::uint8_t
{
    MenuIcon = 0x08,
    Class = 0x0A,
    Container = 0x1C,
    MovableStatic = 0x24,
    Land = 0x48,
    LoadScreen = 0x51,
    AnimatedObject = 0x53,
    Outfit = 0x7C,
    MovementType = 0x7F,
    ColorForm = 0x85
};

class BaseFormComponent
{
public:
    // Empty: a component base owns nothing.
    virtual ~BaseFormComponent() {}                        // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESForm : public BaseFormComponent
{
public:
    TESForm();                                              // callee at 0x1e3020
    ~TESForm() override;                                    // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void InitializeData();                          // 04, callee at 0x1e35b0
    virtual void ClearData();                               // 05
    virtual bool Load(TESFile* a_mod);                      // 06
    virtual bool LoadPartial(TESFile* a_mod);               // 07
    virtual bool LoadEdit(TESFile* a_mod);                  // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);// 09
    virtual bool AddChange(std::uint32_t a_changeFlags);    // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags); // 0B
    virtual bool FindInFileFast(TESFile* a_mod);            // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);   // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);        // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);        // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);    // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf);          // 12
    virtual void InitItemImpl();                            // 13
    virtual TESFile* GetDescriptionOwnerFile() const;       // 14
    virtual FormType GetSavedFormType() const;              // 15
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);// 16
    virtual bool GetKnown() const;                          // 17
    virtual bool GetRandomAnim() const;                     // 18
    virtual bool GetPlayable() const;                       // 19
    virtual bool IsHeadingMarker() const;                   // 1A
    virtual bool GetDangerous() const;                      // 1B
    virtual bool QHasCurrents() const;                      // 1C
    virtual bool GetObstacle() const;                       // 1D
    virtual bool QIsLODLandObject() const;                  // 1E
    virtual bool GetOnLocalMap() const;                     // 1F
    virtual bool GetMustUpdate() const;                     // 20
    virtual void SetOnLocalMap(bool a_set);                 // 21
    virtual bool GetIgnoredBySandbox() const;               // 22
    virtual void SetDelete(bool a_set);                     // 23
    virtual void SetAltered(bool a_set);                    // 24
    virtual void SaveObjectBound();                         // 25
    virtual void LoadObjectBound(TESFile* a_mod);           // 26
    virtual bool IsBoundObject() const;                     // 27
    virtual bool IsObject() const;                          // 28
    virtual bool IsMagicItem() const;                       // 29
    virtual bool IsWater() const;                           // 2A
    virtual TESObjectREFR* AsReference1();                  // 2B
    virtual const TESObjectREFR* AsReference2() const;      // 2C
    virtual std::uint32_t GetRefCount() const;              // 2D
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const;// 2E
    virtual void Copy(TESForm* a_srcForm);                  // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);// 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);// 31
    virtual const char* GetFormEditorID() const;            // 32
    virtual bool SetFormEditorID(const char* a_str);        // 33
    virtual bool IsParentForm();                            // 34
    virtual bool IsParentFormTree();                        // 35
    virtual bool IsFormTypeChild(FormType a_type);          // 36
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);// 37
    virtual void SetFormID(std::uint32_t a_id, bool a_updateFile);// 38
    virtual const char* GetObjectTypeName() const;          // 39
    virtual bool QAvailableInGame() const;                  // 3A

    bool PrepareLoad(TESFile& a_mod);     // callee at 0x1e6900
    void LoadScriptData(TESFile* a_mod);  // callee at 0x1e6640

    // Sets or clears the record flag of an initialised form.
    void SetFormFlag(bool a_set);  // callee at 0x1e60b0

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType formType;              // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESTexture : public BaseFormComponent
{
public:
    TESTexture();                                                // callee at 0x1f2950
    ~TESTexture() override;                                      // 00
    void InitializeDataComponent() override;                     // 01
    void ClearDataComponent() override;                          // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;       // 03
    virtual std::uint32_t GetMaxAllowedSize();                   // 04
    virtual const char* GetAsNormalFile(BSString& a_out) const;  // 05
    virtual const char* GetDefaultPath() const;                  // 06

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESIcon : public TESTexture
{
public:
    TESIcon();                                   // callee at 0x1e85b0
    ~TESIcon() override;                         // 00
    const char* GetDefaultPath() const override;  // 06
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class BGSMenuIcon : public TESForm, public TESIcon
{
public:
    BGSMenuIcon();  // compared: 0x3230f0
    ~BGSMenuIcon() override;
};
static_assert(sizeof(BGSMenuIcon) == 0x30, "BGSMenuIcon size");
