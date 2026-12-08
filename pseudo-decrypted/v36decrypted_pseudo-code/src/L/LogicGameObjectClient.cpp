//
// Group: LogicGameObjectClient
// Total functions: 20
//

//----- (000000000023D80C) ----------------------------------------------------
_DWORD *__fastcall LogicGameObjectClient::setPosition(_DWORD *result, int a2, int a3, int a4)
{
  result[12] = a2;
  result[13] = a3;
  result[14] = a4;
  return result;
}

//----- (00000000002422DC) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::decode(__int64 *a1, __int64 a2, int a3)
{
  __int64 v6; // x22
  _BOOL4 v7; // w22
  int v8; // w8
  int PositiveVIntMax65535; // w0
  int IntMax65535; // w0
  int PositiveVIntMax255; // w22
  int PlayerCountWithGameModeVariation; // w0
  int v13; // w8
  int v14; // w9
  __int64 v15; // x10
  __int64 result; // x0

  if ( (*(*a1 + 40))(a1) || *(a1[2] + 412) != 13 )
  {
    if ( (*(*a1 + 40))(a1) != 1 )
    {
      v7 = 0;
      goto LABEL_8;
    }
    v6 = a1[2];
    if ( LogicProjectileData::getTravelType(v6) != 8 )
    {
      v7 = LogicProjectileData::getTravelType(v6) == 11;
      goto LABEL_8;
    }
  }
  v7 = 1;
LABEL_8:
  if ( (*(*a1 + 40))(a1) == 3 && *(a1[2] + 144) )
  {
    *(a1 + 12) = 300 * BitStream::readPositiveIntMax63(a2);
    v8 = 300 * BitStream::readPositiveIntMax63(a2);
    PositiveVIntMax65535 = 0;
    *(a1 + 13) = v8;
  }
  else
  {
    if ( v7 )
    {
      *(a1 + 12) = BitStream::readIntMax65535(a2);
      IntMax65535 = BitStream::readIntMax65535(a2);
    }
    else
    {
      *(a1 + 12) = BitStream::readPositiveVIntMax65535(a2);
      IntMax65535 = BitStream::readPositiveVIntMax65535(a2);
    }
    *(a1 + 13) = IntMax65535;
    PositiveVIntMax65535 = BitStream::readPositiveVIntMax65535(a2);
  }
  *(a1 + 14) = PositiveVIntMax65535;
  PositiveVIntMax255 = BitStream::readPositiveVIntMax255(a2);
  PlayerCountWithGameModeVariation = LogicGamePlayUtil::getPlayerCountWithGameModeVariation(a3);
  v13 = PositiveVIntMax255 & 0xF;
  v14 = PositiveVIntMax255 >> 4;
  v15 = *a1;
  if ( v13 == PlayerCountWithGameModeVariation )
    v13 = -1;
  if ( v14 == PlayerCountWithGameModeVariation )
    v14 = -1;
  *(a1 + 15) = v13;
  *(a1 + 16) = v14;
  result = (*(v15 + 40))(a1);
  if ( result != 1 )
  {
    result = BitStream::readPositiveIntMax15(a2);
    *(a1 + 17) = result;
  }
  return result;
}

//----- (000000000025FAF0) ----------------------------------------------------
__int64 LogicGameObjectClient::getDeathEffect()
{
  return 0;
}

//----- (000000000035B4D8) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::attachLogicGameObjectManager(__int64 result, __int64 a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (00000000003F662C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::getLogicGameObjectManager(__int64 a1)
{
  return *(a1 + 24);
}

//----- (0000000000535D04) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::getPosition(__int64 a1)
{
  return a1 + 48;
}

//----- (0000000000572208) ----------------------------------------------------
__int64 LogicGameObjectClient::getDamageEffect()
{
  return 0;
}

//----- (00000000005F5B84) ----------------------------------------------------
__int64 LogicGameObjectClient::isAlive()
{
  return 1;
}

//----- (000000000060798C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::getTileY(__int64 a1)
{
  return (*(a1 + 52) / 300);
}

//----- (0000000000621894) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::getGlobalID(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000627750) ----------------------------------------------------
_QWORD *__fastcall LogicGameObjectClient::setListener(_QWORD *result, __int64 a2)
{
  _QWORD *v2; // x19
  __int64 Globals; // x0
  _QWORD *v5; // x8

  if ( result[4] != a2 )
  {
    v2 = result;
    Globals = LogicDataTables::getGlobals();
    result = LogicGlobals::getDefaultGameObjectListener(Globals);
    v5 = v2[4];
    if ( result != v5 && v5 )
    {
      (*(*v5 + 16LL))(v5, v2[4]);
      result = v2[4];
      if ( result )
        result = (*(*result + 8LL))(result);
      v2[4] = 0;
    }
    v2[4] = a2;
  }
  return result;
}

//----- (0000000000628644) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::getX(__int64 a1)
{
  return *(a1 + 48);
}

//----- (0000000000662960) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::getZ(__int64 a1)
{
  return *(a1 + 56);
}

//----- (0000000000713000) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::getFadeCounterClient(__int64 a1)
{
  return *(a1 + 68);
}

//----- (000000000076A350) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::LogicGameObjectClient(__int64 a1, __int64 a2)
{
  __int64 Globals; // x0
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  _QWORD *v8; // x8

  *a1 = off_D3C008;
  LogicVector2::LogicVector2((a1 + 48));
  *(a1 + 56) = 0;
  *(a1 + 8) = 0;
  *(a1 + 12) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 16) = a2;
  *(a1 + 64) = 0;
  *(a1 + 68) = 10;
  *(a1 + 40) = xmmword_B9A690;
  Globals = LogicDataTables::getGlobals();
  result = LogicGlobals::getDefaultGameObjectListener(Globals);
  if ( *(a1 + 32) != result )
  {
    v6 = result;
    v7 = LogicDataTables::getGlobals();
    result = LogicGlobals::getDefaultGameObjectListener(v7);
    v8 = *(a1 + 32);
    if ( result != v8 && v8 )
    {
      (*(*v8 + 16LL))(v8, *(a1 + 32));
      result = *(a1 + 32);
      if ( result )
        result = (*(*result + 8LL))(result);
      *(a1 + 32) = 0;
    }
    *(a1 + 32) = v6;
  }
  return result;
}
// B9A690: using guessed type __int128 xmmword_B9A690;
// D3C008: using guessed type void (__fastcall *off_D3C008[2])(LogicGameObjectClient *__hidden this);

//----- (00000000007B6C4C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::getTileX(__int64 a1)
{
  return (*(a1 + 48) / 300);
}

//----- (00000000007FC284) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::removeListener(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 32);
  *(a1 + 32) = 0;
  return v1;
}

//----- (00000000008640A4) ----------------------------------------------------
__n128 __fastcall LogicGameObjectClient::destruct(__int64 a1)
{
  __int64 Globals; // x0
  __int64 DefaultGameObjectListener; // x0
  _QWORD *v4; // x8
  __int64 v5; // x0
  __n128 result; // q0

  if ( *(a1 + 32) )
  {
    Globals = LogicDataTables::getGlobals();
    DefaultGameObjectListener = LogicGlobals::getDefaultGameObjectListener(Globals);
    v4 = *(a1 + 32);
    if ( DefaultGameObjectListener != v4 && v4 )
    {
      (*(*v4 + 16LL))(v4, *(a1 + 32));
      v5 = *(a1 + 32);
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      *(a1 + 32) = 0;
    }
    *(a1 + 32) = 0;
  }
  LogicVector2::destruct((a1 + 48));
  *(a1 + 8) = 0;
  *(a1 + 12) = 0;
  *(a1 + 56) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 16) = 0;
  *(a1 + 40) = -1;
  *(a1 + 64) = 0;
  *(a1 + 68) = 10;
  return result;
}

//----- (0000000000877CD8) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::getY(__int64 a1)
{
  return *(a1 + 52);
}

//----- (00000000008F7CBC) ----------------------------------------------------
__int64 __fastcall LogicGameObjectClient::getData(__int64 a1)
{
  return *(a1 + 16);
}
