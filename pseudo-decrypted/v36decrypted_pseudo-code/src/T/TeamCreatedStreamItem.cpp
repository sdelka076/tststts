//
// Group: TeamCreatedStreamItem
// Total functions: 3
//

//----- (000000000058D00C) ----------------------------------------------------
// Alternative name is '_ZN21TeamCreatedStreamItemC1EP11StreamEntry'
void __fastcall TeamCreatedStreamItem::TeamCreatedStreamItem(float *a1, __int64 a2)
{
  DisplayObject *MovieClip; // x20
  float v5; // s0
  __int64 v6; // x20
  __int64 TextFieldByName; // x19
  void *String; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v11[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v12; // [xsp+38h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StreamItem::StreamItem(a1);
  *a1 = off_D68F00;
  *(a1 + 42) = &off_D690D0;
  *(a1 + 50) = a2;
  *(a1 + 51) = 0;
  String::String(v11, "sc/ui.sc");
  String::String(v10, "clan_stream_team_ad");
  MovieClip = StringTable::getMovieClip(v11, v10);
  String::~String(v10);
  String::~String(v11);
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  v5 = (*(*a1 + 96LL))(a1);
  v6 = *(a1 + 12);
  a1[88] = v5;
  String::String(v9, "join_button");
  *(a1 + 51) = GameButton::createButton(v6, v9, (a1 + 84));
  String::~String(v9);
  TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 51) + 96LL), "txt");
  String = StringTable::getString("TID_TEAM_AD_JOIN");
  TextField::setText(TextFieldByName, String);
}
// D68F00: using guessed type void (__fastcall *off_D68F00[2])(StreamItem *__hidden this);
// D690D0: using guessed type __int64 (__fastcall *off_D690D0)(StreamItem *__hidden this);

//----- (00000000008D28F8) ----------------------------------------------------
void __fastcall TeamCreatedStreamItem::refreshEntry(__int64 a1, __int64 a2)
{
  __int64 TextFieldByName; // x19
  void *String; // x0
  int v5; // [xsp+0h] [xbp-30h]
  _QWORD v6[3]; // [xsp+8h] [xbp-28h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StreamItem::refreshEntry(a1, a2);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "body_txt");
  String::format(v6, "TID_TEAM_AD_INFO_%i", v5);
  String = StringTable::getString(v6);
  TextField::setText(TextFieldByName, String);
  String::~String(v6);
}
// 8D2944: variable 'v5' is possibly undefined

//----- (0000000000A202D0) ----------------------------------------------------
void __fastcall TeamCreatedStreamItem::~TeamCreatedStreamItem(void *a1)
{
  StreamItem::~StreamItem(a1);
  ___ZdlPv(a1);
}
