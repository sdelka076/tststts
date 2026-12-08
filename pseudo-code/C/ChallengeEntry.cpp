//
// Group: ChallengeEntry
// Total functions: 14
//

//----- (000000000035FFD8) ----------------------------------------------------
__int64 __fastcall ChallengeEntry::getAvatarId(__int64 a1)
{
  return *(a1 + 16);
}

//----- (0000000000362374) ----------------------------------------------------
__int64 __fastcall ChallengeEntry::setState(__int64 result, int a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (00000000003E85B8) ----------------------------------------------------
bool __fastcall ChallengeEntry::equals(__int64 a1, __int64 a2)
{
  return a2 && *(a1 + 24) == *(a2 + 24) && LogicLong::equals(*(a1 + 8), *(a2 + 8));
}

//----- (00000000003EB000) ----------------------------------------------------
// Alternative name is '_ZN14ChallengeEntryC1Ev'
_QWORD *__fastcall ChallengeEntry::ChallengeEntry(_QWORD *result)
{
  *result = off_D36E10;
  result[1] = 0;
  result[2] = 0;
  result[3] = 0;
  return result;
}
// D36E10: using guessed type void (__fastcall *off_D36E10[2])(ChallengeEntry *__hidden this);

//----- (000000000048DB68) ----------------------------------------------------
__int64 __fastcall ChallengeEntry::getValidityInSeconds(__int64 a1)
{
  return *(a1 + 28);
}

//----- (00000000005DE764) ----------------------------------------------------
__int64 __fastcall ChallengeEntry::setValidityInSeconds(__int64 result, int a2)
{
  *(result + 28) = a2;
  return result;
}

//----- (00000000006AC90C) ----------------------------------------------------
void __fastcall ChallengeEntry::destruct(__int64 a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0

  v3 = (a1 + 8);
  v2 = *(a1 + 8);
  if ( v2 )
    ___ZdlPv(v2);
  v4 = *(a1 + 16);
  *(a1 + 8) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  *v3 = 0;
  v3[1] = 0;
  v3[2] = 0;
}

//----- (00000000006EF804) ----------------------------------------------------
void __fastcall ChallengeEntry::setChallengeId(__int64 a1, __int64 a2)
{
  void *v3; // x0

  v3 = *(a1 + 8);
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 8) = a2;
}

//----- (00000000007C8004) ----------------------------------------------------
__int64 __fastcall ChallengeEntry::getState(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000007EF8EC) ----------------------------------------------------
__int64 __fastcall ChallengeEntry::decode(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x21
  _QWORD *v5; // x21
  __int64 result; // x0

  v4 = ___Znwm(8u);
  LogicLong::LogicLong(v4);
  *(a1 + 8) = v4;
  LogicLong::decode(v4, a2);
  v5 = ___Znwm(8u);
  LogicLong::LogicLong(v5);
  *(a1 + 16) = v5;
  LogicLong::decode(v5, a2);
  *(a1 + 24) = (*(*a2 + 216LL))(a2);
  result = (*(*a2 + 216LL))(a2);
  *(a1 + 28) = result;
  return result;
}

//----- (00000000007FC1AC) ----------------------------------------------------
__int64 __fastcall ChallengeEntry::getChallengeId(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000008A0D6C) ----------------------------------------------------
__int64 __fastcall ChallengeEntry::setAvatarId(__int64 result, __int64 a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (00000000009174B0) ----------------------------------------------------
__int64 __fastcall ChallengeEntry::encode(__int64 a1, __int64 a2)
{
  LogicLong::encode(*(a1 + 8), a2);
  LogicLong::encode(*(a1 + 16), a2);
  (*(*a2 + 72LL))(a2, *(a1 + 24));
  return (*(*a2 + 72LL))(a2, *(a1 + 28));
}

//----- (00000000009DFEA4) ----------------------------------------------------
_QWORD *__fastcall ChallengeEntry::~ChallengeEntry(_QWORD *result)
{
  *result = off_D36E10;
  result[1] = 0;
  result[2] = 0;
  result[3] = 0;
  return result;
}
// D36E10: using guessed type void (__fastcall *off_D36E10[2])(ChallengeEntry *__hidden this);
