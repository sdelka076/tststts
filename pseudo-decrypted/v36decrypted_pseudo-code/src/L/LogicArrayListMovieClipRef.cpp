//
// Group: LogicArrayListMovieClipRef
// Total functions: 3
//

//----- (00000000009936F0) ----------------------------------------------------
void __fastcall LogicArrayList<MovieClipRef>::ensureCapacity(__int64 a1, int a2)
{
  __int64 v3; // x21
  __int64 v5; // x0
  _QWORD *v6; // x0
  _QWORD *v7; // x22
  _QWORD *v8; // x23
  _QWORD *v9; // x24
  _QWORD *v10; // x21
  int v11; // w24
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x8
  __int64 v15; // x24

  if ( *(a1 + 8) < a2 )
  {
    v3 = a2;
    if ( a2 >> 59 )
      v5 = -1;
    else
      v5 = (32LL * a2) | 8;
    v6 = ___Znam(v5);
    v7 = v6;
    *v6 = v3;
    v8 = v6 + 1;
    if ( a2 )
    {
      v9 = &v8[4 * v3];
      v10 = v6 + 1;
      do
      {
        String::String(v10);
        String::String(v10 + 2);
        v10 += 4;
      }
      while ( v10 != v9 );
    }
    v11 = *(a1 + 12);
    v12 = *a1;
    if ( v11 >= 1 )
    {
      v13 = (v7 + 3);
      do
      {
        --v11;
        String::operator=(v13 - 16, v12);
        String::operator=(v13, v12 + 16);
        v13 += 32;
        v12 += 32;
      }
      while ( v11 > 0 );
      v12 = *a1;
    }
    if ( v12 )
    {
      v14 = *(v12 - 8);
      if ( v14 )
      {
        v15 = 32 * v14;
        do
        {
          String::~String(v12 + v15 - 16);
          String::~String(v12 + v15 - 32);
          v15 -= 32;
        }
        while ( v15 );
      }
      ___ZdaPv((v12 - 8));
    }
    *a1 = v8;
    *(a1 + 8) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009D7A2C) ----------------------------------------------------
__int64 *__fastcall LogicArrayList<MovieClipRef>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v3; // x22
  __int64 v5; // x8
  __int64 v6; // x23
  int v7; // w23
  __int64 v8; // x0
  _QWORD *v9; // x0
  _QWORD *v10; // x24
  _QWORD *v11; // x21
  _QWORD *v12; // x22
  __int64 v13; // x22
  __int64 v14; // x20

  if ( a2 != a1 )
  {
    v3 = *a1;
    if ( *a1 )
    {
      v5 = *(v3 - 8);
      if ( v5 )
      {
        v6 = 32 * v5;
        do
        {
          String::~String(v3 + v6 - 16);
          String::~String(v3 + v6 - 32);
          v6 -= 32;
        }
        while ( v6 );
      }
      ___ZdaPv((v3 - 8));
    }
    *a1 = 0;
    a1[1] = 0;
    v7 = *(a2 + 12);
    if ( v7 >> 59 )
      v8 = -1;
    else
      v8 = (32LL * v7) | 8;
    *(a1 + 2) = v7;
    *(a1 + 3) = v7;
    v9 = ___Znam(v8);
    *v9 = v7;
    v10 = v9 + 1;
    if ( v7 )
    {
      v11 = v9;
      v12 = v9 + 1;
      do
      {
        String::String(v12);
        String::String(v12 + 2);
        v12 += 4;
      }
      while ( v12 != &v10[4 * v7] );
      *a1 = v10;
      if ( v7 >= 1 )
      {
        v13 = *a2;
        v14 = (v11 + 3);
        do
        {
          --v7;
          String::operator=(v14 - 16, v13);
          String::operator=(v14, v13 + 16);
          v14 += 32;
          v13 += 32;
        }
        while ( v7 > 0 );
      }
    }
    else
    {
      *a1 = v10;
    }
  }
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A6AB4C) ----------------------------------------------------
_QWORD *__fastcall LogicArrayList<MovieClipRef>::LogicArrayList(__int64 a1, __int64 a2)
{
  int v2; // w23
  __int64 v5; // x0
  _QWORD *result; // x0
  _QWORD *v7; // x24
  _QWORD *v8; // x21
  _QWORD *v9; // x22
  __int64 v10; // x20
  __int64 v11; // x19

  *a1 = 0;
  *(a1 + 8) = 0;
  v2 = *(a2 + 12);
  *(a1 + 8) = v2;
  *(a1 + 12) = v2;
  if ( v2 >> 59 )
    v5 = -1;
  else
    v5 = (32LL * v2) | 8;
  result = ___Znam(v5);
  *result = v2;
  v7 = result + 1;
  if ( v2 )
  {
    v8 = result;
    v9 = result + 1;
    do
    {
      String::String(v9);
      result = String::String(v9 + 2);
      v9 += 4;
    }
    while ( v9 != &v7[4 * v2] );
    *a1 = v7;
    if ( v2 >= 1 )
    {
      v10 = *a2;
      v11 = (v8 + 3);
      do
      {
        --v2;
        String::operator=(v11 - 16, v10);
        result = String::operator=(v11, v10 + 16);
        v11 += 32;
        v10 += 32;
      }
      while ( v2 > 0 );
    }
  }
  else
  {
    *a1 = v7;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
