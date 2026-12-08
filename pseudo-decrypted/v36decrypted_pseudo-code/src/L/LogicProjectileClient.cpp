//
// Group: LogicProjectileClient
// Total functions: 10
//

//----- (00000000002BD07C) ----------------------------------------------------
_QWORD *__fastcall LogicProjectileClient::destruct(__int64 a1)
{
  _QWORD *result; // x0

  LogicGameObjectClient::destruct(a1);
  result = LogicVector2::destruct((a1 + 88));
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 96) = 0;
  *(a1 + 103) = 0;
  *(a1 + 116) = 0;
  *(a1 + 108) = 0;
  *(a1 + 124) = 0;
  return result;
}

//----- (00000000002D9AEC) ----------------------------------------------------
__int64 __fastcall LogicProjectileClient::getTargetY(__int64 a1)
{
  return *(a1 + 92);
}

//----- (00000000002DE084) ----------------------------------------------------
__int64 __fastcall LogicProjectileClient::getInitialZSpeed(int a1, int a2, int a3, int a4)
{
  unsigned int v4; // w8
  int v5; // w10
  int v6; // w10

  v4 = 0;
  if ( a1 && a2 >= 3 )
  {
    v5 = (a2 - 2) * a1;
    if ( v5 + 1 >= 0 )
      v6 = v5 + 1;
    else
      v6 = v5 + 2;
    return ((a4 - a3) / (a2 - 2) + (v6 >> 1));
  }
  return v4;
}

//----- (000000000035B73C) ----------------------------------------------------
__int64 __fastcall LogicProjectileClient::getModifiedScale(__int64 a1, int a2)
{
  __int64 Data; // x0
  int ScaleStart; // w20
  __int64 v6; // x0
  __int64 result; // x0

  Data = LogicGameObjectClient::getData(a1);
  ScaleStart = LogicProjectileData::getScaleStart(Data);
  v6 = LogicGameObjectClient::getData(a1);
  result = LogicProjectileData::getScaleEnd(v6);
  if ( ScaleStart != 100 || result != 100 )
    return (result * a2 / 1000 + ScaleStart * (1000 - a2) / 1000);
  return result;
}

//----- (000000000056C920) ----------------------------------------------------
long double __fastcall LogicProjectileClient::copyDataFromForFirstTickInterpolation(__int64 a1, __int64 a2)
{
  long double result; // q0
  __int64 v5; // x8

  *(a1 + 48) = *(a2 + 120);
  *(a1 + 60) = *(a2 + 60);
  *(a1 + 56) = LogicGameObjectClient::getZ(a2);
  *(a1 + 68) = LogicGameObjectClient::getFadeCounterClient(a2);
  *(a1 + 72) = *(a2 + 72);
  *(a1 + 104) = *(a2 + 104);
  *(a1 + 108) = *(a2 + 108);
  result = *(a2 + 88);
  *(a1 + 88) = result;
  *(a1 + 106) = *(a2 + 106);
  v5 = *(a2 + 112);
  *(a1 + 105) = 0;
  *(a1 + 112) = v5;
  return result;
}

//----- (00000000005994E0) ----------------------------------------------------
__int64 __fastcall LogicProjectileClient::getTargetX(__int64 a1)
{
  return *(a1 + 88);
}

//----- (00000000005F5A14) ----------------------------------------------------
__int64 __fastcall LogicProjectileClient::decode(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 Data; // x21
  int PositiveIntMax7; // w0
  int PositiveIntMax4095; // w0
  __int64 result; // x0

  LogicGameObjectClient::decode(a1, a2, a3);
  Data = LogicGameObjectClient::getData(a1);
  PositiveIntMax7 = BitStream::readPositiveIntMax7(a2);
  *(a1 + 72) = PositiveIntMax7;
  if ( PositiveIntMax7 == 4 )
  {
    if ( (a4 & 1) != 0 )
    {
LABEL_3:
      PositiveIntMax4095 = BitStream::readPositiveIntMax4095(a2);
LABEL_8:
      *(a1 + 108) = PositiveIntMax4095;
      goto LABEL_9;
    }
LABEL_7:
    PositiveIntMax4095 = BitStream::readPositiveIntMax1023(a2);
    goto LABEL_8;
  }
  if ( (LogicProjectileData::isBouncing(Data) & 1) != 0 && BitStream::readBoolean(a2) )
  {
    if ( (a4 & 1) != 0 )
      goto LABEL_3;
    goto LABEL_7;
  }
LABEL_9:
  *(a1 + 106) = BitStream::readBoolean(a2);
  if ( LogicProjectileData::getTriggerWithDelayMs(Data) || LogicProjectileData::getPreExplosionTimeMs(Data) )
    *(a1 + 96) = BitStream::readPositiveVIntMax65535(a2);
  if ( LogicProjectileData::getPreExplosionTimeMs(Data) )
  {
    *(a1 + 88) = BitStream::readPositiveVIntMax65535(a2);
    *(a1 + 92) = BitStream::readPositiveVIntMax65535(a2);
  }
  *(a1 + 100) = BitStream::readPositiveIntMax1023(a2);
  if ( LogicProjectileData::getRendering(Data) != 3 )
    *(a1 + 112) = BitStream::readPositiveIntMax511(a2);
  result = BitStream::readBoolean(a2);
  *(a1 + 105) = result & 1;
  if ( (result & 1) != 0 )
  {
    if ( LogicProjectileData::getTravelType(Data) == 8 || LogicProjectileData::getTravelType(Data) == 11 )
    {
      *(a1 + 120) = BitStream::readIntMax65535(a2);
      result = BitStream::readIntMax65535(a2);
    }
    else
    {
      *(a1 + 120) = BitStream::readPositiveVIntMax65535(a2);
      result = BitStream::readPositiveVIntMax65535(a2);
    }
    *(a1 + 124) = result;
  }
  return result;
}

//----- (00000000006BA578) ----------------------------------------------------
__int64 __fastcall LogicProjectileClient::getTravelTicks(__int64 a1, int a2, int a3)
{
  int v5; // w1
  int v6; // w0
  int v7; // w0

  v5 = LogicMath::max(1, a3);
  if ( *(a1 + 168) )
    v6 = 18000;
  else
    v6 = 20 * a2;
  v7 = LogicGamePlayUtil::roundedDivision(v6, v5);
  return LogicMath::max(1, v7);
}

//----- (000000000071EF38) ----------------------------------------------------
__int64 LogicProjectileClient::getType()
{
  return 1;
}

//----- (00000000008617B0) ----------------------------------------------------
// Alternative name is '_ZN21LogicProjectileClientC1EPK19LogicProjectileData'
_QWORD *__fastcall LogicProjectileClient::LogicProjectileClient(__int64 a1, __int64 a2)
{
  _QWORD *result; // x0

  LogicGameObjectClient::LogicGameObjectClient(a1, a2);
  *a1 = off_D46F58;
  result = LogicVector2::LogicVector2((a1 + 88));
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 96) = 0;
  *(a1 + 103) = 0;
  *(a1 + 116) = 0;
  *(a1 + 108) = 0;
  *(a1 + 124) = 0;
  return result;
}
// D46F58: using guessed type void (__fastcall *off_D46F58[2])(LogicGameObjectClient *__hidden this);
