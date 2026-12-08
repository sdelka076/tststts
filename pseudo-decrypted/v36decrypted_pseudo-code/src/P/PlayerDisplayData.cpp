//
// Group: PlayerDisplayData
// Total functions: 10
//

//----- (00000000002A6120) ----------------------------------------------------
long double __fastcall PlayerDisplayData::destruct(__int64 a1)
{
  *(a1 + 16) = xmmword_B99D70;
  return *&xmmword_B99D70;
}
// B99D70: using guessed type __int128 xmmword_B99D70;

//----- (00000000003FD604) ----------------------------------------------------
__int64 __fastcall PlayerDisplayData::isBot(char *a1)
{
  if ( *a1 == 1 )
    return LogicStringUtil::isValidIntStr(a1);
  else
    return 0;
}

//----- (0000000000542184) ----------------------------------------------------
__int64 __fastcall PlayerDisplayData::getPlayerThumbnail(__int64 a1)
{
  unsigned int v1; // w0

  v1 = *(a1 + 20);
  if ( v1 )
    return LogicDataTables::getDataById(v1);
  else
    return 0;
}

//----- (000000000056A900) ----------------------------------------------------
// Alternative name is '_ZN17PlayerDisplayDataC1EP10ByteStream'
__int64 __fastcall PlayerDisplayData::PlayerDisplayData(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  void *v5; // x21
  __int64 result; // x0

  String::String(a1);
  *(a1 + 16) = xmmword_B99D70;
  v4 = (*(*a2 + 176LL))(a2, 900000);
  if ( v4 )
  {
    v5 = v4;
    String::operator=(a1, v4);
    String::~String(v5);
    ___ZdlPv(v5);
  }
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 20) = (*(*a2 + 248LL))(a2);
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 28) = result;
  return result;
}
// B99D70: using guessed type __int128 xmmword_B99D70;

//----- (0000000000615B84) ----------------------------------------------------
// Alternative name is '_ZN17PlayerDisplayDataC1ERK6StringiPK24LogicPlayerThumbnailDataPK18LogicNameColorDatai'
__int64 __fastcall PlayerDisplayData::PlayerDisplayData(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, int a6)
{
  __int64 DefaultNameColor; // x0
  __int64 result; // x0

  String::String(a1);
  *(a1 + 16) = xmmword_B99D70;
  String::operator=(a1, a2);
  *(a1 + 16) = a3;
  *(a1 + 20) = LogicData::getGlobalID(a4);
  if ( a5 )
    DefaultNameColor = a5;
  else
    DefaultNameColor = LogicDataTables::getDefaultNameColor();
  result = LogicData::getGlobalID(DefaultNameColor);
  *(a1 + 24) = result;
  *(a1 + 28) = a6;
  return result;
}
// B99D70: using guessed type __int128 xmmword_B99D70;

//----- (0000000000687F24) ----------------------------------------------------
__int64 __fastcall PlayerDisplayData::clone(unsigned int *a1)
{
  __int64 v2; // x19
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  _QWORD v10[9]; // [xsp+8h] [xbp-98h] BYREF
  unsigned __int64 *v11; // [xsp+50h] [xbp-50h]
  unsigned __int64 *v12; // [xsp+60h] [xbp-40h]
  __int64 v13; // [xsp+78h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ByteStream::ByteStream(v10, 1000);
  (*(v10[0] + 56LL))(v10, a1);
  (*(v10[0] + 128LL))(v10, a1[4]);
  (*(v10[0] + 128LL))(v10, a1[5]);
  (*(v10[0] + 128LL))(v10, a1[6]);
  (*(v10[0] + 128LL))(v10, a1[7]);
  ByteStream::setOffset(v10, 0, 0);
  v2 = ___Znwm(0x20u);
  PlayerDisplayData::PlayerDisplayData(v2, v10);
  ByteStream::destruct(v10);
  v3 = v12;
  v10[7] = off_D78020;
  v10[0] = off_D5C468;
  if ( v12 )
  {
    v4 = v12 + 1;
    do
      v5 = __ldaxr(v4);
    while ( __stlxr(v5 - 1, v4) );
    if ( !v5 )
    {
      (*(*v3 + 16LL))(v3);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    }
  }
  v6 = v11;
  if ( v11 )
  {
    v7 = v11 + 1;
    do
      v8 = __ldaxr(v7);
    while ( __stlxr(v8 - 1, v7) );
    if ( !v8 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  return v2;
}
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (000000000073080C) ----------------------------------------------------
__int64 __fastcall PlayerDisplayData::setNameColor(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = LogicData::getGlobalID(a2);
  *(a1 + 24) = result;
  return result;
}

//----- (00000000008A689C) ----------------------------------------------------
__int64 __fastcall PlayerDisplayData::getNameColor(__int64 a1)
{
  unsigned int v1; // w0

  v1 = *(a1 + 24);
  if ( v1 )
    return LogicDataTables::getDataById(v1);
  else
    return 0;
}

//----- (0000000000934728) ----------------------------------------------------
__int64 __fastcall PlayerDisplayData::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 56LL))(a2, a1);
  (*(*a2 + 128LL))(a2, a1[4]);
  (*(*a2 + 128LL))(a2, a1[5]);
  (*(*a2 + 128LL))(a2, a1[6]);
  return (*(*a2 + 128LL))(a2, a1[7]);
}

//----- (00000000009673B8) ----------------------------------------------------
__int64 __fastcall PlayerDisplayData::setPlayerThumbnail(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = LogicData::getGlobalID(a2);
  *(a1 + 20) = result;
  return result;
}
