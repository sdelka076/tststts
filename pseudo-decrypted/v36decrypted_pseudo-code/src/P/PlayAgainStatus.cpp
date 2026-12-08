//
// Group: PlayAgainStatus
// Total functions: 7
//

//----- (0000000000216F64) ----------------------------------------------------
// Alternative name is '_ZN15PlayAgainStatusC1EiP14LogicArrayListIP9LogicLongES4_ii'
__int64 __fastcall PlayAgainStatus::PlayAgainStatus(__int64 result, int a2, __int64 a3, __int64 a4, int a5, int a6)
{
  *result = a2;
  *(result + 8) = a3;
  *(result + 16) = a4;
  *(result + 24) = a5;
  *(result + 28) = a6;
  return result;
}

//----- (0000000000268A10) ----------------------------------------------------
void __fastcall PlayAgainStatus::destroyIds(int a1, _DWORD *a2)
{
  int v2; // w10
  void **v3; // x8
  void *v5; // x0
  int v6; // w9
  unsigned __int64 v7; // x12
  int v8; // w10
  void **v9; // x11
  _OWORD *v10; // x8
  __int64 v11; // x14
  __int128 v12; // q1
  _QWORD *v13; // x8

  if ( !a2 )
    return;
  v2 = a2[3];
  v3 = *a2;
  if ( v2 )
  {
    do
    {
      v5 = *v3;
      v6 = v2 - 1;
      a2[3] = v2 - 1;
      if ( v2 - 1 >= 1 )
      {
        v7 = (v2 - 2) + 1LL;
        if ( v7 >= 4 )
        {
          v8 = v6 - ((v2 - 1) & 0xFFFFFFFC);
          v9 = &v3[v7 & 0x1FFFFFFFCLL];
          v10 = v3 + 2;
          v11 = v7 & 0x1FFFFFFFCLL;
          do
          {
            v12 = *(v10 + 8);
            v11 -= 4;
            *(v10 - 1) = *(v10 - 8);
            *v10 = v12;
            v10 += 2;
          }
          while ( v11 );
          if ( v7 == (v7 & 0x1FFFFFFFCLL) )
            goto LABEL_13;
        }
        else
        {
          v8 = v2 - 1;
          v9 = v3;
        }
        v13 = v9 + 1;
        do
        {
          --v8;
          *(v13 - 1) = *v13;
          ++v13;
        }
        while ( v8 > 0 );
      }
LABEL_13:
      if ( v5 )
      {
        ___ZdlPv(v5);
        v6 = a2[3];
      }
      v3 = *a2;
      v2 = v6;
    }
    while ( v6 );
  }
  if ( v3 )
    ___ZdaPv(v3);
  ___ZdlPv(a2);
}

//----- (00000000003B5070) ----------------------------------------------------
__int64 __fastcall PlayAgainStatus::encode(unsigned int *a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x21
  __int64 v7; // x22

  (*(*a2 + 72LL))(a2, *a1);
  v4 = *(a1 + 1);
  (*(*a2 + 128LL))(a2, *(v4 + 12));
  if ( *(v4 + 12) >= 1 )
  {
    v5 = 0;
    do
      LogicLong::encode(*(*v4 + 8 * v5++), a2);
    while ( v5 < *(v4 + 12) );
  }
  v6 = *(a1 + 2);
  (*(*a2 + 128LL))(a2, *(v6 + 12));
  if ( *(v6 + 12) >= 1 )
  {
    v7 = 0;
    do
      LogicLong::encode(*(*v6 + 8 * v7++), a2);
    while ( v7 < *(v6 + 12) );
  }
  (*(*a2 + 72LL))(a2, a1[6]);
  return (*(*a2 + 72LL))(a2, a1[7]);
}

//----- (0000000000667EA0) ----------------------------------------------------
// Alternative name is '_ZN15PlayAgainStatusC1EP10ByteStream'
__int64 __fastcall PlayAgainStatus::PlayAgainStatus(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  _QWORD *v5; // x0
  __int64 result; // x0

  *a1 = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 8) = 0;
  v4 = (*(*a2 + 216LL))(a2);
  *a1 = v4;
  v5 = PlayAgainStatus::decodeIds(v4, a2);
  *(a1 + 8) = v5;
  *(a1 + 16) = PlayAgainStatus::decodeIds(v5, a2);
  *(a1 + 24) = (*(*a2 + 216LL))(a2);
  result = (*(*a2 + 216LL))(a2);
  *(a1 + 28) = result;
  return result;
}

//----- (0000000000686A3C) ----------------------------------------------------
void __fastcall PlayAgainStatus::destruct(__int64 a1)
{
  _DWORD *v1; // x20
  _QWORD *v2; // x21
  int v4; // w10
  void **v5; // x8
  _DWORD *v6; // x20
  int v7; // w10
  void **v8; // x8
  void *v9; // x0
  int v10; // w9
  unsigned __int64 v11; // x12
  int v12; // w10
  void **v13; // x11
  _OWORD *v14; // x8
  __int64 v15; // x14
  __int128 v16; // q1
  _QWORD *v17; // x8
  void *v18; // x0
  int v19; // w9
  unsigned __int64 v20; // x12
  int v21; // w10
  void **v22; // x11
  _OWORD *v23; // x8
  __int64 v24; // x14
  __int128 v25; // q1
  _QWORD *v26; // x8

  v2 = (a1 + 8);
  v1 = *(a1 + 8);
  if ( !v1 )
    goto LABEL_6;
  v4 = v1[3];
  v5 = *v1;
  if ( v4 )
  {
    do
    {
      v9 = *v5;
      v10 = v4 - 1;
      v1[3] = v4 - 1;
      if ( v4 - 1 >= 1 )
      {
        v11 = (v4 - 2) + 1LL;
        if ( v11 >= 4 )
        {
          v12 = v10 - ((v4 - 1) & 0xFFFFFFFC);
          v13 = &v5[v11 & 0x1FFFFFFFCLL];
          v14 = v5 + 2;
          v15 = v11 & 0x1FFFFFFFCLL;
          do
          {
            v16 = *(v14 + 8);
            v15 -= 4;
            *(v14 - 1) = *(v14 - 8);
            *v14 = v16;
            v14 += 2;
          }
          while ( v15 );
          if ( v11 == (v11 & 0x1FFFFFFFCLL) )
            goto LABEL_21;
        }
        else
        {
          v12 = v4 - 1;
          v13 = v5;
        }
        v17 = v13 + 1;
        do
        {
          --v12;
          *(v17 - 1) = *v17;
          ++v17;
        }
        while ( v12 > 0 );
      }
LABEL_21:
      if ( v9 )
      {
        ___ZdlPv(v9);
        v10 = v1[3];
      }
      v5 = *v1;
      v4 = v10;
    }
    while ( v10 );
  }
  if ( v5 )
    ___ZdaPv(v5);
  ___ZdlPv(v1);
LABEL_6:
  v6 = *(a1 + 16);
  if ( !v6 )
    goto LABEL_11;
  v7 = v6[3];
  v8 = *v6;
  if ( v7 )
  {
    do
    {
      v18 = *v8;
      v19 = v7 - 1;
      v6[3] = v7 - 1;
      if ( v7 - 1 >= 1 )
      {
        v20 = (v7 - 2) + 1LL;
        if ( v20 >= 4 )
        {
          v21 = v19 - ((v7 - 1) & 0xFFFFFFFC);
          v22 = &v8[v20 & 0x1FFFFFFFCLL];
          v23 = v8 + 2;
          v24 = v20 & 0x1FFFFFFFCLL;
          do
          {
            v25 = *(v23 + 8);
            v24 -= 4;
            *(v23 - 1) = *(v23 - 8);
            *v23 = v25;
            v23 += 2;
          }
          while ( v24 );
          if ( v20 == (v20 & 0x1FFFFFFFCLL) )
            goto LABEL_32;
        }
        else
        {
          v21 = v7 - 1;
          v22 = v8;
        }
        v26 = v22 + 1;
        do
        {
          --v21;
          *(v26 - 1) = *v26;
          ++v26;
        }
        while ( v21 > 0 );
      }
LABEL_32:
      if ( v18 )
      {
        ___ZdlPv(v18);
        v19 = v6[3];
      }
      v8 = *v6;
      v7 = v19;
    }
    while ( v19 );
  }
  if ( v8 )
    ___ZdaPv(v8);
  ___ZdlPv(v6);
LABEL_11:
  *a1 = 0;
  *v2 = 0;
  v2[1] = 0;
  v2[2] = 0;
}

//----- (0000000000771058) ----------------------------------------------------
_QWORD *__fastcall PlayAgainStatus::decodeIds(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x0
  _QWORD *v4; // x20
  int v5; // w0
  int v6; // w21
  char *v7; // x24
  char *v8; // x26
  int v9; // w27
  unsigned int v10; // w25
  char *v11; // x23
  int v12; // w28
  _QWORD *v13; // x22
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x10
  __int64 v18; // x8
  __int64 *v19; // x8
  _QWORD *v20; // x9
  __int64 v21; // t1
  __int64 v22; // x9
  _OWORD *v23; // x12
  __int128 *v24; // x13
  __int64 v25; // x14
  __int128 v26; // q0
  __int128 v27; // q1
  unsigned __int64 v29; // [xsp+8h] [xbp-58h]

  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  v4 = v3;
  v5 = (*(*a2 + 248LL))(a2);
  if ( v5 >= 1 )
  {
    v6 = v5;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v29 = 0;
    while ( 1 )
    {
      v13 = ___Znwm(8u);
      LogicLong::LogicLong(v13);
      LogicLong::decode(v13, a2);
      if ( v10 == v9 )
      {
        v12 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v12 )
          break;
      }
      v11 = v7;
      v12 = v9;
LABEL_4:
      *(v4 + 3) = v10 + 1;
      *&v8[8 * v10] = v13;
      v7 = v11;
      v9 = v12;
      if ( ++v10 == v6 )
        return v4;
    }
    if ( v12 >> 61 )
      v14 = -1;
    else
      v14 = 8LL * v12;
    v15 = ___Znam(v14);
    v16 = (v9 - 1);
    v11 = v15;
    if ( v9 < 1 )
    {
LABEL_20:
      if ( v8 )
        ___ZdaPv(v7);
      v8 = v11;
      *v4 = v11;
      *(v4 + 2) = v12;
      v29 = v11;
      goto LABEL_4;
    }
    v17 = v16 + 1;
    if ( (v16 + 1) >= 4 && ((v18 = 8 * v16, v15 >= &v8[v18 + 8]) || v29 >= v15 + v18 + 8) )
    {
      v22 = 8 * (v17 & 0x1FFFFFFFCLL);
      v23 = (v15 + 16);
      v9 -= v17 & 0xFFFFFFFC;
      v19 = &v8[v22];
      v20 = (v15 + v22);
      v24 = (v8 + 16);
      v25 = v17 & 0x1FFFFFFFCLL;
      do
      {
        v26 = *(v24 - 1);
        v27 = *v24;
        v25 -= 4;
        v24 += 2;
        *(v23 - 1) = v26;
        *v23 = v27;
        v23 += 2;
      }
      while ( v25 );
      if ( v17 == (v17 & 0x1FFFFFFFCLL) )
        goto LABEL_19;
    }
    else
    {
      v19 = v8;
      v20 = v15;
    }
    do
    {
      v21 = *v19++;
      --v9;
      *v20++ = v21;
    }
    while ( v9 > 0 );
LABEL_19:
    v7 = *v4;
    v8 = *v4;
    goto LABEL_20;
  }
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000094BCFC) ----------------------------------------------------
__int64 __fastcall PlayAgainStatus::encode(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0
  __int64 v6; // x21

  result = (*(*a2 + 128LL))(a2, *(a3 + 12));
  if ( *(a3 + 12) >= 1 )
  {
    v6 = 0;
    do
      result = LogicLong::encode(*(*a3 + 8 * v6++), a2);
    while ( v6 < *(a3 + 12) );
  }
  return result;
}
