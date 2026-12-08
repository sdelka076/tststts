//
// Group: ConfirmChangeClanPopup
// Total functions: 5
//

//----- (00000000003B5224) ----------------------------------------------------
void __fastcall ConfirmChangeClanPopup::setAllianceFullEntry(__int64 a1, __int64 *a2)
{
  __int64 AllianceHeaderEntry; // x0
  _DWORD *AllianceId; // x0
  __int64 v6; // x0
  void *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x20
  void *v10; // x0
  __int64 v11; // x20
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0
  __int64 v15; // x20
  void *String; // x0
  void *v17; // x0
  void *v18; // x20
  __int64 v19; // x0
  __int64 AllianceName; // x0
  _BYTE v21[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v23; // [xsp+28h] [xbp-38h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 360) )
  {
    AllianceHeaderEntry = AllianceFullEntry::getAllianceHeaderEntry(a2);
    AllianceId = AllianceHeaderEntry::getAllianceId(AllianceHeaderEntry);
    if ( LogicLong::equals(AllianceId, *(a1 + 344)) )
    {
      v6 = *(a1 + 360);
      if ( v6 )
      {
        AllianceFullEntry::destruct(v6);
        v7 = *(a1 + 360);
        if ( v7 )
          ___ZdlPv(v7);
        *(a1 + 360) = 0;
      }
      *(a1 + 360) = AllianceFullEntry::clone(a2);
      v8 = AllianceFullEntry::getAllianceHeaderEntry(a2);
      if ( AllianceHeaderEntry::getNumberOfMembers(v8) > 99 )
      {
        v15 = *(a1 + 368);
        *(a1 + 384) = 1;
        *(v15 + 8) = 1;
        String = StringTable::getString("TID_BUTTON_OK");
        GameButton::setText(v15, "txt", String);
        DisplayObject::setX(*(a1 + 368), 0.0);
        v17 = StringTable::getString("TID_CONFIRM_CLAN_FULL_TITLE");
        GUIContainer::setText(a1, "title_txt", v17, 1);
        v18 = StringTable::getString("TID_CONFIRM_CLAN_FULL");
        String::String(v21, "<clan>");
        v19 = AllianceFullEntry::getAllianceHeaderEntry(*(a1 + 360));
        AllianceName = AllianceHeaderEntry::getAllianceName(v19);
        String::replace(v18, v21, AllianceName, v22);
        GUIContainer::setText(a1, "txt", v22, 1);
        String::~String(v22);
        String::~String(v21);
      }
      else
      {
        v9 = *(a1 + 368);
        *(a1 + 384) = 2;
        *(v9 + 8) = 1;
        v10 = StringTable::getString("TID_BUTTON_CHANGE");
        GameButton::setText(v9, "txt", v10);
        *(*(a1 + 184) + 8LL) = 1;
        v11 = *(a1 + 376);
        v12 = StringTable::getString("TID_BUTTON_CANCEL");
        GameButton::setText(v11, "txt", v12);
        *(*(a1 + 376) + 8LL) = 1;
        v13 = StringTable::getString("TID_CONFIRM_CHANGE_CLAN_TITLE");
        GUIContainer::setText(a1, "title_txt", v13, 1);
        v14 = StringTable::getString("TID_CONFIRM_CHANGE_CLAN");
        GUIContainer::setText(a1, "txt", v14, 1);
      }
    }
  }
}

//----- (000000000060CBB0) ----------------------------------------------------
void __fastcall ConfirmChangeClanPopup::~ConfirmChangeClanPopup(void *a1)
{
  ConfirmChangeClanPopup::~ConfirmChangeClanPopup(a1);
  ___ZdlPv(a1);
}

//----- (0000000000619B0C) ----------------------------------------------------
// Alternative name is '_ZN22ConfirmChangeClanPopupD1Ev'
double __fastcall ConfirmChangeClanPopup::~ConfirmChangeClanPopup(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20
  __int64 v4; // x0
  void *v5; // x0

  v2 = *(a1 + 344);
  *a1 = off_D288F8;
  *(a1 + 96) = &off_D28B58;
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 352);
  *(a1 + 344) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 360);
  *(a1 + 352) = 0;
  if ( v4 )
  {
    AllianceFullEntry::destruct(v4);
    v5 = *(a1 + 360);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 360) = 0;
  }
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 344) = 0u;
  return PopupBase::~PopupBase(a1);
}
// D288F8: using guessed type void (__fastcall *off_D288F8[2])(ConfirmChangeClanPopup *__hidden this);
// D28B58: using guessed type __int64 (__fastcall *off_D28B58)(GUIContainer *__hidden this);

//----- (000000000087A380) ----------------------------------------------------
bool __fastcall ConfirmChangeClanPopup::allowClosingFromModalTapping(__int64 a1)
{
  return (*(a1 + 384) - 1) < 2;
}

//----- (000000000099DD68) ----------------------------------------------------
__int64 ConfirmChangeClanPopup::getPopupType()
{
  return 49;
}
