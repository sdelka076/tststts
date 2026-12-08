//
// Group: LogicAreaEffectClient
// Total functions: 7
//

//----- (0000000000276DD8) ----------------------------------------------------
__int64 LogicAreaEffectClient::getType()
{
  return 2;
}

//----- (00000000002A23B4) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectClient::setLifeTimeConsumedPercent(__int64 result, int a2)
{
  *(result + 76) = a2;
  return result;
}

//----- (00000000003F2F2C) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectClient::getLifeTimeConsumedPercent(__int64 a1)
{
  return *(a1 + 76);
}

//----- (0000000000634B48) ----------------------------------------------------
long double __fastcall LogicAreaEffectClient::destruct(__int64 a1)
{
  LogicGameObjectClient::destruct(a1);
  *(a1 + 72) = 0;
  *(a1 + 76) = xmmword_B99640;
  return *&xmmword_B99640;
}
// B99640: using guessed type __int128 xmmword_B99640;

//----- (00000000006DA948) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectClient::hasDelayedExplosionExploded(__int64 a1)
{
  return *(a1 + 72);
}

//----- (000000000086373C) ----------------------------------------------------
// Alternative name is '_ZN21LogicAreaEffectClientC1EPK19LogicAreaEffectData'
long double __fastcall LogicAreaEffectClient::LogicAreaEffectClient(__int64 a1, __int64 a2)
{
  LogicGameObjectClient::LogicGameObjectClient(a1, a2);
  *a1 = off_D55A40;
  *(a1 + 72) = 0;
  *(a1 + 76) = xmmword_B99640;
  return *&xmmword_B99640;
}
// B99640: using guessed type __int128 xmmword_B99640;
// D55A40: using guessed type void (__fastcall *off_D55A40[2])(LogicGameObjectClient *__hidden this);

//----- (000000000093B54C) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectClient::decode(__int64 a1, __int64 a2, int a3)
{
  int PositiveIntMax134217727; // w0
  __int64 result; // x0

  LogicGameObjectClient::decode(a1, a2, a3);
  if ( *(LogicGameObjectClient::getData(a1) + 144) == 8 )
    *(a1 + 72) = BitStream::readBoolean(a2);
  *(a1 + 76) = BitStream::readPositiveIntMax127(a2);
  if ( *(LogicGameObjectClient::getData(a1) + 216) == 4 )
    *(a1 + 80) = BitStream::readPositiveIntMax127(a2);
  if ( BitStream::readBoolean(a2) )
    PositiveIntMax134217727 = BitStream::readPositiveIntMax134217727(a2);
  else
    PositiveIntMax134217727 = -1;
  *(a1 + 84) = PositiveIntMax134217727;
  result = BitStream::readPositiveVIntMax65535OftenZero(a2);
  *(a1 + 88) = result;
  return result;
}
