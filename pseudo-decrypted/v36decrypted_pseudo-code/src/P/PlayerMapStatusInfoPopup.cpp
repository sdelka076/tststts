//
// Group: PlayerMapStatusInfoPopup
// Total functions: 9
//

//----- (0000000000236944) ----------------------------------------------------
// Alternative name is '_ZN24PlayerMapStatusInfoPopupC1EPK14LogicPlayerMap'
__int64 __fastcall PlayerMapStatusInfoPopup::PlayerMapStatusInfoPopup(_QWORD *a1, __int64 a2)
{
  __int64 MovieClip; // x22
  void *String; // x0
  __int64 v6; // x22
  int State; // w0
  void *v8; // x0
  __int64 v9; // x21
  void *v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  _BYTE v15[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v17[16]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v18[2]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v19[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v20[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v21[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v22[16]; // [xsp+78h] [xbp-48h] BYREF
  __int64 v23; // [xsp+88h] [xbp-38h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v22, "popup_generic");
  String::String(v21, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4578);
  String::String(v20, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4578);
  String::String(v19, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4578);
  GenericPopup::GenericPopup(a1, v22, 0, 0, v21, v20, v19);
  String::~String(v19);
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  *a1 = off_D3EC78;
  a1[12] = &off_D3EEE8;
  MovieClip = GUIContainer::getMovieClip(a1);
  String = StringTable::getString("TID_PLAYER_MAP_STATUS_INFO_TITLE");
  MovieClip::setText(MovieClip, "title_txt", String);
  v6 = GUIContainer::getMovieClip(a1);
  State = LogicPlayerMap::getState(a2);
  PlayerMapStatusInfoPopup::getInfoTID(State, v18);
  v8 = StringTable::getString(v18);
  MovieClip::setText(v6, "txt", v8);
  String::~String(v18);
  String::String(v17, "button_ok");
  v9 = GenericPopup::addButton(a1, v17, 1);
  String::~String(v17);
  v10 = StringTable::getString("TID_BUTTON_CONFIRM");
  (*(*v9 + 368LL))(v9, v10, 1);
  String::String(v16, "button_close");
  String::String(v15, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4578);
  GenericPopup::addCloseButton(a1, v16, v15);
  String::~String(v15);
  String::~String(v16);
  v11 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v11, "button_negative", 0);
  v12 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v12, "button_yes", 0);
  v13 = GUIContainer::getMovieClip(a1);
  return MovieClip::setChildVisible(v13, "button_no", 0);
}
// D3EC78: using guessed type void (__fastcall *off_D3EC78[2])(PlayerMapStatusInfoPopup *__hidden this);
// D3EEE8: using guessed type __int64 (__fastcall *off_D3EEE8)(GUIContainer *__hidden this);

//----- (000000000027666C) ----------------------------------------------------
// Alternative name is '_ZN24PlayerMapStatusInfoPopupD1Ev'
double __fastcall PlayerMapStatusInfoPopup::~PlayerMapStatusInfoPopup(__int64 a1)
{
  *a1 = off_D3EC78;
  *(a1 + 96) = &off_D3EEE8;
  return GenericPopup::~GenericPopup(a1);
}
// D3EC78: using guessed type void (__fastcall *off_D3EC78[2])(PlayerMapStatusInfoPopup *__hidden this);
// D3EEE8: using guessed type __int64 (__fastcall *off_D3EEE8)(GUIContainer *__hidden this);

//----- (000000000027AC38) ----------------------------------------------------
__int64 __fastcall PlayerMapStatusInfoPopup::customButtonTapped(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000002BD2FC) ----------------------------------------------------
__int64 __fastcall PlayerMapStatusInfoPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}

//----- (0000000000483C7C) ----------------------------------------------------
char *__fastcall PlayerMapStatusInfoPopup::getInfoBaseTID(int a1)
{
  if ( (a1 - 1) > 7 )
    return 0;
  else
    return switch_table__ZN24PlayerMapStatusInfoPopup10getInfoTIDEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4568[a1 - 1];
}
// D67F28: using guessed type char *switch_table__ZN24PlayerMapStatusInfoPopup10getInfoTIDEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4568[8];

//----- (00000000005C3E5C) ----------------------------------------------------
bool __fastcall PlayerMapStatusInfoPopup::canShowInfo(__int64 a1)
{
  __int64 ClientGlobals; // x0
  bool v3; // w21
  int State; // w0
  void *String; // x0
  _DWORD v7[4]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v8[3]; // [xsp+18h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ClientGlobals = LogicDataTables::getClientGlobals();
  v3 = 0;
  if ( a1 && *(ClientGlobals + 1469) )
  {
    State = LogicPlayerMap::getState(a1);
    PlayerMapStatusInfoPopup::getInfoTID(State, v8);
    if ( LODWORD(v8[0]) )
    {
      String = StringTable::getString(v8);
      String::String(v7, String);
      if ( v7[0] )
        v3 = !String::equals(v7, v8);
      else
        v3 = 0;
      String::~String(v7);
    }
    else
    {
      v3 = 0;
    }
    String::~String(v8);
  }
  return v3;
}

//----- (0000000000868130) ----------------------------------------------------
void __fastcall PlayerMapStatusInfoPopup::~PlayerMapStatusInfoPopup(_QWORD *a1)
{
  *a1 = off_D3EC78;
  a1[12] = &off_D3EEE8;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D3EC78: using guessed type void (__fastcall *off_D3EC78[2])(PlayerMapStatusInfoPopup *__hidden this);
// D3EEE8: using guessed type __int64 (__fastcall *off_D3EEE8)(GUIContainer *__hidden this);

//----- (000000000094A370) ----------------------------------------------------
char *__usercall PlayerMapStatusInfoPopup::getInfoTID@<X0>(int a1@<W0>, _QWORD *a2@<X8>)
{
  char *v3; // x20
  __int64 ConfData; // x0
  _DWORD *String; // x0
  char *result; // x0
  const char *v7; // [xsp+0h] [xbp-10h]

  if ( (a1 - 1) > 7 )
    return String::String(a2, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4578);
  v3 = switch_table__ZN24PlayerMapStatusInfoPopup10getInfoTIDEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4568[a1 - 1];
  ConfData = HomeMode::getConfData();
  if ( !ConfData || LogicConfData::getIntValue(ConfData, 10040) != 1 )
    return String::String(a2, v3);
  String::format(a2, "%s_AUTOREVIEW", v7);
  String = StringTable::getString(a2);
  if ( !*String || (result = String::equals(String, a2), (result & 1) != 0) )
  {
    String::~String(a2);
    return String::String(a2, v3);
  }
  return result;
}
// 94A3C0: variable 'v7' is possibly undefined
// D67F28: using guessed type char *switch_table__ZN24PlayerMapStatusInfoPopup10getInfoTIDEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4568[8];

//----- (0000000000966CDC) ----------------------------------------------------
__int64 PlayerMapStatusInfoPopup::getPopupType()
{
  return 108;
}
