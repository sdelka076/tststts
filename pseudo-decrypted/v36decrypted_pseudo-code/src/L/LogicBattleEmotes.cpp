//
// Group: LogicBattleEmotes
// Total functions: 7
//

//----- (000000000019CE88) ----------------------------------------------------
void __fastcall LogicBattleEmotes::destruct(void ***a1)
{
  void **v1; // x20

  v1 = *a1;
  if ( *a1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  *a1 = 0;
}

//----- (000000000025C198) ----------------------------------------------------
__int64 __fastcall LogicBattleEmotes::decode(_QWORD **a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  _QWORD *v7; // x23

  result = (*(*a2 + 248LL))(a2);
  if ( result >= 1 )
  {
    v5 = 0;
    v6 = result;
    do
    {
      v7 = *a1;
      result = ByteStreamHelper::readDataReference(a2);
      *(*v7 + 8 * v5++) = result;
    }
    while ( v6 != v5 );
  }
  return result;
}

//----- (0000000000278BA8) ----------------------------------------------------
__int64 __fastcall LogicBattleEmotes::getEmoteByBattleSlot(_QWORD **a1, int a2)
{
  return *(**a1 + 8LL * (a2 - 1));
}

//----- (00000000002C7C44) ----------------------------------------------------
_QWORD *__fastcall LogicBattleEmotes::clone(_QWORD ***a1)
{
  _QWORD *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  _QWORD *v5; // x8
  __int64 v6; // x9
  __int64 v7; // x11

  v2 = ___Znwm(8u);
  v3 = ___Znwm(0x10u);
  *v2 = v3;
  v4 = ___Znam(40);
  *v3 = v4;
  *(v4 + 32) = 0;
  *v4 = 0u;
  *(v4 + 16) = 0u;
  *(v3 + 8) = 5;
  *(v3 + 12) = 5;
  if ( *(*a1 + 3) >= 1 )
  {
    *v4 = ***a1;
    v5 = *a1;
    if ( *(*a1 + 3) >= 2 )
    {
      v6 = 1;
      do
      {
        v7 = 8 * v6++;
        *(*v3 + v7) = *(*v5 + v7);
        v5 = *a1;
      }
      while ( v6 < *(*a1 + 3) );
    }
  }
  return v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003B4E3C) ----------------------------------------------------
_QWORD **__fastcall LogicBattleEmotes::setEmote(_QWORD **result, __int64 a2, int a3)
{
  *(**result + 8LL * (a3 - 1)) = a2;
  return result;
}

//----- (0000000000759184) ----------------------------------------------------
__int64 __fastcall LogicBattleEmotes::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 i; // x22

  v4 = *(*a1 + 12LL);
  result = (*(*a2 + 128LL))(a2, v4);
  if ( v4 >= 1 )
  {
    for ( i = 0; i != v4; ++i )
      result = ByteStreamHelper::writeDataReference(a2, *(**a1 + 8 * i));
  }
  return result;
}

//----- (00000000008C6F78) ----------------------------------------------------
// Alternative name is '_ZN17LogicBattleEmotesC1Ev'
_QWORD *__fastcall LogicBattleEmotes::LogicBattleEmotes(_QWORD *a1)
{
  __int64 v2; // x20
  _QWORD *result; // x0

  v2 = ___Znwm(0x10u);
  *v2 = 0;
  *(v2 + 8) = 0;
  *a1 = v2;
  result = ___Znam(40);
  *v2 = result;
  *result = 0;
  *(v2 + 8) = 5;
  result[1] = 0;
  *(*v2 + 16LL) = 0;
  *(*v2 + 24LL) = 0;
  *(*v2 + 32LL) = 0;
  *(v2 + 12) = 5;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
