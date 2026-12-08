//
// Group: ScMatrixBank
// Total functions: 5
//

//----- (0000000000195074) ----------------------------------------------------
// Alternative name is '_ZN12ScMatrixBankD1Ev'
void __fastcall ScMatrixBank::~ScMatrixBank(__int64 a1)
{
  __int64 v1; // x8
  _QWORD *v2; // x20
  __int64 v4; // x8

  v2 = (a1 + 16);
  v1 = *(a1 + 16);
  if ( v1 )
    ___ZdaPv((v1 - 8));
  v4 = *(a1 + 24);
  *(a1 + 16) = 0;
  if ( v4 )
    ___ZdaPv((v4 - 8));
  *a1 = 0;
  *(a1 + 8) = 0;
  *v2 = 0;
  v2[1] = 0;
  v2[2] = 0;
}

//----- (000000000023BF78) ----------------------------------------------------
__int64 __fastcall ScMatrixBank::getColorTransform(__int64 a1, int a2)
{
  return *(a1 + 24) + 7LL * a2;
}

//----- (00000000002BE36C) ----------------------------------------------------
_QWORD *__fastcall ScMatrixBank::init(__int64 a1, int a2, int a3)
{
  __int64 v4; // x22
  __int64 v5; // x8
  _BOOL4 v6; // w9
  bool v7; // cf
  __int64 v8; // x8
  int v9; // w10
  __int64 v11; // x0
  _QWORD *v13; // x0
  _QWORD *v14; // x8
  unsigned __int64 v15; // x12
  _QWORD *v16; // x11
  _OWORD *v17; // x14
  __int64 v18; // x15
  __int64 v19; // x8
  _BOOL4 v20; // w9
  __int64 v21; // x8
  int v22; // w10
  __int64 v23; // x0
  _QWORD *v24; // x0
  _QWORD *result; // x0
  _QWORD *v26; // x10

  v4 = a2;
  v5 = 24LL * a2;
  v6 = !is_mul_ok(a2, 0x18u);
  v7 = __CFADD__(v5, 8);
  v8 = v5 + 8;
  v9 = v7;
  *a1 = a2;
  *(a1 + 4) = a3;
  if ( v6 | v9 )
    v11 = -1;
  else
    v11 = v8;
  v13 = ___Znam(v11);
  *v13 = v4;
  v14 = v13 + 1;
  if ( a2 )
  {
    v15 = (24 * v4 - 24) / 0x18uLL + 1;
    v16 = v13 + 1;
    if ( v15 < 2 )
      goto LABEL_25;
    v16 = &v14[3 * (v15 & 0x1FFFFFFFFFFFFFFELL)];
    v17 = v13 + 3;
    v18 = v15 & 0x1FFFFFFFFFFFFFFELL;
    do
    {
      *(v17 - 1) = xmmword_B99510;
      *v17 = xmmword_B998F0;
      v17[1] = xmmword_B99DF0;
      v18 -= 2;
      v17 += 3;
    }
    while ( v18 );
    if ( v15 != (v15 & 0x1FFFFFFFFFFFFFFELL) )
    {
LABEL_25:
      do
      {
        *v16 = xmmword_B99510;
        v16[2] = 0;
        v16 += 3;
      }
      while ( v16 != &v14[3 * v4] );
    }
  }
  *(a1 + 16) = v14;
  v19 = 7LL * a3;
  v20 = !is_mul_ok(a3, 7u);
  v7 = __CFADD__(v19, 8);
  v21 = v19 + 8;
  v22 = v7;
  if ( v20 | v22 )
    v23 = -1;
  else
    v23 = v21;
  v24 = ___Znam(v23);
  *v24 = a3;
  result = v24 + 1;
  if ( a3 )
  {
    v26 = result;
    do
    {
      *v26 = -1;
      *(v26 + 2) = 0;
      *(v26 + 6) = 0;
      v26 = (v26 + 7);
    }
    while ( v26 != (result + 7 * a3) );
  }
  *(a1 + 24) = result;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99510: using guessed type __int128 xmmword_B99510;
// B998F0: using guessed type __int128 xmmword_B998F0;
// B99DF0: using guessed type __int128 xmmword_B99DF0;

//----- (000000000040C6CC) ----------------------------------------------------
// Alternative name is '_ZN12ScMatrixBankC1EP12SupercellSWFi'
__int64 __fastcall ScMatrixBank::ScMatrixBank(__int64 result, __int64 a2, int a3)
{
  *result = 0;
  *(result + 16) = 0;
  *(result + 24) = 0;
  *(result + 32) = a2;
  *(result + 8) = a3;
  return result;
}

//----- (00000000008AB804) ----------------------------------------------------
__int64 __fastcall ScMatrixBank::getMatrix(__int64 a1, int a2)
{
  return *(a1 + 16) + 24LL * a2;
}
