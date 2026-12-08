//
// Group: EndClientTurnMessage
// Total functions: 16
//

//----- (00000000001BD590) ----------------------------------------------------
__int64 __fastcall EndClientTurnMessage::setCommands(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000263D0C) ----------------------------------------------------
void __fastcall EndClientTurnMessage::destruct(__int64 a1)
{
  __int64 v2; // x20
  __int64 *v3; // x22
  __int64 v4; // x23
  __int64 v5; // x21
  void *v6; // x0

  PiranhaMessage::destruct(a1);
  v3 = (a1 + 136);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    if ( *(v2 + 12) < 1 )
      goto LABEL_17;
    v4 = 0;
    do
    {
      v5 = *(*v2 + 8 * v4);
      if ( v5 )
      {
        (**v5)(*(*v2 + 8 * v4));
        (*(*v5 + 16LL))(v5);
        v2 = *v3;
      }
      ++v4;
    }
    while ( v4 < *(v2 + 12) );
    if ( v2 )
    {
LABEL_17:
      if ( *v2 )
        ___ZdaPv(*v2);
      ___ZdlPv(v2);
    }
    *v3 = 0;
  }
  v6 = *(a1 + 160);
  if ( v6 )
    ___ZdaPv(v6);
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *v3 = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
}

//----- (00000000003EE0C4) ----------------------------------------------------
// Alternative name is '_ZN20EndClientTurnMessageC1Ev'
__int64 __fastcall EndClientTurnMessage::EndClientTurnMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D32958;
  *(a1 + 152) = 0;
  return result;
}
// D32958: using guessed type void (__fastcall *off_D32958[2])(PiranhaMessage *__hidden this);

//----- (000000000040DF48) ----------------------------------------------------
__int64 __fastcall EndClientTurnMessage::getTick(__int64 a1)
{
  return *(a1 + 144);
}

//----- (0000000000491524) ----------------------------------------------------
__int64 __fastcall EndClientTurnMessage::setDebugByteArray(__int64 result, __int64 a2, int a3)
{
  *(result + 160) = a2;
  *(result + 152) = a3;
  return result;
}

//----- (00000000005204B4) ----------------------------------------------------
__int64 EndClientTurnMessage::getMessageType()
{
  return 14102;
}

//----- (0000000000550204) ----------------------------------------------------
__int64 __fastcall EndClientTurnMessage::setTick(__int64 result, int a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (0000000000566A48) ----------------------------------------------------
__int64 EndClientTurnMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000693A50) ----------------------------------------------------
__int64 __fastcall EndClientTurnMessage::getCommands(__int64 a1)
{
  return *(a1 + 136);
}

//----- (0000000000693A58) ----------------------------------------------------
void __fastcall EndClientTurnMessage::decode(__int64 a1)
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
  int BytesLength; // w21
  int Length; // w22
  int Offset; // w0
  int v32; // [xsp+0h] [xbp-70h]
  _QWORD v33[3]; // [xsp+8h] [xbp-68h] BYREF

  v33[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  *(a1 + 168) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 144) = ByteStream::readVInt(a1 + 16);
  *(a1 + 148) = ByteStream::readVInt(a1 + 16);
  VInt = ByteStream::readVInt(a1 + 16);
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  if ( VInt < 0x201 )
  {
    *(v3 + 2) = VInt;
    *v3 = ___Znam(8LL * VInt);
    *(a1 + 136) = v3;
    if ( !VInt )
      goto LABEL_28;
    v4 = 0;
    while ( 1 )
    {
      v6 = LogicCommandManager::decodeCommand(a1 + 16, 1, 1);
      if ( !v6 )
      {
        Debugger::error("EndClientTurnMessage::decode() error decoding a command");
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
        goto LABEL_28;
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
  *(v3 + 2) = 0;
  *v3 = ___Znam(0);
  *(a1 + 136) = v3;
  String::format(v33, "EndClientTurnMessage::decode() command count is invalid (%d)", v32);
  Debugger::error(v33);
  String::~String(v33);
LABEL_28:
  BytesLength = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 152) = BytesLength;
  Length = ByteStream::getLength(a1 + 16);
  Offset = ByteStream::getOffset(a1 + 16);
  *(a1 + 160) = ByteStream::readBytes(a1 + 16, BytesLength, Length - Offset);
}
// 693B00: variable 'v32' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000069D1B8) ----------------------------------------------------
__int64 __fastcall EndClientTurnMessage::setChecksum(__int64 result, int a2)
{
  *(result + 148) = a2;
  return result;
}

//----- (00000000006FD298) ----------------------------------------------------
void __fastcall EndClientTurnMessage::encode(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x21
  int v5; // w2
  __int64 v6; // x1
  __int64 v7; // x0

  PiranhaMessage::encode();
  ByteStream::writeBoolean(a1 + 16, *(a1 + 168));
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
    if ( (LogicVersion::isDev() & 1) == 0 )
      goto LABEL_10;
  }
  else
  {
    ByteStream::writeVInt(a1 + 16, 0);
    if ( (LogicVersion::isDev() & 1) == 0 )
    {
LABEL_10:
      v5 = -1;
      v7 = a1 + 16;
      v6 = 0;
      goto LABEL_11;
    }
  }
  v5 = *(a1 + 152);
  if ( v5 < 1 )
    goto LABEL_10;
  v6 = *(a1 + 160);
  v7 = a1 + 16;
LABEL_11:
  ByteStream::writeBytes(v7, v6, v5);
}

//----- (0000000000725010) ----------------------------------------------------
// Alternative name is '_ZN20EndClientTurnMessageC1Ei'
__int64 __fastcall EndClientTurnMessage::EndClientTurnMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D32958;
  *(a1 + 152) = 0;
  return result;
}
// D32958: using guessed type void (__fastcall *off_D32958[2])(PiranhaMessage *__hidden this);

//----- (000000000072E0D0) ----------------------------------------------------
__int64 __fastcall EndClientTurnMessage::getChecksum(__int64 a1)
{
  return *(a1 + 148);
}

//----- (00000000007FF62C) ----------------------------------------------------
__int64 __fastcall EndClientTurnMessage::getDebugByteArray(__int64 a1)
{
  return *(a1 + 160);
}

//----- (0000000000A3E614) ----------------------------------------------------
void __fastcall EndClientTurnMessage::~EndClientTurnMessage(_QWORD *a1)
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
