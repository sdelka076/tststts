//
// Group: TeamSetLocationMessage
// Total functions: 10
//

//----- (0000000000363408) ----------------------------------------------------
__int64 __fastcall TeamSetLocationMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 144) = ByteStream::readVInt(a1 + 16);
  result = ByteStreamHelper::readIntList(a1 + 16, 30);
  *(a1 + 152) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000038AC3C) ----------------------------------------------------
// Alternative name is '_ZN22TeamSetLocationMessageC1EPK17LogicLocationDatai'
__int64 __fastcall TeamSetLocationMessage::TeamSetLocationMessage(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 152) = 0;
  *(a1 + 136) = a2;
  *a1 = off_D46580;
  *(a1 + 144) = a3;
  return result;
}
// D46580: using guessed type void (__fastcall *off_D46580[2])(PiranhaMessage *__hidden this);

//----- (0000000000469F84) ----------------------------------------------------
__int64 TeamSetLocationMessage::getMessageType()
{
  return 14363;
}

//----- (00000000005342B4) ----------------------------------------------------
__int64 __fastcall TeamSetLocationMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 136));
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
  return ByteStreamHelper::writeIntList(a1 + 16, *(a1 + 152));
}

//----- (00000000005D6F10) ----------------------------------------------------
// Alternative name is '_ZN22TeamSetLocationMessageC1Ev'
__int64 __fastcall TeamSetLocationMessage::TeamSetLocationMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D46580;
  *(a1 + 152) = 0;
  return result;
}
// D46580: using guessed type void (__fastcall *off_D46580[2])(PiranhaMessage *__hidden this);

//----- (0000000000729884) ----------------------------------------------------
void __fastcall TeamSetLocationMessage::setCustomModifiers(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  int v5; // w22
  int v6; // w24
  int v7; // w23
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int128 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x21
  __int64 v13; // x11
  int *v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x11
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x13
  __int128 *v21; // x14
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  int v25; // t1
  int *v26; // x9
  __int64 v27; // x10
  int *v28; // x8
  __int64 v29; // x14
  _OWORD *v30; // x13
  int *v31; // x12
  __int128 *v32; // x9
  __int64 v33; // x14
  __int128 v34; // q0
  __int128 v35; // q1
  int v36; // t1

  if ( a2 )
  {
    v2 = *(a1 + 152);
    if ( !v2 )
    {
      v2 = ___Znwm(0x10u);
      *v2 = 0;
      *(v2 + 8) = 0;
      *(a1 + 152) = v2;
    }
    v5 = *(a2 + 12);
    v6 = *(v2 + 12);
    v7 = v6 + v5;
    if ( *(v2 + 8) >= v6 + v5 )
    {
      v12 = *v2;
      v16 = (v5 - 1);
      if ( v5 < 1 )
      {
LABEL_29:
        *(v2 + 12) = v7;
        return;
      }
LABEL_22:
      v26 = *a2;
      v27 = v16 + 1;
      v28 = (v12 + 4LL * v6);
      if ( (v16 + 1) < 8 || v28 < &v26[v16 + 1] && v26 < v12 + 4 * (v6 + v16) + 4 )
        goto LABEL_32;
      v29 = v27 & 0x1FFFFFFF8LL;
      v5 -= v27 & 0xFFFFFFF8;
      v30 = (v12 + 4LL * v6 + 16);
      v31 = &v26[v29];
      v28 = (v28 + v29 * 4);
      v32 = (v26 + 4);
      v33 = v27 & 0x1FFFFFFF8LL;
      do
      {
        v34 = *(v32 - 1);
        v35 = *v32;
        v33 -= 8;
        v32 += 2;
        *(v30 - 1) = v34;
        *v30 = v35;
        v30 += 2;
      }
      while ( v33 );
      v26 = v31;
      if ( v27 != (v27 & 0x1FFFFFFF8LL) )
      {
LABEL_32:
        do
        {
          v36 = *v26++;
          --v5;
          *v28++ = v36;
        }
        while ( v5 > 0 );
      }
      goto LABEL_29;
    }
    if ( v7 >> 62 )
      v8 = -1;
    else
      v8 = 4LL * v7;
    v9 = ___Znam(v8);
    v10 = *v2;
    v11 = (v6 - 1);
    v12 = v9;
    if ( v6 >= 1 )
    {
      v13 = v11 + 1;
      if ( (v11 + 1) < 8 )
      {
        v14 = *v2;
        v15 = v9;
        do
        {
LABEL_18:
          v25 = *v14++;
          --v6;
          *v15++ = v25;
        }
        while ( v6 > 0 );
        goto LABEL_19;
      }
      v17 = 4 * v11 + 4;
      if ( v9 < v10 + v17 )
      {
        v18 = v9 + v17 > v10;
        v14 = *v2;
        v15 = v9;
        if ( v18 )
          goto LABEL_18;
      }
      v19 = 4 * (v13 & 0x1FFFFFFF8LL);
      v20 = (v9 + 16);
      v6 -= v13 & 0xFFFFFFF8;
      v14 = (v10 + v19);
      v15 = (v9 + v19);
      v21 = v10 + 1;
      v22 = v13 & 0x1FFFFFFF8LL;
      do
      {
        v23 = *(v21 - 1);
        v24 = *v21;
        v22 -= 8;
        v21 += 2;
        *(v20 - 1) = v23;
        *v20 = v24;
        v20 += 2;
      }
      while ( v22 );
      if ( v13 != (v13 & 0x1FFFFFFF8LL) )
        goto LABEL_18;
    }
LABEL_19:
    if ( v10 )
      ___ZdaPv(v10);
    v6 = *(v2 + 12);
    *v2 = v12;
    *(v2 + 8) = v7;
    v16 = (v5 - 1);
    if ( v5 < 1 )
      goto LABEL_29;
    goto LABEL_22;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000085C6C8) ----------------------------------------------------
__int64 TeamSetLocationMessage::getServiceNodeType()
{
  return 23;
}

//----- (0000000000890460) ----------------------------------------------------
void __fastcall TeamSetLocationMessage::addCustomModifier(__int64 a1, int a2)
{
  unsigned __int64 *v2; // x20
  int v5; // w22
  __int64 v6; // x8
  __int64 v7; // x9
  int v9; // w23
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int128 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int *v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x13
  __int128 *v22; // x14
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  int v26; // t1
  unsigned __int64 v27; // x9

  v2 = *(a1 + 152);
  if ( !v2 )
  {
    v2 = ___Znwm(0x10u);
    *v2 = 0;
    v2[1] = 0;
    *(a1 + 152) = v2;
  }
  v5 = *(v2 + 3);
  v6 = v5;
  v7 = v5;
  while ( v7 >= 1 )
  {
    if ( *(*v2 + 4 * v7-- - 4) == a2 )
      return;
  }
  if ( v5 == *(v2 + 2) )
  {
    v9 = 2 * v5 ? 2 * v5 : 5;
    if ( v5 < v9 )
    {
      if ( v9 >> 62 )
        v10 = -1;
      else
        v10 = 4LL * v9;
      v11 = ___Znam(v10);
      v12 = *v2;
      v13 = (v5 - 1);
      v14 = v11;
      if ( v5 < 1 )
        goto LABEL_25;
      v15 = v13 + 1;
      if ( (v13 + 1) >= 8 )
      {
        v18 = 4 * v13 + 4;
        if ( v11 >= v12 + v18 || (v19 = v11 + v18 > v12, v16 = *v2, v17 = v11, !v19) )
        {
          v20 = 4 * (v15 & 0x1FFFFFFF8LL);
          v21 = (v11 + 16);
          v5 -= v15 & 0xFFFFFFF8;
          v16 = (v12 + v20);
          v17 = (v11 + v20);
          v22 = v12 + 1;
          v23 = v15 & 0x1FFFFFFF8LL;
          do
          {
            v24 = *(v22 - 1);
            v25 = *v22;
            v23 -= 8;
            v22 += 2;
            *(v21 - 1) = v24;
            *v21 = v25;
            v21 += 2;
          }
          while ( v23 );
          if ( v15 == (v15 & 0x1FFFFFFF8LL) )
            goto LABEL_25;
        }
      }
      else
      {
        v16 = *v2;
        v17 = v11;
      }
      do
      {
        v26 = *v16++;
        --v5;
        *v17++ = v26;
      }
      while ( v5 > 0 );
LABEL_25:
      if ( v12 )
        ___ZdaPv(v12);
      v5 = *(v2 + 3);
      *v2 = v14;
      *(v2 + 2) = v9;
      v6 = v5;
    }
  }
  v27 = *v2;
  *(v2 + 3) = v5 + 1;
  *(v27 + 4 * v6) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000933634) ----------------------------------------------------
void __fastcall TeamSetLocationMessage::destruct(__int64 a1)
{
  void **v2; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 152);
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
}

//----- (00000000009F0874) ----------------------------------------------------
void __fastcall TeamSetLocationMessage::~TeamSetLocationMessage(_QWORD *a1)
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
