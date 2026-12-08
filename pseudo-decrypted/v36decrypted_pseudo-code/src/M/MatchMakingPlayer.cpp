//
// Group: MatchMakingPlayer
// Total functions: 5
//

//----- (0000000000232B2C) ----------------------------------------------------
// Alternative name is '_ZN17MatchMakingPlayerC1Ev'
_QWORD *__fastcall MatchMakingPlayer::MatchMakingPlayer(__int64 a1)
{
  _QWORD *v2; // x20
  _QWORD *v3; // x20
  _QWORD *result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  v2 = ___Znwm(0x10u);
  String::String(v2);
  *a1 = v2;
  v3 = ___Znwm(8u);
  result = LogicLong::LogicLong(v3);
  *(a1 + 8) = v3;
  return result;
}

//----- (00000000005CD1E0) ----------------------------------------------------
__int64 __fastcall MatchMakingPlayer::decode(__int64 a1, __int64 a2)
{
  void *v2; // x21
  char v5; // w0
  _DWORD *v6; // x8

  v2 = *a1;
  if ( *a1 )
  {
    String::~String(*a1);
    ___ZdlPv(v2);
  }
  *a1 = 0;
  *a1 = (*(*a2 + 176LL))(a2, 900000);
  v5 = (*(*a2 + 208LL))(a2);
  v6 = *(a1 + 8);
  *(a1 + 16) = v5 & 1;
  return LogicLong::decode(v6, a2);
}

//----- (000000000061628C) ----------------------------------------------------
void __fastcall MatchMakingPlayer::destruct(__int64 a1)
{
  void *v1; // x20
  void *v3; // x0

  v1 = *a1;
  if ( *a1 )
  {
    String::~String(*a1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 8);
  *a1 = 0;
  if ( v3 )
    ___ZdlPv(v3);
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
}

//----- (00000000006C56D8) ----------------------------------------------------
__int64 __fastcall MatchMakingPlayer::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 56LL))(a2, *a1);
  (*(*a2 + 64LL))(a2, *(a1 + 16));
  return LogicLong::encode(*(a1 + 8), a2);
}

//----- (000000000086D4C4) ----------------------------------------------------
// Alternative name is '_ZN17MatchMakingPlayerC1EP6StringP9LogicLongb'
__int64 __fastcall MatchMakingPlayer::MatchMakingPlayer(__int64 result, __int64 a2, __int64 a3, char a4)
{
  *result = a2;
  *(result + 8) = a3;
  *(result + 16) = a4 & 1;
  return result;
}
