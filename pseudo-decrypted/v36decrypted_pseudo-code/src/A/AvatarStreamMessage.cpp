//
// Group: AvatarStreamMessage
// Total functions: 10
//

//----- (00000000001B17F8) ----------------------------------------------------
__int64 __fastcall AvatarStreamMessage::removeStreamEntries(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000001B40CC) ----------------------------------------------------
__int64 AvatarStreamMessage::getMessageType()
{
  return 24411;
}

//----- (00000000003B4444) ----------------------------------------------------
void __fastcall AvatarStreamMessage::decode(PiranhaMessage *a1)
{
  int VInt; // w0
  int v3; // w21
  _QWORD *v4; // x22
  int v5; // w24
  __int64 *v6; // x8
  int v7; // w0
  _QWORD *StreamEntryByType; // x0
  __int64 v9; // x26
  _QWORD *v10; // x22
  int v11; // w27
  int v12; // w28
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x23
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1

  PiranhaMessage::decode(a1);
  VInt = ByteStream::readVInt(a1 + 16);
  if ( VInt < 0 )
  {
    *(a1 + 17) = 0;
  }
  else
  {
    v3 = VInt;
    v4 = ___Znwm(0x10u);
    *v4 = 0;
    v4[1] = 0;
    *(v4 + 2) = v3;
    *v4 = ___Znam(8LL * v3);
    *(a1 + 17) = v4;
    if ( v3 )
    {
      v5 = 0;
      while ( 1 )
      {
        v7 = ByteStream::readVInt(a1 + 16);
        StreamEntryByType = AvatarStreamEntryFactory::createStreamEntryByType(v7);
        if ( !StreamEntryByType )
        {
          Debugger::warning();
          return;
        }
        v9 = *(a1 + 17);
        v10 = StreamEntryByType;
        v11 = *(v9 + 12);
        if ( v11 == *(v9 + 8) )
        {
          v12 = 2 * v11 ? 2 * v11 : 5;
          if ( v11 < v12 )
            break;
        }
LABEL_5:
        v6 = *v9;
        *(v9 + 12) = v11 + 1;
        v6[v11] = v10;
        (*(*v10 + 24LL))(v10, a1 + 2);
        if ( ++v5 == v3 )
          return;
      }
      if ( v12 >> 61 )
        v13 = -1;
      else
        v13 = 8LL * v12;
      v14 = ___Znam(v13);
      v15 = *v9;
      v16 = (v11 - 1);
      v17 = v14;
      if ( v11 < 1 )
      {
LABEL_25:
        if ( v15 )
        {
          ___ZdaPv(v15);
          v11 = *(v9 + 12);
        }
        *v9 = v17;
        *(v9 + 8) = v12;
        goto LABEL_5;
      }
      v18 = v16 + 1;
      if ( (v16 + 1) >= 4 )
      {
        v21 = v16;
        if ( v14 >= &v15[v21 + 1] || (v22 = v14 + v21 * 8 + 8 > v15, v19 = v11, v20 = v14, !v22) )
        {
          v23 = v18 & 0x1FFFFFFFCLL;
          v24 = (v14 + 16);
          v19 = v11 - (v18 & 0xFFFFFFFC);
          v25 = &v15[v23];
          v20 = (v14 + v23 * 8);
          v26 = (v15 + 2);
          v27 = v18 & 0x1FFFFFFFCLL;
          do
          {
            v28 = *(v26 - 1);
            v29 = *v26;
            v27 -= 4;
            v26 += 2;
            *(v24 - 1) = v28;
            *v24 = v29;
            v24 += 2;
          }
          while ( v27 );
          v15 = v25;
          if ( v18 == (v18 & 0x1FFFFFFFCLL) )
            goto LABEL_24;
        }
      }
      else
      {
        v19 = v11;
        v20 = v14;
      }
      do
      {
        v30 = *v15++;
        --v19;
        *v20++ = v30;
      }
      while ( v19 > 0 );
LABEL_24:
      v15 = *v9;
      goto LABEL_25;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000048BBA4) ----------------------------------------------------
__int64 AvatarStreamMessage::getServiceNodeType()
{
  return 11;
}

//----- (000000000049F4C8) ----------------------------------------------------
void __fastcall AvatarStreamMessage::encode(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 i; // x23
  __int64 v5; // x22
  int v6; // w0

  PiranhaMessage::encode();
  v2 = *(a1 + 136);
  if ( v2 )
  {
    v3 = *(v2 + 12);
    ByteStream::writeVInt(a1 + 16, *(v2 + 12));
    if ( v3 >= 1 )
    {
      for ( i = 0; i != v3; ++i )
      {
        v5 = *(**(a1 + 136) + 8 * i);
        v6 = (*(*v5 + 32LL))(v5);
        ByteStream::writeVInt(a1 + 16, v6);
        (*(*v5 + 16LL))(v5, a1 + 16);
      }
    }
  }
  else
  {
    ByteStream::writeVInt(a1 + 16, -1);
  }
}

//----- (0000000000530800) ----------------------------------------------------
// Alternative name is '_ZN19AvatarStreamMessageC1Ei'
__int64 __fastcall AvatarStreamMessage::AvatarStreamMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D656D8;
  a1[17] = 0;
  return result;
}
// D656D8: using guessed type void (__fastcall *off_D656D8[2])(PiranhaMessage *__hidden this);

//----- (00000000006077A8) ----------------------------------------------------
void __fastcall AvatarStreamMessage::destruct(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v4; // x21

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    if ( *(v2 + 12) < 1 )
      goto LABEL_15;
    v3 = 0;
    do
    {
      v4 = *(*v2 + 8 * v3);
      if ( v4 )
      {
        (*(*v4 + 72LL))(*(*v2 + 8 * v3));
        (*(*v4 + 8LL))(v4);
        v2 = *(a1 + 136);
      }
      ++v3;
    }
    while ( v3 < *(v2 + 12) );
    if ( v2 )
    {
LABEL_15:
      if ( *v2 )
        ___ZdaPv(*v2);
      ___ZdlPv(v2);
    }
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = 0;
}

//----- (000000000068C220) ----------------------------------------------------
// Alternative name is '_ZN19AvatarStreamMessageC1Ev'
__int64 __fastcall AvatarStreamMessage::AvatarStreamMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D656D8;
  a1[17] = 0;
  return result;
}
// D656D8: using guessed type void (__fastcall *off_D656D8[2])(PiranhaMessage *__hidden this);

//----- (00000000008734A0) ----------------------------------------------------
__int64 __fastcall AvatarStreamMessage::setStreamEntries(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000A23DF0) ----------------------------------------------------
void __fastcall AvatarStreamMessage::~AvatarStreamMessage(_QWORD *a1)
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
