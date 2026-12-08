//
// Group: LogicCommand
// Total functions: 18
//

//----- (00000000001922C4) ----------------------------------------------------
__int64 __fastcall LogicCommand::getExecuteTick(__int64 a1)
{
  return *(a1 + 12);
}

//----- (00000000002649C8) ----------------------------------------------------
long double __fastcall LogicCommand::destruct(__int64 a1)
{
  *(a1 + 8) = 0;
  *(a1 + 12) = xmmword_B998B0;
  return *&xmmword_B998B0;
}
// B998B0: using guessed type __int128 xmmword_B998B0;

//----- (000000000039058C) ----------------------------------------------------
void __fastcall LogicCommand::loadFromJSON(_DWORD *a1, __int64 a2)
{
  __int64 JSONNumber; // x23
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x20
  _BYTE v8[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v10[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v12; // [xsp+48h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v11, "t");
  JSONNumber = LogicJSONObject::getJSONNumber(a2, v11);
  String::~String(v11);
  String::String(v10, "t2");
  v5 = LogicJSONObject::getJSONNumber(a2, v10);
  String::~String(v10);
  String::String(v9, "idHi");
  v6 = LogicJSONObject::getJSONNumber(a2, v9);
  String::~String(v9);
  String::String(v8, "idLo");
  v7 = LogicJSONObject::getJSONNumber(a2, v8);
  String::~String(v8);
  if ( JSONNumber )
  {
    a1[4] = LogicJSONNumber::getIntValue(JSONNumber);
    if ( v5 )
      goto LABEL_3;
  }
  else
  {
    Debugger::error("Replay - Load command from JSON failed! when given tick was not found!");
    if ( v5 )
    {
LABEL_3:
      a1[3] = LogicJSONNumber::getIntValue(v5);
      if ( v6 )
        goto LABEL_4;
LABEL_8:
      Debugger::error("Replay - Load command from JSON failed! m_executorAccountId.higherInt tick was not found!");
      if ( v7 )
        goto LABEL_5;
      goto LABEL_9;
    }
  }
  Debugger::error("Replay - Load command from JSON failed! Execute tick was not found!");
  if ( !v6 )
    goto LABEL_8;
LABEL_4:
  a1[5] = LogicJSONNumber::getIntValue(v6);
  if ( v7 )
  {
LABEL_5:
    a1[6] = LogicJSONNumber::getIntValue(v7);
    return;
  }
LABEL_9:
  Debugger::error("Replay - Load command from JSON failed! m_executorAccountId.lowerInt was not found!");
}

//----- (00000000003EB354) ----------------------------------------------------
_BYTE *__fastcall LogicCommand::clone(__int64 a1)
{
  _BYTE *v2; // x19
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
  ByteStream::ByteStream(v10, 128);
  LogicCommandManager::encodeCommand(v10, a1);
  ByteStream::resetOffset(v10);
  v2 = LogicCommandManager::decodeCommand(v10, 1, 1);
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

//----- (0000000000440544) ----------------------------------------------------
__int64 __fastcall LogicCommand::setTickWhenGiven(__int64 result, int a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (000000000049C8C4) ----------------------------------------------------
long double __fastcall LogicCommand::LogicCommand(__int64 a1)
{
  *a1 = &off_D42EF8;
  LogicLong::LogicLong((a1 + 20));
  *(a1 + 8) = 0;
  *(a1 + 12) = xmmword_B998B0;
  return *&xmmword_B998B0;
}
// B998B0: using guessed type __int128 xmmword_B998B0;
// D42EF8: using guessed type __int64 (__fastcall *off_D42EF8)(LogicCommand *__hidden this);

//----- (000000000050F3E4) ----------------------------------------------------
__int64 __fastcall LogicCommand::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, a1[4]);
  (*(*a2 + 128LL))(a2, a1[3]);
  return ByteStreamHelper::encodeLogicLong(a2, a1 + 5);
}

//----- (0000000000513270) ----------------------------------------------------
void __fastcall LogicCommand::decode(_DWORD *a1, __int64 a2)
{
  int v4; // [xsp+0h] [xbp-40h]
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  a1[4] = (*(*a2 + 248LL))(a2);
  a1[3] = (*(*a2 + 248LL))(a2);
  ByteStreamHelper::decodeLogicLong(a2, a1 + 5);
  if ( a1[4] == -1 && ((*(*a1 + 32LL))(a1) < 200 || (*(*a1 + 32LL))(a1) >= 500) )
  {
    (*(*a1 + 32LL))(a1);
    String::format(v5, "Command's (type = %d) tickWhenGiven is not set", v4);
    Debugger::warning();
    String::~String(v5);
  }
}
// 513328: variable 'v4' is possibly undefined

//----- (00000000005174C8) ----------------------------------------------------
__int64 LogicCommand::getCommandDiamondCost()
{
  return 0;
}

//----- (00000000005409AC) ----------------------------------------------------
__int64 __fastcall LogicCommand::setExecuteTick(__int64 result, int a2)
{
  *(result + 12) = a2;
  return result;
}

//----- (00000000005E7324) ----------------------------------------------------
__int64 __fastcall LogicCommand::getAgeInTicks(__int64 a1, int a2)
{
  return (a2 - *(a1 + 16));
}

//----- (000000000068C254) ----------------------------------------------------
__int64 __fastcall LogicCommand::getJSONForReplay(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x21
  __int64 v4; // x21
  __int64 v5; // x21
  int HigherInt; // w0
  __int64 v7; // x21
  int LowerInt; // w0
  _BYTE v10[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v13[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v14; // [xsp+48h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v2, 4);
  String::String(v13, "t");
  v3 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v3, *(a1 + 16));
  LogicJSONObject::put(v2, v13, v3);
  String::~String(v13);
  String::String(v12, "t2");
  v4 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v4, *(a1 + 12));
  LogicJSONObject::put(v2, v12, v4);
  String::~String(v12);
  String::String(v11, "idHi");
  a1 += 20;
  v5 = ___Znwm(0x18u);
  HigherInt = LogicLong::getHigherInt(a1);
  LogicJSONNumber::LogicJSONNumber(v5, HigherInt);
  LogicJSONObject::put(v2, v11, v5);
  String::~String(v11);
  String::String(v10, "idLo");
  v7 = ___Znwm(0x18u);
  LowerInt = LogicLong::getLowerInt(a1);
  LogicJSONNumber::LogicJSONNumber(v7, LowerInt);
  LogicJSONObject::put(v2, v10, v7);
  String::~String(v10);
  return v2;
}

//----- (000000000072B478) ----------------------------------------------------
__int64 __fastcall LogicCommand::getTickWhenGiven(__int64 a1)
{
  return *(a1 + 16);
}

//----- (0000000000768624) ----------------------------------------------------
__int64 __fastcall LogicCommand::getExecutorAccountId(__int64 a1)
{
  return a1 + 20;
}

//----- (00000000007E3090) ----------------------------------------------------
__int64 LogicCommand::getCommandGoldCost()
{
  return 0;
}

//----- (000000000086B264) ----------------------------------------------------
__int64 __fastcall LogicCommand::setExecutorAccountId(__int64 a1, unsigned int *a2)
{
  __int64 result; // x0

  *(a1 + 20) = LogicLong::getHigherInt(a2);
  result = LogicLong::getLowerInt(a2);
  *(a1 + 24) = result;
  return result;
}

//----- (00000000009F0130) ----------------------------------------------------
__int64 LogicCommand::isSavedForReplay()
{
  return 1;
}

//----- (0000000000A1D478) ----------------------------------------------------
__int64 __fastcall LogicCommand::~LogicCommand(__int64 result)
{
  *result = &off_D42EF8;
  *(result + 20) = 0;
  *(result + 24) = 0;
  return result;
}
// D42EF8: using guessed type __int64 (__fastcall *off_D42EF8)(LogicCommand *__hidden this);
