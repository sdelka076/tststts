//
// Group: LogicRankedMatchPlayer
// Total functions: 9
//

//----- (00000000001CE0E0) ----------------------------------------------------
__int64 __fastcall LogicRankedMatchPlayer::clone(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 v3; // x19

  v2 = ___Znwm(0x70u);
  ByteStream::ByteStream(v2, 0);
  LogicRankedMatchPlayer::encode(a1, v2);
  v3 = ___Znwm(0x58u);
  *v3 = off_D79908;
  LogicLong::LogicLong((v3 + 8));
  *(v3 + 48) = 0;
  *(v3 + 40) = 0;
  *(v3 + 16) = 0;
  *(v3 + 24) = 0;
  *(v3 + 8) = 0;
  *(v3 + 32) = 0;
  *(v3 + 64) = 0;
  *(v3 + 72) = 0;
  *(v3 + 56) = 0;
  *(v3 + 80) = 0;
  ByteStream::resetOffset(v2);
  LogicRankedMatchPlayer::decode(v3, v2);
  (*(*v2 + 16LL))(v2);
  (*(*v2 + 8LL))(v2);
  return v3;
}
// D79908: using guessed type void (__fastcall *off_D79908[2])(LogicRankedMatchPlayer *__hidden this);

//----- (000000000025999C) ----------------------------------------------------
__int64 __fastcall LogicRankedMatchPlayer::encode(__int64 a1, _QWORD *a2)
{
  void (__fastcall *v4)(_QWORD *, __int64); // x8

  ByteStreamHelper::encodeLogicLong(a2, (a1 + 8));
  v4 = *(*a2 + 64LL);
  if ( *(a1 + 16) )
  {
    v4(a2, 1);
    PlayerDisplayData::encode(*(a1 + 16), a2);
  }
  else
  {
    v4(a2, 0);
  }
  (*(*a2 + 128LL))(a2, *(a1 + 24));
  (*(*a2 + 128LL))(a2, *(a1 + 28));
  (*(*a2 + 128LL))(a2, *(a1 + 32));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 40));
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 56));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 64));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 72));
  return (*(*a2 + 64LL))(a2, *(a1 + 80));
}

//----- (00000000002810F0) ----------------------------------------------------
// Alternative name is '_ZN22LogicRankedMatchPlayerC1Ev'
_QWORD *__fastcall LogicRankedMatchPlayer::LogicRankedMatchPlayer(__int64 a1)
{
  _QWORD *result; // x0

  *a1 = off_D79908;
  result = LogicLong::LogicLong((a1 + 8));
  *(a1 + 48) = 0;
  *(a1 + 40) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 8) = 0;
  *(a1 + 32) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 56) = 0;
  *(a1 + 80) = 0;
  return result;
}
// D79908: using guessed type void (__fastcall *off_D79908[2])(LogicRankedMatchPlayer *__hidden this);

//----- (000000000047B05C) ----------------------------------------------------
__int64 __fastcall LogicRankedMatchPlayer::setAccountId(__int64 result, _QWORD *a2)
{
  *(result + 8) = *a2;
  return result;
}

//----- (0000000000627010) ----------------------------------------------------
void __fastcall LogicRankedMatchPlayer::setPlayerDisplayData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x21

  v3 = *(a1 + 16);
  if ( v3 )
  {
    PlayerDisplayData::destruct(v3);
    v5 = *(a1 + 16);
    if ( v5 )
    {
      String::~String(*(a1 + 16));
      ___ZdlPv(v5);
    }
    *(a1 + 16) = 0;
  }
  *(a1 + 16) = a2;
}

//----- (00000000007336F8) ----------------------------------------------------
__int64 __fastcall LogicRankedMatchPlayer::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0

  ByteStreamHelper::decodeLogicLong(a2, (a1 + 8));
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v4 = ___Znwm(0x20u);
    PlayerDisplayData::PlayerDisplayData(v4, a2);
    *(a1 + 16) = v4;
  }
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  *(a1 + 56) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 64) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 72) = ByteStreamHelper::readDataReference(a2);
  result = (*(*a2 + 208LL))(a2);
  *(a1 + 80) = result & 1;
  return result;
}

//----- (0000000000888D94) ----------------------------------------------------
bool __fastcall LogicRankedMatchPlayer::isSamePlayer(__int64 a1, __int64 a2)
{
  return a2 && *(a2 + 28) == *(a1 + 28) && *(a2 + 32) == *(a1 + 32);
}

//----- (00000000008B6BA0) ----------------------------------------------------
void __fastcall LogicRankedMatchPlayer::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20

  v2 = *(a1 + 16);
  if ( v2 )
  {
    PlayerDisplayData::destruct(v2);
    v3 = *(a1 + 16);
    if ( v3 )
    {
      String::~String(*(a1 + 16));
      ___ZdlPv(v3);
    }
    *(a1 + 16) = 0;
  }
  *(a1 + 48) = 0;
  *(a1 + 40) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 8) = 0;
  *(a1 + 32) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 56) = 0;
  *(a1 + 80) = 0;
}

//----- (0000000000A4DC08) ----------------------------------------------------
_QWORD *__fastcall LogicRankedMatchPlayer::~LogicRankedMatchPlayer(_QWORD *result)
{
  *result = off_D79908;
  result[1] = 0;
  return result;
}
// D79908: using guessed type void (__fastcall *off_D79908[2])(LogicRankedMatchPlayer *__hidden this);
