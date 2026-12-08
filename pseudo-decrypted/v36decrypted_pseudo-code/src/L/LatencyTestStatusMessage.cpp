//
// Group: LatencyTestStatusMessage
// Total functions: 10
//

//----- (00000000001C0614) ----------------------------------------------------
void __fastcall LatencyTestStatusMessage::encode(__int64 a1)
{
  __int64 v2; // x20
  __int64 i; // x22

  PiranhaMessage::encode();
  v2 = *(a1 + 148);
  ByteStream::writeVInt(a1 + 16, *(a1 + 148));
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
      LatencyData::encode(*(*(a1 + 136) + 8 * i), a1 + 16);
  }
}

//----- (0000000000213E9C) ----------------------------------------------------
__int64 LatencyTestStatusMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000413898) ----------------------------------------------------
void __fastcall LatencyTestStatusMessage::addLatencyData(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 148);
  if ( v2 != *(a1 + 144) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 136);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 136);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 148);
  }
  *(a1 + 136) = v10;
  *(a1 + 144) = v5;
LABEL_22:
  v24 = *(a1 + 136);
  *(a1 + 148) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000048A204) ----------------------------------------------------
__int64 LatencyTestStatusMessage::getMessageType()
{
  return 29003;
}

//----- (00000000005E7878) ----------------------------------------------------
void __fastcall LatencyTestStatusMessage::destruct(__int64 a1)
{
  __int64 v2; // x21
  __int64 i; // x22
  __int64 v4; // x8
  void *v5; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 148);
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
    {
      v4 = *(a1 + 136);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        LatencyData::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
      }
    }
  }
  *(a1 + 148) = 0;
}

//----- (0000000000687E74) ----------------------------------------------------
void __fastcall LatencyTestStatusMessage::clearLatencyDataList(__int64 a1)
{
  __int64 v1; // x21
  __int64 i; // x22
  __int64 v4; // x8
  void *v5; // x20

  v1 = *(a1 + 148);
  if ( v1 >= 1 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(a1 + 136);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        LatencyData::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
      }
    }
  }
  *(a1 + 148) = 0;
}

//----- (000000000088F954) ----------------------------------------------------
// Alternative name is '_ZN24LatencyTestStatusMessageC1Ev'
__int64 __fastcall LatencyTestStatusMessage::LatencyTestStatusMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D64C20;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D64C20: using guessed type void (__fastcall *off_D64C20[2])(LatencyTestStatusMessage *__hidden this);

//----- (00000000008F75A0) ----------------------------------------------------
void __fastcall LatencyTestStatusMessage::decode(__int64 a1)
{
  __int64 v2; // x21
  __int64 i; // x22
  __int64 v4; // x8
  void *v5; // x20
  int VInt; // w0
  int v7; // w21
  int v8; // w24
  __int64 v9; // x8
  __int64 v10; // x22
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
  v2 = *(a1 + 148);
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
    {
      v4 = *(a1 + 136);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        LatencyData::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
      }
    }
  }
  *(a1 + 148) = 0;
  VInt = ByteStream::readVInt(a1 + 16);
  if ( VInt >= 1 )
  {
    v7 = VInt;
    v8 = 0;
    while ( 1 )
    {
      v10 = ___Znwm(0x38u);
      *v10 = -1;
      *(v10 + 40) = 0;
      *(v10 + 48) = 0;
      *(v10 + 4) = -1;
      *(v10 + 12) = 0;
      *(v10 + 16) = 0;
      *(v10 + 24) = 0;
      *(v10 + 32) = 0;
      LatencyData::decode(v10, a1 + 16);
      v11 = *(a1 + 148);
      if ( v11 != *(a1 + 144) )
        goto LABEL_9;
      v12 = 2 * v11 ? 2 * v11 : 5;
      if ( v11 >= v12 )
        goto LABEL_9;
      v13 = v12 >> 61 ? -1LL : 8LL * v12;
      v14 = ___Znam(v13);
      v15 = *(a1 + 136);
      v16 = (v11 - 1);
      v17 = v14;
      if ( v11 >= 1 )
        break;
LABEL_28:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(a1 + 148);
      }
      *(a1 + 136) = v17;
      *(a1 + 144) = v12;
LABEL_9:
      v9 = *(a1 + 136);
      ++v8;
      *(a1 + 148) = v11 + 1;
      *(v9 + 8LL * v11) = v10;
      if ( v8 == v7 )
        return;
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
          goto LABEL_27;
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
LABEL_27:
    v15 = *(a1 + 136);
    goto LABEL_28;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000997BD8) ----------------------------------------------------
void __fastcall LatencyTestStatusMessage::~LatencyTestStatusMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D64C20;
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
// D64C20: using guessed type void (__fastcall *off_D64C20[2])(LatencyTestStatusMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000009EAA44) ----------------------------------------------------
void __fastcall LatencyTestStatusMessage::~LatencyTestStatusMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D64C20;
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
// D64C20: using guessed type void (__fastcall *off_D64C20[2])(LatencyTestStatusMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
