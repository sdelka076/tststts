//
// Group: UIHandlerList
// Total functions: 5
//

//----- (000000000035B9AC) ----------------------------------------------------
// Alternative name is '_ZN13UIHandlerListD1Ev'
void __fastcall UIHandlerList::~UIHandlerList(__int64 a1)
{
  _QWORD *v1; // x8
  __int64 v2; // x20
  int v3; // w10
  __int64 v5; // x0
  int v6; // w9
  unsigned __int64 v7; // x12
  int v8; // w10
  _QWORD *v9; // x11
  _OWORD *v10; // x8
  __int64 v11; // x14
  __int128 v12; // q1
  _QWORD *v13; // x8

  *a1 = off_D58100;
  v2 = a1 + 8;
  v1 = *(a1 + 8);
  v3 = *(a1 + 20);
  if ( v3 )
  {
    do
    {
      v5 = *v1;
      v6 = v3 - 1;
      *(a1 + 20) = v3 - 1;
      if ( v3 - 1 >= 1 )
      {
        v7 = (v3 - 2) + 1LL;
        if ( v7 >= 4 )
        {
          v8 = v6 - ((v3 - 1) & 0xFFFFFFFC);
          v9 = &v1[v7 & 0x1FFFFFFFCLL];
          v10 = v1 + 2;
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
            goto LABEL_12;
        }
        else
        {
          v8 = v3 - 1;
          v9 = v1;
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
LABEL_12:
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v6 = *(a1 + 20);
      }
      v1 = *v2;
      v3 = v6;
    }
    while ( v6 );
  }
  if ( v1 )
    ___ZdaPv(v1);
  *v2 = 0;
  *(v2 + 8) = 0;
}
// D58100: using guessed type void (__fastcall *off_D58100[2])(UIHandlerList *__hidden this);

//----- (000000000059949C) ----------------------------------------------------
// Alternative name is '_ZN13UIHandlerListC1Ev'
_QWORD *__fastcall UIHandlerList::UIHandlerList(_QWORD *result)
{
  result[1] = 0;
  result[2] = 0;
  *result = off_D58100;
  return result;
}
// D58100: using guessed type void (__fastcall *off_D58100[2])(UIHandlerList *__hidden this);

//----- (00000000005E8CE0) ----------------------------------------------------
__int64 __fastcall UIHandlerList::handle(__int64 result, __int64 a2, unsigned int a3)
{
  __int64 v4; // x20
  __int64 v6; // x22
  __int64 v7; // x0

  if ( *(result + 20) >= 1 )
  {
    v4 = result;
    v6 = 0;
    do
    {
      v7 = *(*(v4 + 8) + 8 * v6);
      result = (*(*v7 + 16LL))(v7, a2, a3);
      ++v6;
    }
    while ( v6 < *(v4 + 20) );
  }
  return result;
}

//----- (000000000064A214) ----------------------------------------------------
void __fastcall UIHandlerList::~UIHandlerList(_DWORD *a1)
{
  int v1; // w10
  _QWORD *v2; // x8
  __int64 v4; // x0
  int v5; // w9
  unsigned __int64 v6; // x12
  int v7; // w10
  _QWORD *v8; // x11
  _OWORD *v9; // x8
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x8

  v1 = a1[5];
  v2 = *(a1 + 1);
  *a1 = off_D58100;
  if ( v1 )
  {
    do
    {
      v4 = *v2;
      v5 = v1 - 1;
      a1[5] = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v6 = (v1 - 2) + 1LL;
        if ( v6 >= 4 )
        {
          v7 = v5 - ((v1 - 1) & 0xFFFFFFFC);
          v8 = &v2[v6 & 0x1FFFFFFFCLL];
          v9 = v2 + 2;
          v10 = v6 & 0x1FFFFFFFCLL;
          do
          {
            v11 = *(v9 + 8);
            v10 -= 4;
            *(v9 - 1) = *(v9 - 8);
            *v9 = v11;
            v9 += 2;
          }
          while ( v10 );
          if ( v6 == (v6 & 0x1FFFFFFFCLL) )
            goto LABEL_14;
        }
        else
        {
          v7 = v1 - 1;
          v8 = v2;
        }
        v12 = v8 + 1;
        do
        {
          --v7;
          *(v12 - 1) = *v12;
          ++v12;
        }
        while ( v7 > 0 );
      }
LABEL_14:
      if ( v4 )
      {
        (*(*v4 + 8LL))(v4);
        v5 = a1[5];
      }
      v2 = *(a1 + 1);
      v1 = v5;
    }
    while ( v5 );
  }
  if ( v2 )
    ___ZdaPv(v2);
  ___ZdlPv(a1);
}
// D58100: using guessed type void (__fastcall *off_D58100[2])(UIHandlerList *__hidden this);

//----- (00000000007B98EC) ----------------------------------------------------
__int64 __fastcall UIHandlerList::add(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 20);
  if ( v2 != *(a1 + 16) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 8);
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
    v8 = *(a1 + 8);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 20);
  }
  *(a1 + 8) = v10;
  *(a1 + 16) = v5;
LABEL_22:
  v24 = *(a1 + 8);
  *(a1 + 20) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
