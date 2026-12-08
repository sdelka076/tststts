//
// Group: InStream
// Total functions: 19
//

//----- (00000000001A5468) ----------------------------------------------------
__int64 __fastcall InStream::readU32(__int64 a1)
{
  __int64 v1; // x8
  int v2; // w13
  int v3; // w11
  int v4; // w12
  unsigned int v5; // w9
  int v6; // w14
  unsigned __int8 v7; // w15
  int v8; // w16
  unsigned __int8 v9; // w16
  int v10; // w17
  int v11; // w13
  unsigned int v12; // w10

  v1 = *(a1 + 8);
  v2 = *(a1 + 56);
  if ( v1 >= v2 )
    v3 = 0;
  else
    v3 = *(*(a1 + 40) + v1);
  v4 = *(a1 + 1);
  if ( *(a1 + 1) )
  {
    v5 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v5;
    v3 ^= HIWORD(v5) ^ 0x1A;
  }
  *(a1 + 8) = v1 + 1;
  v6 = read_count++;
  if ( v1 + 1 >= v2 )
  {
    v7 = 0;
    if ( !v4 )
      goto LABEL_11;
    goto LABEL_10;
  }
  v7 = *(*(a1 + 40) + v1 + 1);
  if ( v4 )
  {
LABEL_10:
    v8 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v8;
    v7 ^= BYTE2(v8) ^ 0x1A;
  }
LABEL_11:
  *(a1 + 8) = v1 + 2;
  read_count = v6 + 2;
  if ( v1 + 2 >= v2 )
  {
    v9 = 0;
    if ( !v4 )
      goto LABEL_16;
    goto LABEL_15;
  }
  v9 = *(*(a1 + 40) + v1 + 2);
  if ( v4 )
  {
LABEL_15:
    v10 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v10;
    v9 ^= BYTE2(v10) ^ 0x1A;
  }
LABEL_16:
  *(a1 + 8) = v1 + 3;
  read_count = v6 + 3;
  if ( v1 + 3 >= v2 )
    v11 = 0;
  else
    v11 = *(*(a1 + 40) + v1 + 3);
  if ( v4 )
  {
    v12 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v12;
    v11 ^= HIWORD(v12) ^ 0x1A;
  }
  *(a1 + 8) = v1 + 4;
  read_count = v6 + 4;
  return (v3 << 24) | (v7 << 16) | (v9 << 8) | v11;
}
// 11F7C00: using guessed type int read_count;

//----- (0000000000237968) ----------------------------------------------------
__int64 __fastcall InStream::readUTF(__int64 a1, void *a2, int a3)
{
  __int64 v3; // x19
  int v4; // w24
  unsigned __int8 v6; // w8
  int v7; // w20
  int v8; // w9
  int v9; // w22
  unsigned __int8 v10; // w9
  int v12; // w10
  unsigned __int64 v13; // x27
  __int64 v14; // x28
  void *v15; // x0
  void *v16; // x17
  int v17; // w8
  int v18; // w9
  __int64 v19; // x11
  _BYTE *v20; // x13
  char i; // w14
  int v22; // w15
  int v23; // w15
  __int64 v24; // x10
  _BYTE *v25; // x11
  char j; // w12
  unsigned int v27; // w21
  void *v28; // x20
  size_t v31; // [xsp+8h] [xbp-58h]

  v3 = *(a1 + 8);
  v4 = *(a1 + 56);
  if ( v3 >= v4 )
    v6 = 0;
  else
    v6 = *(*(a1 + 40) + v3);
  v7 = *(a1 + 1);
  if ( *(a1 + 1) )
  {
    v8 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v8;
    v6 ^= BYTE2(v8) ^ 0x1A;
  }
  *(a1 + 8) = v3 + 1;
  v9 = read_count++;
  if ( v3 + 1 >= v4 )
    v10 = 0;
  else
    v10 = *(*(a1 + 40) + v3 + 1);
  if ( v7 )
  {
    v12 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v12;
    v10 ^= BYTE2(v12) ^ 0x1A;
  }
  v13 = (v6 << 8) | v10;
  *(a1 + 8) = v3 + 2;
  read_count = v9 + 2;
  v14 = (v6 << 8) | v10;
  v31 = ((v6 << 8) | v10) + 1;
  v15 = ___Znam(v31);
  v16 = v15;
  if ( v13 )
  {
    v17 = v9 + 3;
    v18 = v3 + 3;
    if ( v7 )
    {
      v19 = v3 + 2;
      v20 = v15;
      if ( v19 >= v4 )
        goto LABEL_17;
LABEL_14:
      for ( i = *(*(a1 + 40) + v19); ; i = 0 )
      {
        v22 = *(a1 + 4);
        *(a1 + 8) = v18++;
        --v14;
        v23 = 22695477 * v22 + 1;
        *(a1 + 4) = v23;
        read_count = v17++;
        *v20++ = i ^ BYTE2(v23) ^ 0x1A;
        ++v19;
        if ( !v14 )
          break;
        if ( v19 < v4 )
          goto LABEL_14;
LABEL_17:
        ;
      }
    }
    else
    {
      v24 = v3 + 2;
      v25 = v15;
      if ( v24 >= v4 )
        goto LABEL_22;
LABEL_19:
      for ( j = *(*(a1 + 40) + v24); ; j = 0 )
      {
        *(a1 + 8) = v18;
        read_count = v17;
        *v25++ = j;
        ++v17;
        ++v18;
        --v14;
        ++v24;
        if ( !v14 )
          break;
        if ( v24 < v4 )
          goto LABEL_19;
LABEL_22:
        ;
      }
    }
  }
  v27 = 0;
  *(v15 + v13) = 0;
  if ( v31 < a3 )
  {
    v28 = v15;
    __memcpy(a2, v15, v31);
    v16 = v28;
    v27 = v31;
  }
  ___ZdaPv(v16);
  return v27;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F7C00: using guessed type int read_count;

//----- (00000000002E570C) ----------------------------------------------------
__int64 __fastcall InStream::readI16(__int64 a1)
{
  __int64 v1; // x8
  int v2; // w13
  unsigned __int8 v3; // w9
  int v4; // w12
  int v5; // w11
  int v6; // w14
  int v7; // w13
  unsigned int v8; // w10

  v1 = *(a1 + 8);
  v2 = *(a1 + 56);
  if ( v1 >= v2 )
    v3 = 0;
  else
    v3 = *(*(a1 + 40) + v1);
  v4 = *(a1 + 1);
  if ( *(a1 + 1) )
  {
    v5 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v5;
    v3 ^= BYTE2(v5) ^ 0x1A;
  }
  *(a1 + 8) = v1 + 1;
  v6 = read_count++;
  if ( v1 + 1 < v2 )
  {
    v7 = *(*(a1 + 40) + v1 + 1);
    if ( !v4 )
      goto LABEL_11;
    goto LABEL_10;
  }
  v7 = 0;
  if ( v4 )
  {
LABEL_10:
    v8 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v8;
    v7 ^= HIWORD(v8) ^ 0x1A;
  }
LABEL_11:
  *(a1 + 8) = v1 + 2;
  read_count = v6 + 2;
  return v7 | (v3 << 8);
}
// 11F7C00: using guessed type int read_count;

//----- (000000000032677C) ----------------------------------------------------
__int64 __fastcall InStream::readI8(__int64 a1)
{
  __int64 v1; // x9
  unsigned int v2; // w8
  unsigned int v3; // w10

  v1 = *(a1 + 8);
  if ( v1 < *(a1 + 56) )
  {
    v2 = *(*(a1 + 40) + v1);
    if ( !*(a1 + 1) )
      goto LABEL_6;
    goto LABEL_5;
  }
  v2 = 0;
  if ( *(a1 + 1) )
  {
LABEL_5:
    v3 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v3;
    v2 ^= HIWORD(v3) ^ 0x1A;
  }
LABEL_6:
  *(a1 + 8) = v1 + 1;
  ++read_count;
  return v2;
}
// 11F7C00: using guessed type int read_count;

//----- (00000000003EE49C) ----------------------------------------------------
// Alternative name is '_ZN8InStreamD1Ev'
_QWORD *__fastcall InStream::~InStream(_QWORD *result)
{
  std::__shared_weak_count *v1; // x20
  _QWORD *v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = result[6];
  v2 = result;
  result[2] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = v2[4];
    if ( !v5 )
      return result;
  }
  else
  {
LABEL_5:
    v5 = result[4];
    if ( !v5 )
      return result;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return result;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000003F86A4) ----------------------------------------------------
__int64 __fastcall InStream::readU16(__int64 a1)
{
  __int64 v1; // x8
  int v2; // w13
  unsigned __int8 v3; // w9
  int v4; // w12
  int v5; // w11
  int v6; // w14
  int v7; // w13
  unsigned int v8; // w10

  v1 = *(a1 + 8);
  v2 = *(a1 + 56);
  if ( v1 >= v2 )
    v3 = 0;
  else
    v3 = *(*(a1 + 40) + v1);
  v4 = *(a1 + 1);
  if ( *(a1 + 1) )
  {
    v5 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v5;
    v3 ^= BYTE2(v5) ^ 0x1A;
  }
  *(a1 + 8) = v1 + 1;
  v6 = read_count++;
  if ( v1 + 1 < v2 )
  {
    v7 = *(*(a1 + 40) + v1 + 1);
    if ( !v4 )
      goto LABEL_11;
    goto LABEL_10;
  }
  v7 = 0;
  if ( v4 )
  {
LABEL_10:
    v8 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v8;
    v7 ^= HIWORD(v8) ^ 0x1A;
  }
LABEL_11:
  *(a1 + 8) = v1 + 2;
  read_count = v6 + 2;
  return v7 | (v3 << 8);
}
// 11F7C00: using guessed type int read_count;

//----- (0000000000462E94) ----------------------------------------------------
__int64 __fastcall InStream::computeCRC(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // [xsp+Ch] [xbp-4h] BYREF

  v4 = a2;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  xCRC32(*(a1 + 40), a3, &v4);
  return v4;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000464B8C) ----------------------------------------------------
__int64 __fastcall InStream::parseUTF(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x8

  if ( a3 < 1 )
  {
    a3 = 0;
    goto LABEL_10;
  }
  if ( a3 == 1 )
  {
    v3 = 0;
LABEL_8:
    v5 = a3 - v3;
    do
      --v5;
    while ( v5 );
    goto LABEL_10;
  }
  v3 = a3 & 0xFFFFFFFE;
  v4 = v3;
  do
    v4 -= 2;
  while ( v4 );
  if ( v3 != a3 )
    goto LABEL_8;
LABEL_10:
  *(a2 + a3) = 0;
  return (a3 + 1);
}

//----- (0000000000488A58) ----------------------------------------------------
// Alternative name is '_ZN8InStreamC1EiPKh'
void *__fastcall InStream::InStream(__int64 a1, int a2, const void *a3)
{
  size_t v4; // x22
  void *result; // x0
  __int64 v8; // x26
  __int64 v9; // x8
  std::__shared_weak_count *v10; // x23
  unsigned __int64 *v11; // x9
  unsigned __int64 v12; // x10
  std::__shared_weak_count *v13; // x24
  __int64 v14; // x27
  unsigned __int64 *v15; // x9
  unsigned __int64 v16; // x10
  unsigned __int64 *v17; // x9
  unsigned __int64 v18; // x10
  std::__shared_weak_count *v19; // x25
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  unsigned __int64 *v22; // x8
  unsigned __int64 v23; // x9
  std::__shared_weak_count *v24; // x25
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  unsigned __int64 *v29; // x8
  unsigned __int64 v30; // x9
  std::__shared_weak_count *v31; // x23
  unsigned __int64 *v32; // x8
  unsigned __int64 v33; // x9
  std::__shared_weak_count *v34; // x23
  unsigned __int64 *v35; // x8
  unsigned __int64 v36; // x9
  _QWORD v37[2]; // [xsp+8h] [xbp-88h] BYREF
  unsigned __int64 *v38; // [xsp+18h] [xbp-78h]
  __int64 v39; // [xsp+20h] [xbp-70h]
  unsigned __int64 *v40; // [xsp+28h] [xbp-68h]
  __int64 v41; // [xsp+30h] [xbp-60h]

  v4 = a2;
  *(a1 + 72) = 0;
  *(a1 + 4) = 1;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 49) = 0u;
  *(a1 + 16) = &off_D76718;
  result = scMemoryHandle::createBuffer(a2, v37);
  v8 = v41;
  v9 = v37[1];
  v10 = v38;
  if ( v38 )
  {
    v11 = v38 + 1;
    do
      v12 = __ldxr(v11);
    while ( __stxr(v12 + 1, v11) );
  }
  v14 = v39;
  v13 = v40;
  if ( v40 )
  {
    v15 = v40 + 1;
    do
      v16 = __ldxr(v15);
    while ( __stxr(v16 + 1, v15) );
  }
  if ( v10 )
  {
    v17 = (v10 + 8);
    do
      v18 = __ldxr(v17);
    while ( __stxr(v18 + 1, v17) );
  }
  v19 = *(a1 + 32);
  *(a1 + 24) = v9;
  *(a1 + 32) = v10;
  if ( !v19 )
    goto LABEL_14;
  v20 = (v19 + 8);
  do
    v21 = __ldaxr(v20);
  while ( __stlxr(v21 - 1, v20) );
  if ( !v21 )
  {
    (*(*v19 + 16LL))(v19);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v19);
    if ( !v13 )
      goto LABEL_17;
  }
  else
  {
LABEL_14:
    if ( !v13 )
      goto LABEL_17;
  }
  v22 = (v13 + 8);
  do
    v23 = __ldxr(v22);
  while ( __stxr(v23 + 1, v22) );
LABEL_17:
  v24 = *(a1 + 48);
  *(a1 + 40) = v14;
  *(a1 + 48) = v13;
  if ( v24 )
  {
    v25 = (v24 + 8);
    do
      v26 = __ldaxr(v25);
    while ( __stlxr(v26 - 1, v25) );
    if ( !v26 )
    {
      (*(*v24 + 16LL))(v24);
      result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
    }
  }
  *(a1 + 56) = v8;
  *(a1 + 64) = 0;
  *(a1 + 72) = v8;
  if ( !v13 )
    goto LABEL_26;
  v27 = (v13 + 8);
  do
    v28 = __ldaxr(v27);
  while ( __stlxr(v28 - 1, v27) );
  if ( !v28 )
  {
    (*(*v13 + 16LL))(v13);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
    if ( !v10 )
      goto LABEL_34;
  }
  else
  {
LABEL_26:
    if ( !v10 )
      goto LABEL_34;
  }
  v29 = (v10 + 8);
  do
    v30 = __ldaxr(v29);
  while ( __stlxr(v30 - 1, v29) );
  if ( !v30 )
  {
    (*(*v10 + 16LL))(v10);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
  }
LABEL_34:
  v31 = v40;
  v37[0] = off_D78020;
  if ( !v40 )
    goto LABEL_38;
  v32 = v40 + 1;
  do
    v33 = __ldaxr(v32);
  while ( __stlxr(v33 - 1, v32) );
  if ( !v33 )
  {
    (*(*v31 + 16LL))(v31);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v31);
    v34 = v38;
    if ( !v38 )
      goto LABEL_45;
  }
  else
  {
LABEL_38:
    v34 = v38;
    if ( !v38 )
      goto LABEL_45;
  }
  v35 = (v34 + 8);
  do
    v36 = __ldaxr(v35);
  while ( __stlxr(v36 - 1, v35) );
  if ( !v36 )
  {
    (*(*v34 + 16LL))(v34);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v34);
    if ( !a2 )
      goto LABEL_47;
    goto LABEL_46;
  }
LABEL_45:
  if ( a2 )
LABEL_46:
    result = __memmove(*(a1 + 40), a3, v4);
LABEL_47:
  *a1 = 1;
  return result;
}
// D76718: using guessed type void (__fastcall *off_D76718)(scMemoryHandle *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000559010) ----------------------------------------------------
bool __fastcall InStream::readBool(__int64 a1)
{
  __int64 v1; // x8
  char v2; // w9
  int v3; // w10

  v1 = *(a1 + 8);
  if ( v1 >= *(a1 + 56) )
  {
    v2 = 0;
    if ( !*(a1 + 1) )
      goto LABEL_6;
    goto LABEL_5;
  }
  v2 = *(*(a1 + 40) + v1);
  if ( *(a1 + 1) )
  {
LABEL_5:
    v3 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v3;
    v2 ^= BYTE2(v3) ^ 0x1A;
  }
LABEL_6:
  *(a1 + 8) = v1 + 1;
  ++read_count;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return v2 != 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F7C00: using guessed type int read_count;

//----- (00000000006362D0) ----------------------------------------------------
// Alternative name is '_ZN8InStreamC1EPKc'
__int64 __fastcall InStream::InStream(__int64 a1, char *a2)
{
  _QWORD *MemoryHandle; // x0
  __int64 v4; // x8
  std::__shared_weak_count *v5; // x20
  __int64 v6; // x23
  unsigned __int64 *v7; // x9
  unsigned __int64 v8; // x10
  std::__shared_weak_count *v9; // x21
  __int64 v10; // x24
  unsigned __int64 *v11; // x9
  unsigned __int64 v12; // x10
  unsigned __int64 *v13; // x9
  unsigned __int64 v14; // x10
  std::__shared_weak_count *v15; // x22
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  std::__shared_weak_count *v20; // x22
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  unsigned __int64 *v23; // x8
  unsigned __int64 v24; // x9
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  __int64 v28; // [xsp+8h] [xbp-38h] BYREF

  *(a1 + 4) = 1;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 49) = 0u;
  *(a1 + 16) = &off_D76718;
  *(a1 + 72) = 0;
  scFile::scFile(&v28, a2, 0);
  if ( (scFile::isOpen(&v28) & 1) != 0 )
  {
    MemoryHandle = scFile::getMemoryHandle(&v28);
    v4 = MemoryHandle[1];
    v5 = MemoryHandle[2];
    v6 = MemoryHandle[5];
    if ( v5 )
    {
      v7 = (v5 + 8);
      do
        v8 = __ldxr(v7);
      while ( __stxr(v8 + 1, v7) );
    }
    v10 = MemoryHandle[3];
    v9 = MemoryHandle[4];
    if ( v9 )
    {
      v11 = (v9 + 8);
      do
        v12 = __ldxr(v11);
      while ( __stxr(v12 + 1, v11) );
    }
    if ( v5 )
    {
      v13 = (v5 + 8);
      do
        v14 = __ldxr(v13);
      while ( __stxr(v14 + 1, v13) );
    }
    v15 = *(a1 + 32);
    *(a1 + 24) = v4;
    *(a1 + 32) = v5;
    if ( v15 )
    {
      v16 = (v15 + 8);
      do
        v17 = __ldaxr(v16);
      while ( __stlxr(v17 - 1, v16) );
      if ( !v17 )
      {
        (*(*v15 + 16LL))(v15);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v15);
      }
    }
    if ( v9 )
    {
      v18 = (v9 + 8);
      do
        v19 = __ldxr(v18);
      while ( __stxr(v19 + 1, v18) );
    }
    v20 = *(a1 + 48);
    *(a1 + 40) = v10;
    *(a1 + 48) = v9;
    if ( v20 )
    {
      v21 = (v20 + 8);
      do
        v22 = __ldaxr(v21);
      while ( __stlxr(v22 - 1, v21) );
      if ( !v22 )
      {
        (*(*v20 + 16LL))(v20);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
      }
    }
    *(a1 + 56) = v6;
    *(a1 + 64) = 0;
    *(a1 + 72) = v6;
    if ( v9 )
    {
      v23 = (v9 + 8);
      do
        v24 = __ldaxr(v23);
      while ( __stlxr(v24 - 1, v23) );
      if ( !v24 )
      {
        (*(*v9 + 16LL))(v9);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
      }
    }
    if ( v5 )
    {
      v25 = (v5 + 8);
      do
        v26 = __ldaxr(v25);
      while ( __stlxr(v26 - 1, v25) );
      if ( !v26 )
      {
        (*(*v5 + 16LL))(v5);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
      }
    }
    *a1 = 1;
  }
  else
  {
    *a1 = 0;
  }
  return scFile::~scFile(&v28);
}
// D76718: using guessed type void (__fastcall *off_D76718)(scMemoryHandle *__hidden this);

//----- (00000000006454B0) ----------------------------------------------------
__int64 __fastcall InStream::readI32(__int64 a1)
{
  __int64 v1; // x8
  int v2; // w13
  int v3; // w11
  int v4; // w12
  unsigned int v5; // w9
  int v6; // w14
  unsigned __int8 v7; // w15
  int v8; // w16
  unsigned __int8 v9; // w16
  int v10; // w17
  int v11; // w13
  unsigned int v12; // w10

  v1 = *(a1 + 8);
  v2 = *(a1 + 56);
  if ( v1 >= v2 )
    v3 = 0;
  else
    v3 = *(*(a1 + 40) + v1);
  v4 = *(a1 + 1);
  if ( *(a1 + 1) )
  {
    v5 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v5;
    v3 ^= HIWORD(v5) ^ 0x1A;
  }
  *(a1 + 8) = v1 + 1;
  v6 = read_count++;
  if ( v1 + 1 >= v2 )
  {
    v7 = 0;
    if ( !v4 )
      goto LABEL_11;
    goto LABEL_10;
  }
  v7 = *(*(a1 + 40) + v1 + 1);
  if ( v4 )
  {
LABEL_10:
    v8 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v8;
    v7 ^= BYTE2(v8) ^ 0x1A;
  }
LABEL_11:
  *(a1 + 8) = v1 + 2;
  read_count = v6 + 2;
  if ( v1 + 2 >= v2 )
  {
    v9 = 0;
    if ( !v4 )
      goto LABEL_16;
    goto LABEL_15;
  }
  v9 = *(*(a1 + 40) + v1 + 2);
  if ( v4 )
  {
LABEL_15:
    v10 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v10;
    v9 ^= BYTE2(v10) ^ 0x1A;
  }
LABEL_16:
  *(a1 + 8) = v1 + 3;
  read_count = v6 + 3;
  if ( v1 + 3 >= v2 )
    v11 = 0;
  else
    v11 = *(*(a1 + 40) + v1 + 3);
  if ( v4 )
  {
    v12 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v12;
    v11 ^= HIWORD(v12) ^ 0x1A;
  }
  *(a1 + 8) = v1 + 4;
  read_count = v6 + 4;
  return (v3 << 24) | (v7 << 16) | (v9 << 8) | v11;
}
// 11F7C00: using guessed type int read_count;

//----- (000000000065B440) ----------------------------------------------------
__int64 __fastcall InStream::read(__int64 result, __int64 a2, int a3, int a4)
{
  __int64 v4; // x8
  _BYTE *v5; // x9
  __int64 v6; // x14
  int v7; // w15
  unsigned int v8; // w16

  if ( a4 >= 1 )
  {
    v4 = a4;
    v5 = (a2 + a3);
    while ( 1 )
    {
      v6 = *(result + 8);
      if ( v6 < *(result + 56) )
        break;
      v7 = 0;
      if ( *(result + 1) )
        goto LABEL_8;
LABEL_3:
      *(result + 8) = v6 + 1;
      --v4;
      ++read_count;
      *v5++ = v7;
      if ( !v4 )
        return result;
    }
    v7 = *(*(result + 40) + v6);
    if ( !*(result + 1) )
      goto LABEL_3;
LABEL_8:
    v8 = 22695477 * *(result + 4) + 1;
    v7 ^= HIWORD(v8) ^ 0x1A;
    *(result + 4) = v8;
    goto LABEL_3;
  }
  return result;
}
// 11F7C00: using guessed type int read_count;

//----- (00000000006C5E3C) ----------------------------------------------------
__int64 __fastcall InStream::setDecryption(__int64 result, char a2)
{
  *(result + 1) = a2 & 1;
  return result;
}

//----- (00000000006D8858) ----------------------------------------------------
float __fastcall InStream::readFloat(__int64 a1)
{
  float result; // s0

  LODWORD(result) = InStream::readU32(a1);
  return result;
}

//----- (0000000000725C78) ----------------------------------------------------
__int64 __fastcall InStream::readUTF(__int64 a1)
{
  __int64 v1; // x27
  int v2; // w22
  int v4; // w8
  int v5; // w28
  int v6; // w9
  int v7; // w20
  unsigned __int8 v8; // w9
  int v9; // w10
  unsigned __int64 v10; // x25
  __int64 v11; // x26
  __int64 v12; // x0
  char *v13; // x21
  int v14; // w8
  int v15; // w9
  __int64 v16; // x11
  _BYTE *v17; // x13
  char i; // w14
  int v19; // w15
  int v20; // w15
  __int64 v21; // x10
  _BYTE *v22; // x11
  char j; // w12
  __int64 v24; // x19
  unsigned int v26; // [xsp+8h] [xbp-58h]

  v1 = *(a1 + 8);
  v2 = *(a1 + 56);
  if ( v1 >= v2 )
    LOBYTE(v4) = 0;
  else
    LOBYTE(v4) = *(*(a1 + 40) + v1);
  v5 = *(a1 + 1);
  if ( *(a1 + 1) )
  {
    v6 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v6;
    LOBYTE(v4) = v4 ^ BYTE2(v6) ^ 0x1A;
  }
  *(a1 + 8) = v1 + 1;
  v7 = read_count++;
  if ( v1 + 1 >= v2 )
  {
    v8 = 0;
    v4 = v4;
    if ( !v5 )
      goto LABEL_11;
    goto LABEL_10;
  }
  v8 = *(*(a1 + 40) + v1 + 1);
  v4 = v4;
  if ( v5 )
  {
LABEL_10:
    v9 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v9;
    v8 ^= BYTE2(v9) ^ 0x1A;
  }
LABEL_11:
  v10 = (v4 << 8) | v8;
  *(a1 + 8) = v1 + 2;
  read_count = v7 + 2;
  v11 = (v4 << 8) | v8;
  v26 = ((v4 << 8) | v8) + 1;
  v12 = ___Znam(v26);
  v13 = v12;
  if ( v10 )
  {
    v14 = v7 + 3;
    v15 = v1 + 3;
    if ( v5 )
    {
      v16 = v1 + 2;
      v17 = v12;
      if ( v16 >= v2 )
        goto LABEL_17;
LABEL_14:
      for ( i = *(*(a1 + 40) + v16); ; i = 0 )
      {
        v19 = *(a1 + 4);
        *(a1 + 8) = v15++;
        --v11;
        v20 = 22695477 * v19 + 1;
        *(a1 + 4) = v20;
        read_count = v14++;
        *v17++ = i ^ BYTE2(v20) ^ 0x1A;
        ++v16;
        if ( !v11 )
          break;
        if ( v16 < v2 )
          goto LABEL_14;
LABEL_17:
        ;
      }
    }
    else
    {
      v21 = v1 + 2;
      v22 = v12;
      if ( v21 >= v2 )
        goto LABEL_22;
LABEL_19:
      for ( j = *(*(a1 + 40) + v21); ; j = 0 )
      {
        *(a1 + 8) = v15;
        read_count = v14;
        *v22++ = j;
        ++v14;
        ++v15;
        --v11;
        ++v21;
        if ( !v11 )
          break;
        if ( v21 < v2 )
          goto LABEL_19;
LABEL_22:
        ;
      }
    }
  }
  *(v12 + v10) = 0;
  v24 = ___Znwm(0x10u);
  String::String(v24, v13, v26);
  ___ZdaPv(v13);
  return v24;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F7C00: using guessed type int read_count;

//----- (000000000075A8C4) ----------------------------------------------------
__int64 __fastcall InStream::readU8(__int64 a1)
{
  __int64 v1; // x9
  unsigned int v2; // w8
  unsigned int v3; // w10

  v1 = *(a1 + 8);
  if ( v1 < *(a1 + 56) )
  {
    v2 = *(*(a1 + 40) + v1);
    if ( !*(a1 + 1) )
      goto LABEL_6;
    goto LABEL_5;
  }
  v2 = 0;
  if ( *(a1 + 1) )
  {
LABEL_5:
    v3 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v3;
    v2 ^= HIWORD(v3) ^ 0x1A;
  }
LABEL_6:
  *(a1 + 8) = v1 + 1;
  ++read_count;
  return v2;
}
// 11F7C00: using guessed type int read_count;

//----- (0000000000769284) ----------------------------------------------------
__int64 __fastcall InStream::readInternal(__int64 a1)
{
  __int64 v1; // x9
  unsigned int v2; // w8
  unsigned int v3; // w10

  v1 = *(a1 + 8);
  if ( v1 < *(a1 + 56) )
  {
    v2 = *(*(a1 + 40) + v1);
    if ( !*(a1 + 1) )
      goto LABEL_6;
    goto LABEL_5;
  }
  v2 = 0;
  if ( *(a1 + 1) )
  {
LABEL_5:
    v3 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v3;
    v2 ^= HIWORD(v3) ^ 0x1A;
  }
LABEL_6:
  *(a1 + 8) = v1 + 1;
  ++read_count;
  return v2;
}
// 11F7C00: using guessed type int read_count;

//----- (00000000008A82A8) ----------------------------------------------------
__int64 __fastcall InStream::setDecryptionSeed(__int64 result, __int16 a2)
{
  *(result + 1) = 1;
  *(result + 4) = a2 & 0x7FFF;
  return result;
}
