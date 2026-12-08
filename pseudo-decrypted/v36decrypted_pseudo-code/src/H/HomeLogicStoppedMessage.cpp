//
// Group: HomeLogicStoppedMessage
// Total functions: 14
//

//----- (00000000002D7AAC) ----------------------------------------------------
__int64 __fastcall HomeLogicStoppedMessage::getCommands(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000003B1814) ----------------------------------------------------
__int64 HomeLogicStoppedMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000003E9378) ----------------------------------------------------
__int64 HomeLogicStoppedMessage::getMessageType()
{
  return 14105;
}

//----- (0000000000420CFC) ----------------------------------------------------
void __fastcall HomeLogicStoppedMessage::encode(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x21

  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
  ByteStream::writeVInt(a1 + 16, *(a1 + 148));
  v2 = *(a1 + 136);
  if ( v2 )
  {
    ByteStream::writeVInt(a1 + 16, *(v2 + 12));
    v3 = *(a1 + 136);
    if ( *(v3 + 12) >= 1 )
    {
      v4 = 0;
      do
      {
        LogicCommandManager::encodeCommand(a1 + 16, *(*v3 + 8 * v4));
        v3 = *(a1 + 136);
        ++v4;
      }
      while ( v4 < *(v3 + 12) );
    }
  }
  else
  {
    ByteStream::writeVInt(a1 + 16, 0);
  }
}

//----- (000000000053BC98) ----------------------------------------------------
__int64 __fastcall HomeLogicStoppedMessage::HomeLogicStoppedMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D35D30;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D35D30: using guessed type void (__fastcall *off_D35D30[2])(PiranhaMessage *__hidden this);

//----- (000000000061A36C) ----------------------------------------------------
__int64 __fastcall HomeLogicStoppedMessage::getTick(__int64 a1)
{
  return *(a1 + 144);
}

//----- (000000000069C518) ----------------------------------------------------
void __fastcall HomeLogicStoppedMessage::destruct(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x20
  __int64 v4; // t1
  __int64 v5; // x22
  __int64 v6; // x21

  PiranhaMessage::destruct(a1);
  v4 = *(a1 + 136);
  v2 = (a1 + 136);
  v3 = v4;
  if ( v4 )
  {
    if ( *(v3 + 12) < 1 )
      goto LABEL_15;
    v5 = 0;
    do
    {
      v6 = *(*v3 + 8 * v5);
      if ( v6 )
      {
        (**v6)(*(*v3 + 8 * v5));
        (*(*v6 + 16LL))(v6);
        v3 = *v2;
      }
      ++v5;
    }
    while ( v5 < *(v3 + 12) );
    if ( v3 )
    {
LABEL_15:
      if ( *v3 )
        ___ZdaPv(*v3);
      ___ZdlPv(v3);
    }
    *v2 = 0;
  }
  *v2 = 0;
  v2[1] = 0;
}

//----- (00000000007BC65C) ----------------------------------------------------
// Alternative name is '_ZN23HomeLogicStoppedMessageC1Ev'
__int64 __fastcall HomeLogicStoppedMessage::HomeLogicStoppedMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D35D30;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D35D30: using guessed type void (__fastcall *off_D35D30[2])(PiranhaMessage *__hidden this);

//----- (000000000087978C) ----------------------------------------------------
__int64 __fastcall HomeLogicStoppedMessage::setTick(__int64 result, int a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000088B8C4) ----------------------------------------------------
__int64 __fastcall HomeLogicStoppedMessage::setCommands(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000008DDD8C) ----------------------------------------------------
void __fastcall HomeLogicStoppedMessage::decode(__int64 a1)
{
  signed int VInt; // w21
  _QWORD *v3; // x22
  signed int v4; // w25
  __int64 *v5; // x8
  _BYTE *v6; // x0
  __int64 v7; // x27
  _BYTE *v8; // x22
  int v9; // w28
  int v10; // w26
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x23
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  int v29; // [xsp+0h] [xbp-70h]
  _QWORD v30[3]; // [xsp+8h] [xbp-68h] BYREF

  v30[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  *(a1 + 144) = ByteStream::readVInt(a1 + 16);
  *(a1 + 148) = ByteStream::readVInt(a1 + 16);
  VInt = ByteStream::readVInt(a1 + 16);
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  if ( VInt >= 0x201 )
  {
    *(v3 + 2) = 0;
    *v3 = ___Znam(0);
    *(a1 + 136) = v3;
    String::format(v30, "HomeLogicStoppedMessage::decode() command count is invalid (%d)", v29);
    Debugger::error(v30);
    String::~String(v30);
    return;
  }
  *(v3 + 2) = VInt;
  *v3 = ___Znam(8LL * VInt);
  *(a1 + 136) = v3;
  if ( VInt )
  {
    v4 = 0;
    while ( 1 )
    {
      v6 = LogicCommandManager::decodeCommand(a1 + 16, 1, 1);
      if ( !v6 )
      {
        Debugger::error("HomeLogicStoppedMessage::decode() error decoding a command");
        return;
      }
      v7 = *(a1 + 136);
      v8 = v6;
      v9 = *(v7 + 12);
      if ( v9 == *(v7 + 8) )
      {
        v10 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v10 )
          break;
      }
LABEL_6:
      v5 = *v7;
      ++v4;
      *(v7 + 12) = v9 + 1;
      v5[v9] = v8;
      if ( v4 >= VInt )
        return;
    }
    if ( v10 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v10;
    v12 = ___Znam(v11);
    v13 = *v7;
    v14 = (v9 - 1);
    v15 = v12;
    if ( v9 < 1 )
    {
LABEL_26:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(v7 + 12);
      }
      *v7 = v15;
      *(v7 + 8) = v10;
      goto LABEL_6;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = v14;
      if ( v12 >= &v13[v19 + 1] || (v20 = v12 + v19 * 8 + 8 > v13, v17 = v9, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v9 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_25;
      }
    }
    else
    {
      v17 = v9;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_25:
    v13 = *v7;
    goto LABEL_26;
  }
}
// 8DDE24: variable 'v29' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000914448) ----------------------------------------------------
__int64 __fastcall HomeLogicStoppedMessage::setChecksum(__int64 result, int a2)
{
  *(result + 148) = a2;
  return result;
}

//----- (0000000000944B7C) ----------------------------------------------------
__int64 __fastcall HomeLogicStoppedMessage::getChecksum(__int64 a1)
{
  return *(a1 + 148);
}

//----- (0000000000A68F50) ----------------------------------------------------
void __fastcall HomeLogicStoppedMessage::~HomeLogicStoppedMessage(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
