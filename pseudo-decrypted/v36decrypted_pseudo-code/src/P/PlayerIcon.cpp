//
// Group: PlayerIcon
// Total functions: 4
//

//----- (000000000022D278) ----------------------------------------------------
// Alternative name is '_ZN10PlayerIconC1EP9MovieClipP17PlayerDisplayData'
__int64 __fastcall PlayerIcon::PlayerIcon(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 PlayerThumbnail; // x21
  _QWORD *v6; // x22
  __int64 result; // x0
  _BYTE v8[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v9; // [xsp+18h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  a1[1] = a2;
  a1[2] = 0;
  *a1 = off_D5A008;
  PlayerThumbnail = PlayerDisplayData::getPlayerThumbnail(a3);
  if ( !PlayerThumbnail )
    PlayerThumbnail = LogicDataTables::getDefaultPlayerThumbnail();
  v6 = ___Znwm(0x80u);
  DataIcon::DataIcon(v6, PlayerThumbnail);
  a1[2] = v6;
  String::String(v8, "thumbnail_ph");
  DataIcon::replaceInstanceWithIcon(v6, a2, v8, 3, 1);
  String::~String(v8);
  result = MovieClip::getMovieClipByName(a2, "thumbnail_ph");
  *(result + 8) = 0;
  return result;
}
// D5A008: using guessed type void (__fastcall *off_D5A008[2])(PlayerIcon *__hidden this);

//----- (00000000003F89C8) ----------------------------------------------------
void __fastcall PlayerIcon::~PlayerIcon(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[2];
  *a1 = off_D5A008;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D5A008: using guessed type void (__fastcall *off_D5A008[2])(PlayerIcon *__hidden this);

//----- (0000000000522280) ----------------------------------------------------
// Alternative name is '_ZN10PlayerIconD1Ev'
__int64 __fastcall PlayerIcon::~PlayerIcon(_QWORD *a1)
{
  __int64 result; // x0

  result = a1[2];
  *a1 = off_D5A008;
  if ( result )
    result = (*(*result + 8LL))(result);
  a1[1] = 0;
  a1[2] = 0;
  return result;
}
// D5A008: using guessed type void (__fastcall *off_D5A008[2])(PlayerIcon *__hidden this);

//----- (00000000005D17C4) ----------------------------------------------------
__int64 __fastcall PlayerIcon::getMovieClip(__int64 a1)
{
  return *(a1 + 8);
}
