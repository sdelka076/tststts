//
// Group: stdfilebuf
// Total functions: 11
//

//----- (000000000098CD2C) ----------------------------------------------------
__int64 __fastcall std::filebuf::overflow(__int64 a1, unsigned int a2)
{
  unsigned __int64 v4; // x8
  _BYTE *v5; // x2
  __int64 v6; // x25
  char *v7; // x3
  _BYTE *v8; // x26
  size_t v9; // x21
  FILE *v10; // x3
  const void *v11; // x0
  __int64 v13; // x0
  unsigned int v14; // w0
  const void *v15; // x8
  unsigned int v16; // w22
  const void *v17; // x0
  __int64 v18; // x3
  __int64 v19; // x0
  unsigned int v20; // w0
  const void *v21; // [xsp+0h] [xbp-60h]
  __int64 v22; // [xsp+8h] [xbp-58h]
  char v23; // [xsp+14h] [xbp-4Ch] BYREF
  _BYTE v24[11]; // [xsp+15h] [xbp-4Bh] BYREF

  *&v24[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 120) )
    return 0xFFFFFFFFLL;
  if ( (*(a1 + 156) & 0x10) != 0 )
  {
    v5 = *(a1 + 40);
    v6 = *(a1 + 56);
  }
  else
  {
    v4 = *(a1 + 96);
    *(a1 + 16) = 0;
    *(a1 + 24) = 0;
    *(a1 + 32) = 0;
    if ( v4 < 9 )
    {
      v5 = 0;
      v6 = 0;
      *(a1 + 40) = 0;
      *(a1 + 48) = 0;
      *(a1 + 56) = 0;
    }
    else
    {
      if ( *(a1 + 162) )
      {
        v5 = *(a1 + 64);
      }
      else
      {
        v5 = *(a1 + 104);
        v4 = *(a1 + 112);
      }
      v6 = &v5[v4 - 1];
      *(a1 + 40) = v5;
      *(a1 + 48) = v5;
      *(a1 + 56) = v6;
    }
    *(a1 + 156) = 16;
  }
  v7 = *(a1 + 48);
  v8 = v5;
  if ( a2 != -1 )
  {
    if ( !v7 )
    {
      v7 = &v23;
      *(a1 + 40) = &v23;
      *(a1 + 48) = &v23;
      *(a1 + 56) = v24;
    }
    *v7 = a2;
    v5 = *(a1 + 40);
    v7 = (*(a1 + 48) + 1LL);
    *(a1 + 48) = v7;
  }
  v9 = v7 - v5;
  if ( v7 == v5 )
    goto LABEL_20;
  if ( *(a1 + 162) )
  {
    v10 = *(a1 + 120);
    v11 = v5;
  }
  else
  {
    v22 = *(a1 + 64);
    v13 = *(a1 + 128);
    if ( !v13 )
LABEL_35:
      std::__throw_bad_cast();
    v14 = (*(*v13 + 24LL))(v13, a1 + 136);
    v15 = *(a1 + 40);
    if ( v21 == v15 )
      return 0xFFFFFFFFLL;
    v16 = v14;
    while ( v16 != 3 )
    {
      if ( v16 > 1 )
        return 0xFFFFFFFFLL;
      v17 = *(a1 + 64);
      if ( __fwrite(v17, 1u, v22 - v17, *(a1 + 120)) != v22 - v17 )
        return 0xFFFFFFFFLL;
      if ( v16 != 1 )
        goto LABEL_19;
      v18 = *(a1 + 48);
      v19 = *(a1 + 128);
      *(a1 + 40) = v21;
      *(a1 + 56) = v18;
      if ( !v19 )
        goto LABEL_35;
      v20 = (*(*v19 + 24LL))(v19, a1 + 136);
      v15 = *(a1 + 40);
      v16 = v20;
      if ( v21 == v15 )
        return 0xFFFFFFFFLL;
    }
    v10 = *(a1 + 120);
    v11 = v15;
    v9 = *(a1 + 48) - v15;
  }
  if ( __fwrite(v11, 1u, v9, v10) != v9 )
    return 0xFFFFFFFFLL;
LABEL_19:
  *(a1 + 40) = v8;
  *(a1 + 48) = v8;
  *(a1 + 56) = v6;
LABEL_20:
  if ( a2 == -1 )
    return 0;
  else
    return a2;
}
// 98CE80: variable 'v21' is possibly undefined

//----- (000000000099C3F0) ----------------------------------------------------
__int64 __fastcall std::filebuf::sync(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  int v4; // w21
  __int64 v5; // x20
  unsigned int v6; // w20
  int v7; // w21
  const void *v8; // x0
  __int64 v9; // x22
  int v10; // w0
  __int64 v11; // x8
  __int64 v13; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v14[2]; // [xsp+10h] [xbp-40h] BYREF

  v14[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 120) )
    return 0;
  v2 = *(a1 + 128);
  if ( !v2 )
    std::__throw_bad_cast();
  v3 = *(a1 + 156);
  if ( (v3 & 0x10) == 0 )
  {
    if ( (v3 & 8) != 0 )
    {
      v13 = *(a1 + 144);
      if ( *(a1 + 162) )
      {
        v4 = 0;
        v5 = *(a1 + 32) - *(a1 + 24);
      }
      else
      {
        v10 = (*(*v2 + 48LL))(v2);
        v5 = *(a1 + 80) - *(a1 + 72);
        if ( v10 < 1 )
        {
          if ( *(a1 + 24) == *(a1 + 32) )
          {
            v4 = 0;
          }
          else
          {
            v4 = 1;
            v5 = *(a1 + 72) + v5 - (*(**(a1 + 128) + 64LL))(*(a1 + 128), &v13, *(a1 + 64)) - *(a1 + 64);
          }
        }
        else
        {
          v4 = 0;
          v5 += (*(a1 + 32) - *(a1 + 24)) * v10;
        }
      }
      if ( __fseeko(*(a1 + 120), -v5, 1) )
        return -1;
      if ( v4 )
        *(a1 + 136) = v13;
      v11 = *(a1 + 64);
      *(a1 + 156) = 0;
      *(a1 + 24) = 0;
      *(a1 + 32) = 0;
      *(a1 + 16) = 0;
      *(a1 + 72) = v11;
      *(a1 + 80) = v11;
    }
    return 0;
  }
  if ( *(a1 + 48) == *(a1 + 40) || (v6 = -1, (*(*a1 + 104LL))(a1, 0xFFFFFFFFLL) != -1) )
  {
    while ( 1 )
    {
      v7 = (*(**(a1 + 128) + 40LL))(*(a1 + 128), a1 + 136, *(a1 + 64), *(a1 + 64) + *(a1 + 96), v14);
      v8 = *(a1 + 64);
      v9 = v14[0] - v8;
      if ( __fwrite(v8, 1u, v14[0] - v8, *(a1 + 120)) != v9 )
        break;
      if ( v7 != 1 )
      {
        if ( v7 == 2 || __fflush(*(a1 + 120)) )
          return -1;
        return 0;
      }
    }
    return -1;
  }
  return v6;
}

//----- (00000000009C8684) ----------------------------------------------------
__int64 __fastcall std::filebuf::setbuf(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // w8
  void *v7; // x0
  void *v8; // x0
  int v9; // w22
  int v10; // w22
  __int64 v11; // x0

  v3 = *(a1 + 160);
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 16) = 0u;
  if ( v3 )
  {
    v7 = *(a1 + 64);
    if ( v7 )
      ___ZdaPv(v7);
  }
  if ( *(a1 + 161) )
  {
    v8 = *(a1 + 104);
    if ( v8 )
      ___ZdaPv(v8);
  }
  *(a1 + 96) = a3;
  if ( a3 < 9 )
  {
    v10 = *(a1 + 162);
    *(a1 + 64) = a1 + 88;
    *(a1 + 96) = 8;
    *(a1 + 160) = 0;
    if ( v10 )
      goto LABEL_12;
  }
  else
  {
    v9 = *(a1 + 162);
    if ( a2 && *(a1 + 162) )
    {
      *(a1 + 64) = a2;
      *(a1 + 160) = 0;
LABEL_12:
      *(a1 + 161) = 0;
      *(a1 + 104) = 0;
      *(a1 + 112) = 0;
      return a1;
    }
    *(a1 + 64) = ___Znam(a3);
    *(a1 + 160) = 1;
    if ( v9 )
      goto LABEL_12;
  }
  if ( a3 <= 8 )
    v11 = 8;
  else
    v11 = a3;
  *(a1 + 112) = v11;
  if ( a2 )
  {
    *(a1 + 104) = a2;
    *(a1 + 161) = 0;
  }
  else
  {
    *(a1 + 104) = ___Znam(v11);
    *(a1 + 161) = 1;
  }
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009E6E6C) ----------------------------------------------------
void __fastcall std::filebuf::imbue(__int64 a1, std::locale *a2)
{
  __int64 v4; // x0
  char v5; // w0
  int v6; // w8
  void *v7; // x0
  char v8; // w8
  __int64 v9; // x9
  __int64 v10; // x10
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x0

  (*(*a1 + 48LL))(a1);
  v4 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(a2, &std::codecvt<char,char,mbstate_t>::id);
  *(a1 + 128) = v4;
  LODWORD(a2) = *(a1 + 162);
  v5 = (*(*v4 + 56LL))(v4);
  *(a1 + 162) = v5 & 1;
  if ( a2 != (v5 & 1) )
  {
    v6 = *(a1 + 160);
    *(a1 + 32) = 0u;
    *(a1 + 48) = 0u;
    *(a1 + 16) = 0u;
    if ( (v5 & 1) != 0 )
    {
      if ( v6 )
      {
        v7 = *(a1 + 64);
        if ( v7 )
          ___ZdaPv(v7);
      }
      v8 = *(a1 + 161);
      v9 = *(a1 + 104);
      v10 = *(a1 + 112);
      *(a1 + 161) = 0;
      *(a1 + 104) = 0;
      *(a1 + 112) = 0;
      *(a1 + 160) = v8;
      *(a1 + 96) = v10;
      *(a1 + 64) = v9;
    }
    else if ( v6 || (v12 = *(a1 + 64), v12 == a1 + 88) )
    {
      v11 = *(a1 + 96);
      *(a1 + 112) = v11;
      *(a1 + 104) = ___Znam(v11);
      *(a1 + 161) = 1;
    }
    else
    {
      v13 = *(a1 + 96);
      *(a1 + 161) = 0;
      *(a1 + 104) = v12;
      *(a1 + 112) = v13;
      *(a1 + 64) = ___Znam(v13);
      *(a1 + 160) = 1;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1216728: using guessed type std::locale::id std::codecvt<char,char,mbstate_t>::id;

//----- (00000000009FD67C) ----------------------------------------------------
void __fastcall std::filebuf::~filebuf(__int64 a1)
{
  FILE *v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  void *v5; // x0

  v1 = *(a1 + 120);
  *a1 = off_D7D338;
  if ( v1 )
  {
    std::filebuf::sync(a1);
    __fclose(v1);
    v3 = *a1;
    *(a1 + 120) = 0;
    (*(v3 + 24))(a1, 0, 0);
  }
  if ( *(a1 + 160) )
  {
    v4 = *(a1 + 64);
    if ( v4 )
      ___ZdaPv(v4);
  }
  if ( *(a1 + 161) )
  {
    v5 = *(a1 + 104);
    if ( v5 )
      ___ZdaPv(v5);
  }
  *a1 = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev((a1 + 8));
}
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
// D7D338: using guessed type __int64 (__fastcall *off_D7D338[8])();

//----- (0000000000A144FC) ----------------------------------------------------
__int64 __fastcall std::filebuf::seekpos(__int64 a1, __int64 a2, __off_t a3)
{
  if ( !*(a1 + 120) || (*(*a1 + 48LL))(a1) || __fseeko(*(a1 + 120), a3, 0) )
    return 0;
  *(a1 + 136) = a2;
  return a2;
}

//----- (0000000000A14598) ----------------------------------------------------
__int64 __fastcall std::filebuf::basic_filebuf(__int64 a1)
{
  const std::locale *v1; // x20
  char v3; // w21
  std::locale v5; // [xsp+8h] [xbp-38h] BYREF
  std::locale v6; // [xsp+10h] [xbp-30h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v1 = (a1 + 8);
  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D7B620;
  ___ZNSt6__ndk16localeC1Ev((a1 + 8));
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 64) = 0;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *a1 = off_D7D338;
  *(a1 + 159) = 0;
  ___ZNSt6__ndk16localeC1ERKS0_(&v6, v1);
  v3 = ___ZNKSt6__ndk16locale9has_facetERNS0_2idE(&v6, &std::codecvt<char,char,mbstate_t>::id);
  ___ZNSt6__ndk16localeD1Ev(&v6);
  if ( (v3 & 1) != 0 )
  {
    ___ZNSt6__ndk16localeC1ERKS0_(&v5, v1);
    *(a1 + 128) = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v5, &std::codecvt<char,char,mbstate_t>::id);
    ___ZNSt6__ndk16localeD1Ev(&v5);
    *(a1 + 162) = (*(**(a1 + 128) + 56LL))(*(a1 + 128)) & 1;
  }
  return (*(*a1 + 24LL))(a1, 0, 4096);
}
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
// D7D338: using guessed type __int64 (__fastcall *[8])();
// 1216728: using guessed type std::locale::id std::codecvt<char,char,mbstate_t>::id;

//----- (0000000000A1B500) ----------------------------------------------------
__int64 __fastcall std::filebuf::underflow(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x9
  bool v4; // zf
  __int64 v5; // x8
  __int64 v6; // x10
  __int64 v7; // x8
  int v8; // w9
  unsigned __int8 *v9; // x8
  size_t v10; // x20
  __int64 result; // x0
  unsigned __int8 *v12; // x9
  size_t v13; // x0
  unsigned __int8 *v14; // x9
  _BYTE *v15; // x1
  _BYTE *v16; // x8
  __int64 v17; // x8
  void *v18; // x0
  __int64 v19; // x9
  __int64 v20; // x10
  __int64 v21; // x8
  FILE *v22; // x3
  __int64 v23; // x9
  size_t v24; // x2
  size_t v25; // x0
  size_t v26; // x8
  __int64 v27; // x0
  __int64 v28; // x2
  __int64 v29; // x10
  size_t v30; // x3
  _QWORD *v31; // x19
  char *v32; // t1
  unsigned __int8 *v33; // [xsp+8h] [xbp-48h] BYREF
  char v34; // [xsp+14h] [xbp-3Ch] BYREF
  _BYTE v35[11]; // [xsp+15h] [xbp-3Bh] BYREF

  *&v35[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 120) )
    return 0xFFFFFFFFLL;
  if ( (*(a1 + 156) & 8) != 0 )
  {
    v9 = *(a1 + 24);
    v8 = 0;
    if ( v9 )
      goto LABEL_8;
  }
  else
  {
    v2 = *(a1 + 162);
    v3 = 96;
    *(a1 + 40) = 0;
    *(a1 + 48) = 0;
    v4 = v2 == 0;
    v5 = 64;
    if ( v4 )
      v3 = 112;
    *(a1 + 56) = 0;
    if ( v4 )
      v5 = 104;
    v6 = *(a1 + v5);
    v7 = *(a1 + v3);
    *(a1 + 156) = 8;
    v8 = 1;
    v9 = (v6 + v7);
    *(a1 + 16) = v6;
    *(a1 + 24) = v9;
    *(a1 + 32) = v9;
    if ( v9 )
    {
LABEL_8:
      if ( v8 )
        goto LABEL_9;
LABEL_14:
      v12 = *(a1 + 32);
      if ( (&v12[-*(a1 + 16)] / 2) >= 4 )
        v10 = 4;
      else
        v10 = &v12[-*(a1 + 16)] / 2;
      if ( v9 != v12 )
        goto LABEL_35;
      goto LABEL_18;
    }
  }
  v9 = v35;
  *(a1 + 16) = &v34;
  *(a1 + 24) = v35;
  *(a1 + 32) = v35;
  if ( !v8 )
    goto LABEL_14;
LABEL_9:
  v10 = 0;
  if ( v9 != *(a1 + 32) )
  {
LABEL_35:
    result = *v9;
    goto LABEL_36;
  }
LABEL_18:
  __memmove(*(a1 + 16), &v9[-v10], v10);
  if ( *(a1 + 162) )
  {
    v13 = __fread((*(a1 + 16) + v10), 1u, *(a1 + 32) - v10 - *(a1 + 16), *(a1 + 120));
    if ( v13 )
    {
      v9 = (*(a1 + 16) + v10);
      v14 = &v9[v13];
LABEL_34:
      *(a1 + 24) = v9;
      *(a1 + 32) = v14;
      goto LABEL_35;
    }
  }
  else
  {
    v15 = *(a1 + 72);
    v16 = *(a1 + 80);
    if ( v16 != v15 )
      __memmove(*(a1 + 64), v15, v16 - v15);
    v17 = *(a1 + 64);
    v18 = (v17 + *(a1 + 80) - *(a1 + 72));
    *(a1 + 72) = v18;
    if ( v17 == a1 + 88 )
      v19 = 8;
    else
      v19 = *(a1 + 96);
    v20 = *(a1 + 136);
    v21 = v17 + v19;
    v23 = *(a1 + 112);
    v22 = *(a1 + 120);
    *(a1 + 80) = v21;
    *(a1 + 144) = v20;
    if ( v21 - v18 >= v23 - v10 )
      v24 = v23 - v10;
    else
      v24 = v21 - v18;
    v25 = __fread(v18, 1u, v24, v22);
    if ( v25 )
    {
      v26 = v25;
      v27 = *(a1 + 128);
      if ( !v27 )
        std::__throw_bad_cast();
      v28 = *(a1 + 64);
      v29 = *(a1 + 112);
      v30 = *(a1 + 72) + v26;
      *(a1 + 80) = v30;
      if ( (*(*v27 + 32LL))(v27, a1 + 136, v28, v30, a1 + 72, *(a1 + 16) + v10, *(a1 + 16) + v29, &v33) == 3 )
      {
        v9 = *(a1 + 64);
        v14 = *(a1 + 80);
        *(a1 + 16) = v9;
        goto LABEL_34;
      }
      v14 = v33;
      v9 = (*(a1 + 16) + v10);
      if ( v33 != v9 )
        goto LABEL_34;
    }
  }
  result = 0xFFFFFFFFLL;
LABEL_36:
  v32 = *(a1 + 16);
  v31 = (a1 + 16);
  if ( v32 == &v34 )
  {
    *v31 = 0;
    v31[1] = 0;
    v31[2] = 0;
  }
  return result;
}

//----- (0000000000A3EFB8) ----------------------------------------------------
void __fastcall std::filebuf::~filebuf(void *a1)
{
  std::filebuf::~filebuf(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A40108) ----------------------------------------------------
__int64 __fastcall std::filebuf::pbackfail(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // x9
  __int64 result; // x0

  if ( !*(a1 + 120) )
    return 0xFFFFFFFFLL;
  v2 = *(a1 + 24);
  if ( *(a1 + 16) >= v2 )
    return 0xFFFFFFFFLL;
  result = a2;
  if ( a2 != -1 )
  {
    if ( (*(a1 + 152) & 0x10) != 0 || *(v2 - 1) == a2 )
    {
      *(a1 + 24) = v2 - 1;
      *(v2 - 1) = a2;
      return result;
    }
    return 0xFFFFFFFFLL;
  }
  *(a1 + 24) = v2 - 1;
  return 0;
}

//----- (0000000000A5B400) ----------------------------------------------------
__int64 __fastcall std::filebuf::seekoff(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // x0
  int v7; // w0
  __int64 v8; // x8
  int v9; // w22
  int v10; // w0
  __off_t v11; // x1

  v4 = *(a1 + 128);
  if ( !v4 )
    std::__throw_bad_cast();
  v7 = (*(*v4 + 48LL))(v4);
  v8 = *(a1 + 120);
  if ( v8 )
  {
    v9 = v7;
    if ( a2 && v7 < 1 )
      return 0;
    v10 = (*(*a1 + 48LL))(a1);
    v8 = 0;
    if ( !v10 && a3 <= 2 )
    {
      if ( v9 <= 0 )
        v11 = 0;
      else
        v11 = v9 * a2;
      if ( !__fseeko(*(a1 + 120), v11, a3) )
      {
        __ftello(*(a1 + 120));
        return *(a1 + 136);
      }
      return 0;
    }
  }
  return v8;
}
