//
// Group: RC4Encrypter
// Total functions: 7
//

//----- (00000000002B8B74) ----------------------------------------------------
__int64 __fastcall RC4Encrypter::decrypt(__int64 a1)
{
  return (*(*a1 + 24LL))(a1);
}

//----- (00000000005084F8) ----------------------------------------------------
// Alternative name is '_ZN12RC4EncrypterC1ERK6StringS2_'
void __fastcall RC4Encrypter::RC4Encrypter(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // w8
  const void *v4; // x11
  int v5; // w12
  const void *v6; // x13
  bool v7; // cc
  int v8; // w8
  const void *v9; // x1
  const void *v10; // x3

  *a1 = off_D649E8;
  v3 = *(a2 + 4);
  v4 = *(a2 + 8);
  v5 = *(a3 + 4);
  v6 = *(a3 + 8);
  a1[1] = 0;
  v7 = v3 < 8;
  v8 = *a2;
  if ( v7 )
    v9 = (a2 + 8);
  else
    v9 = v4;
  if ( v5 >= 8 )
    v10 = v6;
  else
    v10 = (a3 + 8);
  RC4Encrypter::initState(a1, v9, v8, v10, *a3);
}
// D649E8: using guessed type void (__fastcall *off_D649E8[2])(RC4Encrypter *__hidden this);

//----- (000000000059E554) ----------------------------------------------------
__int64 __fastcall RC4Encrypter::encrypt(__int64 a1, char *a2, _BYTE *a3, int a4)
{
  __int64 v4; // x8
  int v5; // w10
  __int64 v6; // x11
  __int64 v7; // x9
  __int64 v8; // x10
  char v9; // w13
  char v10; // t1

  if ( a4 >= 1 )
  {
    v4 = a4;
    do
    {
      v5 = *(a1 + 12);
      v6 = a1 + 16;
      --v4;
      v7 = (*(a1 + 8) + 1);
      *(a1 + 8) = v7;
      v8 = (v5 + *(a1 + 16 + v7));
      *(a1 + 12) = v8;
      v9 = *(a1 + 16 + v7);
      *(v6 + v7) = *(a1 + 16 + v8);
      *(v6 + v8) = v9;
      v10 = *a2++;
      *a3++ = *(a1 + 16 + (v9 + *(a1 + 16 + v7))) ^ v10;
    }
    while ( v4 );
  }
  return 0;
}

//----- (000000000069044C) ----------------------------------------------------
void __fastcall RC4Encrypter::initState(__int64 a1, const void *a2, int a3, const void *a4, int a5)
{
  int v5; // w25
  char *v11; // x20
  int v12; // w9
  int v13; // w8
  __int64 v14; // x11
  __int64 v15; // x10
  unsigned int v16; // w8
  char v17; // w9
  bool v18; // nf
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x10
  char v22; // w12

  v5 = a5 + a3;
  v11 = ___Znam(a5 + a3);
  __memcpy(v11, a2, a3);
  __memcpy(&v11[a3], a4, a5);
  *(a1 + 16) = xmmword_B9A350;
  *(a1 + 32) = xmmword_B9A360;
  qmemcpy((a1 + 48), " !\"#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmno", 80);
  *(a1 + 176) = xmmword_B9A3F0;
  *(a1 + 192) = xmmword_B9A400;
  LOBYTE(v12) = 0;
  v13 = 0;
  *(a1 + 128) = xmmword_B9A3C0;
  *(a1 + 144) = xmmword_B9A3D0;
  *(a1 + 160) = xmmword_B9A3E0;
  *(a1 + 208) = xmmword_B9A410;
  *(a1 + 224) = xmmword_B9A420;
  *(a1 + 240) = xmmword_B9A430;
  *(a1 + 256) = xmmword_B9A440;
  *(a1 + 8) = 0;
  while ( 1 )
  {
    v14 = v13;
    v15 = a1 + 16;
    v16 = (v12 + v11[v13 % v5] + *(a1 + 16 + v13));
    *(a1 + 12) = v16;
    v17 = *(a1 + 16 + v14);
    *(v15 + v14) = *(a1 + 16 + v16);
    *(v15 + *(a1 + 12)) = v17;
    v13 = *(a1 + 8) + 1;
    v18 = *(a1 + 8) - 254 < 0;
    *(a1 + 8) = v13;
    if ( !(v18 ^ __OFSUB__(v13, 255) | (v13 == 255)) )
      break;
    v12 = *(a1 + 12);
  }
  *(a1 + 8) = 0;
  if ( v5 >= 1 )
  {
    LOBYTE(v19) = 0;
    LOBYTE(v20) = 0;
    do
    {
      v20 = (v20 + 1);
      v21 = a1 + 16;
      *(a1 + 8) = v20;
      --v5;
      v19 = (v19 + *(a1 + 16 + v20));
      *(a1 + 12) = v19;
      v22 = *(a1 + 16 + v20);
      *(v21 + v20) = *(a1 + 16 + v19);
      *(v21 + v19) = v22;
    }
    while ( v5 );
  }
  ___ZdaPv(v11);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9A350: using guessed type __int128 xmmword_B9A350;
// B9A360: using guessed type __int128 xmmword_B9A360;
// B9A3C0: using guessed type __int128 xmmword_B9A3C0;
// B9A3D0: using guessed type __int128 xmmword_B9A3D0;
// B9A3E0: using guessed type __int128 xmmword_B9A3E0;
// B9A3F0: using guessed type __int128 xmmword_B9A3F0;
// B9A400: using guessed type __int128 xmmword_B9A400;
// B9A410: using guessed type __int128 xmmword_B9A410;
// B9A420: using guessed type __int128 xmmword_B9A420;
// B9A430: using guessed type __int128 xmmword_B9A430;
// B9A440: using guessed type __int128 xmmword_B9A440;

//----- (00000000006CAAC8) ----------------------------------------------------
// Alternative name is '_ZN12RC4EncrypterD1Ev'
_QWORD *__fastcall RC4Encrypter::~RC4Encrypter(_QWORD *result)
{
  *result = off_D649E8;
  result[1] = 0;
  return result;
}
// D649E8: using guessed type void (__fastcall *off_D649E8[2])(RC4Encrypter *__hidden this);

//----- (000000000072F9FC) ----------------------------------------------------
// Alternative name is '_ZN12RC4EncrypterC1EPKciS1_i'
void __fastcall RC4Encrypter::RC4Encrypter(__int64 a1, const void *a2, int a3, const void *a4, int a5)
{
  *a1 = off_D649E8;
  *(a1 + 8) = 0;
  RC4Encrypter::initState(a1, a2, a3, a4, a5);
}
// D649E8: using guessed type void (__fastcall *off_D649E8[2])(RC4Encrypter *__hidden this);

//----- (0000000000894610) ----------------------------------------------------
// Alternative name is '_ZN12RC4EncrypterC1ERK6StringPKci'
void __fastcall RC4Encrypter::RC4Encrypter(_QWORD *a1, __int64 a2, const void *a3, int a4)
{
  int v4; // w10
  const void *v5; // x11
  int v6; // w8
  const void *v7; // x1

  *a1 = off_D649E8;
  v4 = *(a2 + 4);
  v5 = *(a2 + 8);
  a1[1] = 0;
  v6 = *a2;
  if ( v4 >= 8 )
    v7 = v5;
  else
    v7 = (a2 + 8);
  RC4Encrypter::initState(a1, v7, v6, a3, a4);
}
// D649E8: using guessed type void (__fastcall *off_D649E8[2])(RC4Encrypter *__hidden this);
