//
// Group: RankedMatchTerminatedMessage
// Total functions: 8
//

//----- (00000000002B9088) ----------------------------------------------------
void __fastcall RankedMatchTerminatedMessage::encode(__int64 a1)
{
  __int64 v2; // x21

  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 148));
  if ( *(a1 + 148) >= 1 )
  {
    v2 = 0;
    do
      ByteStream::writeString(a1 + 16, *(*(a1 + 136) + 8 * v2++));
    while ( v2 < *(a1 + 148) );
  }
}

//----- (00000000003ECF44) ----------------------------------------------------
void __fastcall RankedMatchTerminatedMessage::destruct(__int64 a1)
{
  int v2; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 148);
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v4 = *(a1 + 136);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        String::~String(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v2 = *(a1 + 148);
      }
    }
  }
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
}

//----- (0000000000465CE4) ----------------------------------------------------
// Alternative name is '_ZN28RankedMatchTerminatedMessageC1Ev'
__int64 __fastcall RankedMatchTerminatedMessage::RankedMatchTerminatedMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *a1 = off_D72C20;
  *(a1 + 148) = 0;
  return result;
}
// D72C20: using guessed type void (__fastcall *off_D72C20[2])(RankedMatchTerminatedMessage *__hidden this);

//----- (00000000005D6F00) ----------------------------------------------------
__int64 RankedMatchTerminatedMessage::getMessageType()
{
  return 22159;
}

//----- (000000000074F02C) ----------------------------------------------------
__int64 RankedMatchTerminatedMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000090D72C) ----------------------------------------------------
void __fastcall RankedMatchTerminatedMessage::decode(__int64 a1)
{
  int VInt; // w0
  int v3; // w21
  int v4; // w24
  __int64 v5; // x8
  __int64 String; // x0
  int v7; // w26
  __int64 v8; // x22
  int v9; // w27
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x23
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x14
  __int64 *v22; // x13
  __int128 *v23; // x8
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  VInt = ByteStream::readVInt(a1 + 16);
  if ( VInt >= 1 )
  {
    v3 = VInt;
    v4 = 0;
    while ( 1 )
    {
      String = ByteStream::readString(a1 + 16, 900000);
      v7 = *(a1 + 148);
      v8 = String;
      if ( v7 != *(a1 + 144) )
        goto LABEL_4;
      v9 = 2 * v7 ? 2 * v7 : 5;
      if ( v7 >= v9 )
        goto LABEL_4;
      v10 = v9 >> 61 ? -1LL : 8LL * v9;
      v11 = ___Znam(v10);
      v12 = *(a1 + 136);
      v13 = (v7 - 1);
      v14 = v11;
      if ( v7 >= 1 )
        break;
LABEL_23:
      if ( v12 )
      {
        ___ZdaPv(v12);
        v7 = *(a1 + 148);
      }
      *(a1 + 136) = v14;
      *(a1 + 144) = v9;
LABEL_4:
      v5 = *(a1 + 136);
      ++v4;
      *(a1 + 148) = v7 + 1;
      *(v5 + 8LL * v7) = v8;
      if ( v4 == v3 )
        return;
    }
    v15 = v13 + 1;
    if ( (v13 + 1) >= 4 )
    {
      v18 = v13;
      if ( v11 >= &v12[v18 + 1] || (v19 = v11 + v18 * 8 + 8 > v12, v16 = v7, v17 = v11, !v19) )
      {
        v20 = v15 & 0x1FFFFFFFCLL;
        v21 = (v11 + 16);
        v16 = v7 - (v15 & 0xFFFFFFFC);
        v22 = &v12[v20];
        v17 = (v11 + v20 * 8);
        v23 = (v12 + 2);
        v24 = v15 & 0x1FFFFFFFCLL;
        do
        {
          v25 = *(v23 - 1);
          v26 = *v23;
          v24 -= 4;
          v23 += 2;
          *(v21 - 1) = v25;
          *v21 = v26;
          v21 += 2;
        }
        while ( v24 );
        v12 = v22;
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v16 = v7;
      v17 = v11;
    }
    do
    {
      v27 = *v12++;
      --v16;
      *v17++ = v27;
    }
    while ( v16 > 0 );
LABEL_22:
    v12 = *(a1 + 136);
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000A3D5C4) ----------------------------------------------------
void __fastcall RankedMatchTerminatedMessage::~RankedMatchTerminatedMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D72C20;
  v3 = a1 + 17;
  v2 = a1[17];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  *a1 = off_D22E28;
  v4 = a1[13];
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v4 )
    goto LABEL_7;
  v5 = (v4 + 8);
  do
    v6 = __ldaxr(v5);
  while ( __stlxr(v6 - 1, v5) );
  if ( !v6 )
  {
    (*(*v4 + 16LL))(v4);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
    v7 = a1[11];
    if ( !v7 )
      goto LABEL_13;
  }
  else
  {
LABEL_7:
    v7 = a1[11];
    if ( !v7 )
      goto LABEL_13;
  }
  v8 = (v7 + 8);
  do
    v9 = __ldaxr(v8);
  while ( __stlxr(v9 - 1, v8) );
  if ( !v9 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
LABEL_13:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D72C20: using guessed type void (__fastcall *off_D72C20[2])(RankedMatchTerminatedMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A6510C) ----------------------------------------------------
void __fastcall RankedMatchTerminatedMessage::~RankedMatchTerminatedMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D72C20;
  v3 = a1 + 17;
  v2 = a1[17];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  *a1 = off_D22E28;
  v4 = a1[13];
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v4 )
    goto LABEL_7;
  v5 = (v4 + 8);
  do
    v6 = __ldaxr(v5);
  while ( __stlxr(v6 - 1, v5) );
  if ( !v6 )
  {
    (*(*v4 + 16LL))(v4);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
    v7 = a1[11];
    if ( !v7 )
      return;
  }
  else
  {
LABEL_7:
    v7 = a1[11];
    if ( !v7 )
      return;
  }
  v8 = (v7 + 8);
  do
    v9 = __ldaxr(v8);
  while ( __stlxr(v9 - 1, v8) );
  if ( !v9 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D72C20: using guessed type void (__fastcall *off_D72C20[2])(RankedMatchTerminatedMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
