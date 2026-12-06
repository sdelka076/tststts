//
// Group: CSVColumn
// Total functions: 28
//

//----- (000000000019382C) ----------------------------------------------------
__int64 __fastcall CSVColumn::equals(__int64 a1, int *a2)
{
  int v3; // w8
  unsigned int *v5; // x9
  _DWORD *v6; // x10
  __int64 v7; // x21
  unsigned __int8 *v8; // x8
  unsigned __int8 *v9; // x9
  __int64 result; // x0
  _DWORD *v11; // x8
  _DWORD *v12; // x9
  __int64 i; // x22

  if ( a2 != a1 )
  {
    if ( !a2 )
      return 0;
    v3 = *a2;
    if ( *a2 != *a1 )
      return 0;
    if ( v3 == 2 )
    {
      v5 = (a2 + 13);
      v6 = (a1 + 52);
    }
    else if ( v3 == 1 )
    {
      v5 = (a2 + 9);
      v6 = (a1 + 36);
    }
    else
    {
      v5 = (a2 + 5);
      v6 = (a1 + 20);
    }
    v7 = *v5;
    if ( v7 != *v6 )
      return 0;
    if ( v3 == 1 )
    {
      if ( v7 >= 1 )
      {
        v11 = *(a2 + 3);
        v12 = *(a1 + 24);
        result = 1;
        while ( *v11 == *v12 )
        {
          --v7;
          ++v12;
          ++v11;
          if ( !v7 )
            return result;
        }
        return 0;
      }
    }
    else if ( v3 == 2 )
    {
      if ( v7 >= 1 )
      {
        v8 = *(a2 + 5);
        v9 = *(a1 + 40);
        result = 1;
        while ( *v8 == *v9 )
        {
          --v7;
          ++v9;
          ++v8;
          if ( !v7 )
            return result;
        }
        return 0;
      }
    }
    else if ( v7 >= 1 )
    {
      for ( i = 0; String::equals(*(a2 + 1) + i, *(a1 + 8) + i); i += 16 )
      {
        --v7;
        result = 1;
        if ( !v7 )
          return result;
      }
      return 0;
    }
  }
  return 1;
}

//----- (00000000001A2D7C) ----------------------------------------------------
__int64 __fastcall CSVColumn::getRawBooleanValue(__int64 a1, int a2)
{
  return *(*(a1 + 40) + a2);
}

//----- (00000000001C9018) ----------------------------------------------------
void __fastcall CSVColumn::setBooleanValue(__int64 a1, char a2, int a3)
{
  int v3; // w20
  char v5; // w22
  int v6; // w23
  unsigned __int64 v7; // x0
  __int128 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  __int64 v12; // x9
  char *v13; // x9
  _BYTE *v14; // x10
  char v15; // t1
  __int64 v16; // x8
  _OWORD *v17; // x13
  __int128 *v18; // x8
  __int64 v19; // x14
  __int128 v20; // q0
  __int128 v21; // q1

  v3 = a3;
  v5 = a2 & 1;
  if ( *(a1 + 52) != a3 )
  {
    v16 = *(a1 + 40);
    goto LABEL_19;
  }
  if ( *(a1 + 48) == a3 )
  {
    v6 = 2 * a3 ? 2 * a3 : 5;
    if ( v6 > a3 )
    {
      v7 = ___Znam(v6);
      v8 = *(a1 + 40);
      v9 = (v3 - 1);
      v10 = v7;
      if ( v3 < 1 )
      {
LABEL_14:
        if ( v8 )
          ___ZdaPv(v8);
        v3 = *(a1 + 52);
        *(a1 + 40) = v10;
        *(a1 + 48) = v6;
        goto LABEL_17;
      }
      v11 = v9 + 1;
      if ( (v9 + 1) >= 0x20 && ((v12 = v9 + 1, v7 >= v8 + v12) || v8 >= v7 + v12) )
      {
        v17 = (v7 + 16);
        v3 -= v11 & 0xFFFFFFE0;
        v13 = v8 + (v11 & 0x1FFFFFFE0LL);
        v14 = (v7 + (v11 & 0x1FFFFFFE0LL));
        v18 = v8 + 1;
        v19 = v11 & 0x1FFFFFFE0LL;
        do
        {
          v20 = *(v18 - 1);
          v21 = *v18;
          v19 -= 32;
          v18 += 2;
          *(v17 - 1) = v20;
          *v17 = v21;
          v17 += 2;
        }
        while ( v19 );
        if ( v11 == (v11 & 0x1FFFFFFE0LL) )
          goto LABEL_13;
      }
      else
      {
        v13 = *(a1 + 40);
        v14 = v7;
      }
      do
      {
        v15 = *v13++;
        --v3;
        *v14++ = v15;
      }
      while ( v3 > 0 );
LABEL_13:
      v8 = *(a1 + 40);
      goto LABEL_14;
    }
  }
LABEL_17:
  v16 = *(a1 + 40);
  *(a1 + 52) = v3 + 1;
LABEL_19:
  *(v16 + v3) = v5;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000213D50) ----------------------------------------------------
__int64 __fastcall CSVColumn::setStringValue(__int64 a1, __int64 a2, int a3)
{
  int v3; // w8
  __int64 *v6; // x0
  int v7; // w1
  __int64 v8; // x8

  v3 = *(a1 + 20);
  v6 = (a1 + 8);
  if ( v3 == a3 )
  {
    if ( *(a1 + 16) == a3 )
    {
      if ( 2 * a3 )
        v7 = 2 * a3;
      else
        v7 = 5;
      LogicArrayList<String>::ensureCapacity(v6, v7);
      a3 = *(a1 + 20);
    }
    v8 = *(a1 + 8);
    *(a1 + 20) = a3 + 1;
  }
  else
  {
    v8 = *v6;
  }
  return String::operator=(v8 + 16LL * a3, a2);
}

//----- (000000000028F4B4) ----------------------------------------------------
bool __fastcall CSVColumn::isEmptyValue(__int64 a1, int a2)
{
  if ( *a1 == 2 )
    return *(*(a1 + 40) + a2) == 2;
  if ( *a1 == 1 )
    return *(*(a1 + 24) + 4LL * a2) == 0x7FFFFFFF;
  return *(*(a1 + 8) + 16LL * a2) == 0;
}

//----- (000000000035C79C) ----------------------------------------------------
// Alternative name is '_ZN9CSVColumnC1Eii'
void __fastcall CSVColumn::CSVColumn(__int64 a1, int a2, int a3)
{
  __int64 v5; // x0

  *(a1 + 8) = 0u;
  v5 = a1 + 8;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *a1 = a2;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( a3 >= 1 )
      {
        *(a1 + 24) = ___Znam(4LL * a3);
        *(a1 + 32) = a3;
      }
    }
    else if ( a2 == 2 )
    {
      if ( a3 >= 1 )
      {
        *(a1 + 40) = ___Znam(a3);
        *(a1 + 48) = a3;
      }
    }
    else
    {
      Debugger::error("Invalid CSVColumn type");
    }
  }
  else
  {
    LogicArrayList<String>::ensureCapacity(v5, a3);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000035FE88) ----------------------------------------------------
_DWORD *__fastcall CSVColumn::destruct(_DWORD *result)
{
  result[5] = 0;
  result[9] = 0;
  result[13] = 0;
  *result = -1;
  return result;
}

//----- (00000000003954DC) ----------------------------------------------------
__int64 __fastcall CSVColumn::getBoolValueList(__int64 a1)
{
  return a1 + 40;
}

//----- (00000000003AE9C8) ----------------------------------------------------
__int64 __fastcall CSVColumn::getStringValue(__int64 a1, int a2)
{
  return *(a1 + 8) + 16LL * a2;
}

//----- (0000000000448AE4) ----------------------------------------------------
__int64 __fastcall CSVColumn::getType(unsigned int *a1)
{
  return *a1;
}

//----- (0000000000522590) ----------------------------------------------------
void __fastcall CSVColumn::addIntValue(__int64 a1, int a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int128 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int *v12; // x9
  _DWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x13
  __int128 *v18; // x14
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  int v22; // t1
  __int64 v23; // x8

  v2 = *(a1 + 36);
  if ( v2 != *(a1 + 32) )
    goto LABEL_21;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_21;
  if ( v5 >> 62 )
    v6 = -1;
  else
    v6 = 4LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 24);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) < 8 )
    {
      v12 = *(a1 + 24);
      v13 = v7;
      do
      {
LABEL_17:
        v22 = *v12++;
        --v2;
        *v13++ = v22;
      }
      while ( v2 > 0 );
      goto LABEL_18;
    }
    v14 = 4 * v9 + 4;
    if ( v7 < v8 + v14 )
    {
      v15 = v7 + v14 > v8;
      v12 = *(a1 + 24);
      v13 = v7;
      if ( v15 )
        goto LABEL_17;
    }
    v16 = 4 * (v11 & 0x1FFFFFFF8LL);
    v17 = (v7 + 16);
    v2 -= v11 & 0xFFFFFFF8;
    v12 = (v8 + v16);
    v13 = (v7 + v16);
    v18 = v8 + 1;
    v19 = v11 & 0x1FFFFFFF8LL;
    do
    {
      v20 = *(v18 - 1);
      v21 = *v18;
      v19 -= 8;
      v18 += 2;
      *(v17 - 1) = v20;
      *v17 = v21;
      v17 += 2;
    }
    while ( v19 );
    if ( v11 != (v11 & 0x1FFFFFFF8LL) )
      goto LABEL_17;
  }
LABEL_18:
  if ( v8 )
    ___ZdaPv(v8);
  v2 = *(a1 + 36);
  *(a1 + 24) = v10;
  *(a1 + 32) = v5;
LABEL_21:
  v23 = *(a1 + 24);
  *(a1 + 36) = v2 + 1;
  *(v23 + 4LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000538F28) ----------------------------------------------------
void __fastcall CSVColumn::addEmptyValue(__int64 a1)
{
  int v2; // w21
  int v3; // w22
  __int64 v4; // x0
  unsigned __int64 v5; // x0
  __int128 *v6; // x8
  __int64 v7; // x9
  unsigned __int64 v8; // x20
  __int64 v9; // x11
  int *v10; // x9
  _DWORD *v11; // x10
  int v12; // w21
  int v13; // w22
  unsigned __int64 v14; // x0
  char *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x20
  __int64 v18; // x10
  _BYTE *v19; // x9
  int v20; // w8
  int v21; // w8
  __int64 v22; // x0
  int v23; // w1
  __int64 v24; // x0
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x13
  __int128 *v29; // x14
  __int64 v30; // x15
  __int128 v31; // q0
  __int128 v32; // q1
  int v33; // t1
  __int64 v34; // x8
  __int64 v35; // x9
  bool v36; // cf
  _OWORD *v37; // x13
  char *v38; // x12
  __int128 *v39; // x8
  __int64 v40; // x14
  __int128 v41; // q0
  __int128 v42; // q1
  char v43; // t1
  __int64 v44; // x8

  if ( *a1 == 2 )
  {
    v12 = *(a1 + 52);
    if ( v12 != *(a1 + 48) || (2 * v12 ? (v13 = 2 * v12) : (v13 = 5), v12 >= v13) )
    {
LABEL_49:
      v44 = *(a1 + 40);
      *(a1 + 52) = v12 + 1;
      *(v44 + v12) = 2;
      return;
    }
    v14 = ___Znam(v13);
    v15 = *(a1 + 40);
    v16 = (v12 - 1);
    v17 = v14;
    if ( v12 < 1 )
    {
LABEL_46:
      if ( v15 )
        ___ZdaPv(v15);
      v12 = *(a1 + 52);
      *(a1 + 40) = v17;
      *(a1 + 48) = v13;
      goto LABEL_49;
    }
    v18 = v16 + 1;
    if ( (v16 + 1) >= 0x20 )
    {
      v35 = v16 + 1;
      if ( v14 >= &v15[v35] || (v36 = v15 >= v14 + v35, v19 = v14, v36) )
      {
        v37 = (v14 + 16);
        v12 -= v18 & 0xFFFFFFE0;
        v38 = &v15[v18 & 0x1FFFFFFE0LL];
        v19 = (v14 + (v18 & 0x1FFFFFFE0LL));
        v39 = (v15 + 16);
        v40 = v18 & 0x1FFFFFFE0LL;
        do
        {
          v41 = *(v39 - 1);
          v42 = *v39;
          v40 -= 32;
          v39 += 2;
          *(v37 - 1) = v41;
          *v37 = v42;
          v37 += 2;
        }
        while ( v40 );
        v15 = v38;
        if ( v18 == (v18 & 0x1FFFFFFE0LL) )
          goto LABEL_45;
      }
    }
    else
    {
      v19 = v14;
    }
    do
    {
      v43 = *v15++;
      --v12;
      *v19++ = v43;
    }
    while ( v12 > 0 );
LABEL_45:
    v15 = *(a1 + 40);
    goto LABEL_46;
  }
  if ( *a1 == 1 )
  {
    v2 = *(a1 + 36);
    if ( v2 != *(a1 + 32) )
      goto LABEL_37;
    v3 = 2 * v2 ? 2 * v2 : 5;
    if ( v2 >= v3 )
      goto LABEL_37;
    if ( v3 >> 62 )
      v4 = -1;
    else
      v4 = 4LL * v3;
    v5 = ___Znam(v4);
    v6 = *(a1 + 24);
    v7 = (v2 - 1);
    v8 = v5;
    if ( v2 >= 1 )
    {
      v9 = v7 + 1;
      if ( (v7 + 1) >= 8 )
      {
        v25 = 4 * v7 + 4;
        if ( v5 >= v6 + v25 || (v26 = v5 + v25 > v6, v10 = *(a1 + 24), v11 = v5, !v26) )
        {
          v27 = 4 * (v9 & 0x1FFFFFFF8LL);
          v28 = (v5 + 16);
          v2 -= v9 & 0xFFFFFFF8;
          v10 = (v6 + v27);
          v11 = (v5 + v27);
          v29 = v6 + 1;
          v30 = v9 & 0x1FFFFFFF8LL;
          do
          {
            v31 = *(v29 - 1);
            v32 = *v29;
            v30 -= 8;
            v29 += 2;
            *(v28 - 1) = v31;
            *v28 = v32;
            v28 += 2;
          }
          while ( v30 );
          if ( v9 == (v9 & 0x1FFFFFFF8LL) )
            goto LABEL_34;
        }
      }
      else
      {
        v10 = *(a1 + 24);
        v11 = v5;
      }
      do
      {
        v33 = *v10++;
        --v2;
        *v11++ = v33;
      }
      while ( v2 > 0 );
    }
LABEL_34:
    if ( v6 )
      ___ZdaPv(v6);
    v2 = *(a1 + 36);
    *(a1 + 24) = v8;
    *(a1 + 32) = v3;
LABEL_37:
    v34 = *(a1 + 24);
    *(a1 + 36) = v2 + 1;
    *(v34 + 4LL * v2) = 0x7FFFFFFF;
    return;
  }
  v20 = *(a1 + 20);
  if ( v20 == *(a1 + 16) )
  {
    v21 = 2 * v20;
    v22 = a1 + 8;
    if ( v21 )
      v23 = v21;
    else
      v23 = 5;
    LogicArrayList<String>::ensureCapacity(v22, v23);
    v20 = *(a1 + 20);
  }
  v24 = *(a1 + 8) + 16LL * v20;
  *(a1 + 20) = v20 + 1;
  String::operator=(v24, &EMPTY_STRING);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000059CA2C) ----------------------------------------------------
__int64 __fastcall CSVColumn::remove(__int64 result, int a2, int a3)
{
  __int64 v3; // x19
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x8
  _BYTE *v7; // x9
  __int64 v8; // x8
  unsigned __int64 v9; // x11
  unsigned __int64 v10; // x10
  _OWORD *v11; // x13
  unsigned __int64 v12; // x14
  __int128 v13; // q1
  _DWORD *v14; // x11
  unsigned __int64 v15; // x10
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x22

  v3 = result;
  LODWORD(v4) = a2 + a3 - 1;
  if ( *result == 1 )
  {
    v8 = *(result + 24);
    if ( v4 <= a2 )
    {
      v4 = v4;
    }
    else
    {
      v4 = v4;
      v9 = v4 - a2;
      v10 = a2;
      if ( v9 <= 7 )
        goto LABEL_12;
      v10 = (v9 & 0xFFFFFFFFFFFFFFF8LL) + a2;
      v11 = (v8 + 4LL * a2 + 16);
      v12 = v9 & 0xFFFFFFFFFFFFFFF8LL;
      do
      {
        v13 = *(v11 + 4);
        v12 -= 8LL;
        *(v11 - 1) = *(v11 - 12);
        *v11 = v13;
        v11 += 2;
      }
      while ( v12 );
      if ( v9 != (v9 & 0xFFFFFFFFFFFFFFF8LL) )
      {
LABEL_12:
        v14 = (v8 + 4 * v10 + 4);
        v15 = v4 - v10;
        do
        {
          --v15;
          *(v14 - 1) = *v14;
          ++v14;
        }
        while ( v15 );
      }
    }
    *(v8 + 4 * v4) = 0x7FFFFFFF;
  }
  else if ( *result == 2 )
  {
    if ( v4 <= a2 )
    {
      v6 = v4;
    }
    else
    {
      v5 = a2;
      v6 = v4;
      do
      {
        v7 = (*(result + 40) + v5++);
        *v7 = v7[1];
      }
      while ( v6 != v5 );
    }
    *(*(result + 40) + v6) = 2;
  }
  else
  {
    if ( v4 <= a2 )
    {
      v16 = v4;
    }
    else
    {
      v16 = v4;
      v17 = 16LL * a2;
      v18 = v4 - a2;
      do
      {
        String::operator=(*(v3 + 8) + v17, *(v3 + 8) + v17 + 16);
        --v18;
        v17 += 16;
      }
      while ( v18 );
    }
    return String::operator=(*(v3 + 8) + 16 * v16, &EMPTY_STRING);
  }
  return result;
}

//----- (00000000005C3970) ----------------------------------------------------
__int64 __fastcall CSVColumn::getSize(_DWORD *a1)
{
  if ( *a1 == 2 )
    return a1[13];
  if ( *a1 == 1 )
    return a1[9];
  return a1[5];
}

//----- (00000000005F2640) ----------------------------------------------------
void __fastcall CSVColumn::setIntegerValue(__int64 a1, int a2, int a3)
{
  int v4; // w21
  int v6; // w23
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int128 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x22
  __int64 v12; // x11
  __int64 v13; // x9
  int *v14; // x9
  _DWORD *v15; // x10
  int v16; // t1
  __int64 v17; // x8
  __int64 v18; // x10
  _OWORD *v19; // x13
  __int128 *v20; // x14
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1

  v4 = a3;
  if ( *(a1 + 36) != a3 )
  {
    v17 = *(a1 + 24);
    goto LABEL_21;
  }
  if ( *(a1 + 32) == a3 )
  {
    v6 = 2 * a3 ? 2 * a3 : 5;
    if ( v6 > a3 )
    {
      if ( v6 >> 62 )
        v7 = -1;
      else
        v7 = 4LL * v6;
      v8 = ___Znam(v7);
      v9 = *(a1 + 24);
      v10 = (v4 - 1);
      v11 = v8;
      if ( v4 >= 1 )
      {
        v12 = v10 + 1;
        if ( (v10 + 1) >= 8 && ((v13 = 4 * v10 + 4, v8 >= v9 + v13) || v8 + v13 <= v9) )
        {
          v18 = 4 * (v12 & 0x1FFFFFFF8LL);
          v19 = (v8 + 16);
          v4 -= v12 & 0xFFFFFFF8;
          v14 = (v9 + v18);
          v15 = (v8 + v18);
          v20 = v9 + 1;
          v21 = v12 & 0x1FFFFFFF8LL;
          do
          {
            v22 = *(v20 - 1);
            v23 = *v20;
            v21 -= 8;
            v20 += 2;
            *(v19 - 1) = v22;
            *v19 = v23;
            v19 += 2;
          }
          while ( v21 );
          if ( v12 == (v12 & 0x1FFFFFFF8LL) )
            goto LABEL_16;
        }
        else
        {
          v14 = *(a1 + 24);
          v15 = v8;
        }
        do
        {
          v16 = *v14++;
          --v4;
          *v15++ = v16;
        }
        while ( v4 > 0 );
      }
LABEL_16:
      if ( v9 )
        ___ZdaPv(v9);
      v4 = *(a1 + 36);
      *(a1 + 24) = v11;
      *(a1 + 32) = v6;
    }
  }
  v17 = *(a1 + 24);
  *(a1 + 36) = v4 + 1;
LABEL_21:
  *(v17 + 4LL * v4) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000063BC10) ----------------------------------------------------
void __fastcall CSVColumn::addIntValueAt(__int64 a1, int a2, int a3)
{
  int v3; // w23
  int v7; // w24
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int128 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x22
  __int64 v13; // x11
  int *v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x13
  __int128 *v20; // x14
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  int v24; // t1
  __int64 v25; // x8
  __int64 v26; // x10
  __int64 v27; // x9
  _DWORD *v28; // x11

  v3 = *(a1 + 36);
  if ( v3 != *(a1 + 32) )
    goto LABEL_21;
  v7 = 2 * v3 ? 2 * v3 : 5;
  if ( v3 >= v7 )
    goto LABEL_21;
  if ( v7 >> 62 )
    v8 = -1;
  else
    v8 = 4LL * v7;
  v9 = ___Znam(v8);
  v10 = *(a1 + 24);
  v11 = (v3 - 1);
  v12 = v9;
  if ( v3 >= 1 )
  {
    v13 = v11 + 1;
    if ( (v11 + 1) >= 8 )
    {
      v16 = 4 * v11 + 4;
      if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = *(a1 + 24), v15 = v9, !v17) )
      {
        v18 = 4 * (v13 & 0x1FFFFFFF8LL);
        v19 = (v9 + 16);
        v3 -= v13 & 0xFFFFFFF8;
        v14 = (v10 + v18);
        v15 = (v9 + v18);
        v20 = v10 + 1;
        v21 = v13 & 0x1FFFFFFF8LL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 8;
          v20 += 2;
          *(v19 - 1) = v22;
          *v19 = v23;
          v19 += 2;
        }
        while ( v21 );
        if ( v13 == (v13 & 0x1FFFFFFF8LL) )
          goto LABEL_18;
      }
    }
    else
    {
      v14 = *(a1 + 24);
      v15 = v9;
    }
    do
    {
      v24 = *v14++;
      --v3;
      *v15++ = v24;
    }
    while ( v3 > 0 );
  }
LABEL_18:
  if ( v10 )
    ___ZdaPv(v10);
  v3 = *(a1 + 36);
  *(a1 + 24) = v12;
  *(a1 + 32) = v7;
LABEL_21:
  v25 = *(a1 + 24);
  if ( v3 <= a3 )
  {
    v27 = a3;
  }
  else
  {
    v26 = v3;
    v27 = a3;
    do
    {
      v28 = (v25 + 4 * v26--);
      *v28 = *(v28 - 1);
    }
    while ( v26 > a3 );
  }
  *(v25 + 4 * v27) = a2;
  ++*(a1 + 36);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000063D8DC) ----------------------------------------------------
__int64 __fastcall CSVColumn::getRawIntValue(__int64 a1, int a2)
{
  return *(*(a1 + 24) + 4LL * a2);
}

//----- (000000000065AFBC) ----------------------------------------------------
__int64 __fastcall CSVColumn::getIntValue(__int64 a1, int a2)
{
  unsigned int v2; // w8

  v2 = *(*(a1 + 24) + 4LL * a2);
  if ( v2 == 0x7FFFFFFF )
    return 0;
  else
    return v2;
}

//----- (00000000006C9FB8) ----------------------------------------------------
__int64 __fastcall CSVColumn::addStringValueAt(__int64 a1, __int64 a2, int a3)
{
  int v3; // w8
  __int64 v4; // x22
  _QWORD *v7; // x21
  int v8; // w8
  int v9; // w1
  __int64 v10; // x23
  __int64 v11; // x24
  __int64 result; // x0

  v3 = *(a1 + 20);
  LODWORD(v4) = a3;
  v7 = (a1 + 8);
  if ( v3 == *(a1 + 16) )
  {
    v8 = 2 * v3;
    if ( v8 )
      v9 = v8;
    else
      v9 = 5;
    LogicArrayList<String>::ensureCapacity(a1 + 8, v9);
    v3 = *(a1 + 20);
  }
  if ( v3 <= v4 )
  {
    v4 = v4;
  }
  else
  {
    v10 = v3;
    v4 = v4;
    v11 = 16LL * v3;
    do
    {
      --v10;
      String::operator=((*v7 + v11), (*v7 + v11 - 16));
      v11 -= 16;
    }
    while ( v10 > v4 );
  }
  result = String::operator=(*(a1 + 8) + 16 * v4, a2);
  ++*(a1 + 20);
  return result;
}

//----- (00000000006F4660) ----------------------------------------------------
__int64 __fastcall CSVColumn::addStringValue(__int64 a1, __int64 a2)
{
  int v2; // w8
  int v5; // w8
  __int64 v6; // x0
  int v7; // w1
  __int64 v8; // x9

  v2 = *(a1 + 20);
  if ( v2 == *(a1 + 16) )
  {
    v5 = 2 * v2;
    v6 = a1 + 8;
    if ( v5 )
      v7 = v5;
    else
      v7 = 5;
    LogicArrayList<String>::ensureCapacity(v6, v7);
    v2 = *(a1 + 20);
  }
  v8 = *(a1 + 8);
  *(a1 + 20) = v2 + 1;
  return String::operator=(v8 + 16LL * v2, a2);
}

//----- (000000000070D304) ----------------------------------------------------
__int64 __fastcall CSVColumn::getIntValueList(__int64 a1)
{
  return a1 + 24;
}

//----- (0000000000712A48) ----------------------------------------------------
__int64 __fastcall CSVColumn::getArraySize(__int64 a1, int a2, int a3)
{
  __int64 v3; // x10
  unsigned int v4; // w8
  int v5; // w11
  __int64 v6; // x10
  int v7; // w12
  __int64 v8; // x9
  __int64 v9; // x11
  int v10; // w12

  if ( *a1 == 1 )
  {
    v6 = a3;
    v4 = a3 - a2 + 1;
    while ( v6 > a2 )
    {
      --v4;
      v7 = *(*(a1 + 24) + 4 * v6-- - 4);
      if ( v7 != 0x7FFFFFFF )
        return v4;
    }
  }
  else if ( *a1 == 2 )
  {
    v3 = a3;
    v4 = a3 - a2 + 1;
    while ( v3 > a2 )
    {
      --v4;
      v5 = *(*(a1 + 40) + v3-- - 1);
      if ( v5 != 2 )
        return v4;
    }
  }
  else
  {
    v8 = a3;
    v4 = a3 - a2 + 1;
    v9 = 16LL * a3 - 16;
    while ( v8 > a2 )
    {
      --v8;
      --v4;
      v10 = *(*(a1 + 8) + v9);
      v9 -= 16;
      if ( v10 )
        return v4;
    }
  }
  return 0;
}

//----- (000000000072FD4C) ----------------------------------------------------
void __fastcall CSVColumn::addBooleanValueAt(__int64 a1, char a2, int a3)
{
  int v3; // w23
  int v7; // w24
  unsigned __int64 v8; // x0
  char *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x22
  __int64 v12; // x10
  _BYTE *v13; // x9
  __int64 v14; // x9
  bool v15; // cf
  _OWORD *v16; // x13
  char *v17; // x12
  __int128 *v18; // x8
  __int64 v19; // x14
  __int128 v20; // q0
  __int128 v21; // q1
  char v22; // t1
  __int64 v23; // x9
  __int64 v24; // x8
  _BYTE *v25; // x10

  v3 = *(a1 + 52);
  if ( v3 != *(a1 + 48) )
    goto LABEL_20;
  v7 = 2 * v3 ? 2 * v3 : 5;
  if ( v3 >= v7 )
    goto LABEL_20;
  v8 = ___Znam(v7);
  v9 = *(a1 + 40);
  v10 = (v3 - 1);
  v11 = v8;
  if ( v3 >= 1 )
  {
    v12 = v10 + 1;
    if ( (v10 + 1) >= 0x20 )
    {
      v14 = v10 + 1;
      if ( v8 >= &v9[v14] || (v15 = v9 >= v8 + v14, v13 = v8, v15) )
      {
        v16 = (v8 + 16);
        v3 -= v12 & 0xFFFFFFE0;
        v17 = &v9[v12 & 0x1FFFFFFE0LL];
        v13 = (v8 + (v12 & 0x1FFFFFFE0LL));
        v18 = (v9 + 16);
        v19 = v12 & 0x1FFFFFFE0LL;
        do
        {
          v20 = *(v18 - 1);
          v21 = *v18;
          v19 -= 32;
          v18 += 2;
          *(v16 - 1) = v20;
          *v16 = v21;
          v16 += 2;
        }
        while ( v19 );
        v9 = v17;
        if ( v12 == (v12 & 0x1FFFFFFE0LL) )
          goto LABEL_16;
      }
    }
    else
    {
      v13 = v8;
    }
    do
    {
      v22 = *v9++;
      --v3;
      *v13++ = v22;
    }
    while ( v3 > 0 );
LABEL_16:
    v9 = *(a1 + 40);
  }
  if ( v9 )
    ___ZdaPv(v9);
  v3 = *(a1 + 52);
  *(a1 + 40) = v11;
  *(a1 + 48) = v7;
LABEL_20:
  if ( v3 <= a3 )
  {
    v24 = a3;
  }
  else
  {
    v23 = v3;
    v24 = a3;
    do
    {
      v25 = (*(a1 + 40) + v23--);
      *v25 = *(v25 - 1);
    }
    while ( v23 > a3 );
  }
  *(*(a1 + 40) + v24) = a2;
  ++*(a1 + 52);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007B8B0C) ----------------------------------------------------
bool __fastcall CSVColumn::getBooleanValue(__int64 a1, int a2)
{
  return *(*(a1 + 40) + a2) == 1;
}

//----- (0000000000888918) ----------------------------------------------------
void __fastcall CSVColumn::addBooleanValue(__int64 a1, char a2)
{
  int v2; // w23
  char v4; // w21
  int v5; // w22
  unsigned __int64 v6; // x0
  char *v7; // x8
  __int64 v8; // x9
  unsigned __int64 v9; // x20
  __int64 v10; // x10
  _BYTE *v11; // x9
  __int64 v12; // x9
  bool v13; // cf
  _OWORD *v14; // x13
  char *v15; // x12
  __int128 *v16; // x8
  __int64 v17; // x14
  __int128 v18; // q0
  __int128 v19; // q1
  char v20; // t1
  __int64 v21; // x8

  v2 = *(a1 + 52);
  v4 = a2 & 1;
  if ( v2 != *(a1 + 48) )
    goto LABEL_20;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_20;
  v6 = ___Znam(v5);
  v7 = *(a1 + 40);
  v8 = (v2 - 1);
  v9 = v6;
  if ( v2 >= 1 )
  {
    v10 = v8 + 1;
    if ( (v8 + 1) >= 0x20 )
    {
      v12 = v8 + 1;
      if ( v6 >= &v7[v12] || (v13 = v7 >= v6 + v12, v11 = v6, v13) )
      {
        v14 = (v6 + 16);
        v2 -= v10 & 0xFFFFFFE0;
        v15 = &v7[v10 & 0x1FFFFFFE0LL];
        v11 = (v6 + (v10 & 0x1FFFFFFE0LL));
        v16 = (v7 + 16);
        v17 = v10 & 0x1FFFFFFE0LL;
        do
        {
          v18 = *(v16 - 1);
          v19 = *v16;
          v17 -= 32;
          v16 += 2;
          *(v14 - 1) = v18;
          *v14 = v19;
          v14 += 2;
        }
        while ( v17 );
        v7 = v15;
        if ( v10 == (v10 & 0x1FFFFFFE0LL) )
          goto LABEL_16;
      }
    }
    else
    {
      v11 = v6;
    }
    do
    {
      v20 = *v7++;
      --v2;
      *v11++ = v20;
    }
    while ( v2 > 0 );
LABEL_16:
    v7 = *(a1 + 40);
  }
  if ( v7 )
    ___ZdaPv(v7);
  v2 = *(a1 + 52);
  *(a1 + 40) = v9;
  *(a1 + 48) = v5;
LABEL_20:
  v21 = *(a1 + 40);
  *(a1 + 52) = v2 + 1;
  *(v21 + v2) = v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008B3154) ----------------------------------------------------
__int64 __fastcall CSVColumn::getStringValueList(__int64 a1)
{
  return a1 + 8;
}

//----- (00000000008C9CB4) ----------------------------------------------------
void __fastcall CSVColumn::setRawBooleanValue(__int64 a1, char a2, int a3)
{
  int v4; // w21
  int v6; // w23
  unsigned __int64 v7; // x0
  __int128 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x22
  __int64 v11; // x11
  __int64 v12; // x9
  char *v13; // x9
  _BYTE *v14; // x10
  char v15; // t1
  __int64 v16; // x8
  _OWORD *v17; // x13
  __int128 *v18; // x8
  __int64 v19; // x14
  __int128 v20; // q0
  __int128 v21; // q1

  v4 = a3;
  if ( *(a1 + 52) != a3 )
  {
    v16 = *(a1 + 40);
    goto LABEL_19;
  }
  if ( *(a1 + 48) == a3 )
  {
    v6 = 2 * a3 ? 2 * a3 : 5;
    if ( v6 > a3 )
    {
      v7 = ___Znam(v6);
      v8 = *(a1 + 40);
      v9 = (v4 - 1);
      v10 = v7;
      if ( v4 < 1 )
      {
LABEL_14:
        if ( v8 )
          ___ZdaPv(v8);
        v4 = *(a1 + 52);
        *(a1 + 40) = v10;
        *(a1 + 48) = v6;
        goto LABEL_17;
      }
      v11 = v9 + 1;
      if ( (v9 + 1) >= 0x20 && ((v12 = v9 + 1, v7 >= v8 + v12) || v8 >= v7 + v12) )
      {
        v17 = (v7 + 16);
        v4 -= v11 & 0xFFFFFFE0;
        v13 = v8 + (v11 & 0x1FFFFFFE0LL);
        v14 = (v7 + (v11 & 0x1FFFFFFE0LL));
        v18 = v8 + 1;
        v19 = v11 & 0x1FFFFFFE0LL;
        do
        {
          v20 = *(v18 - 1);
          v21 = *v18;
          v19 -= 32;
          v18 += 2;
          *(v17 - 1) = v20;
          *v17 = v21;
          v17 += 2;
        }
        while ( v19 );
        if ( v11 == (v11 & 0x1FFFFFFE0LL) )
          goto LABEL_13;
      }
      else
      {
        v13 = *(a1 + 40);
        v14 = v7;
      }
      do
      {
        v15 = *v13++;
        --v4;
        *v14++ = v15;
      }
      while ( v4 > 0 );
LABEL_13:
      v8 = *(a1 + 40);
      goto LABEL_14;
    }
  }
LABEL_17:
  v16 = *(a1 + 40);
  *(a1 + 52) = v4 + 1;
LABEL_19:
  *(v16 + v4) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000979C40) ----------------------------------------------------
__int64 __fastcall CSVColumn::clone(int *a1)
{
  int v1; // w22
  int v3; // w21
  __int64 v4; // x19
  int v5; // w21
  int v6; // w21
  int v7; // w22
  int v8; // w24
  int v9; // w23
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int128 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int *v16; // x9
  _DWORD *v17; // x10
  int v18; // w22
  int v19; // w24
  int v20; // w23
  unsigned __int64 v21; // x0
  char *v22; // x8
  __int64 v23; // x9
  unsigned __int64 v24; // x21
  __int64 v25; // x10
  _BYTE *v26; // x9
  int v27; // w22
  int v28; // w21
  __int64 v29; // x1
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x23
  __int64 v33; // x11
  __int64 v34; // x11
  __int64 v35; // x9
  bool v36; // cc
  __int64 v37; // x10
  _OWORD *v38; // x13
  __int128 *v39; // x14
  __int64 v40; // x15
  __int128 v41; // q0
  __int128 v42; // q1
  int v43; // t1
  int *v44; // x9
  __int64 v45; // x10
  int *v46; // x8
  __int64 v47; // x14
  _OWORD *v48; // x13
  int *v49; // x12
  __int128 *v50; // x9
  __int64 v51; // x14
  __int128 v52; // q0
  __int128 v53; // q1
  int v54; // t1
  __int64 v55; // x9
  bool v56; // cf
  _OWORD *v57; // x13
  char *v58; // x12
  __int128 *v59; // x8
  __int64 v60; // x14
  __int128 v61; // q0
  __int128 v62; // q1
  char v63; // t1
  char *v64; // x9
  __int64 v65; // x10
  char *v66; // x8
  char *v67; // x12
  _OWORD *v68; // x13
  __int128 *v69; // x9
  __int64 v70; // x14
  __int128 v71; // q0
  __int128 v72; // q1
  char v73; // t1

  v1 = *a1;
  if ( *a1 == 2 )
  {
    v5 = a1[13];
    v4 = ___Znwm(0x38u);
    *(v4 + 8) = 0u;
    *(v4 + 24) = 0u;
    *(v4 + 40) = 0u;
    *v4 = 2;
    if ( v5 > 0 )
    {
      *(v4 + 40) = ___Znam(v5);
      *(v4 + 48) = v5;
    }
  }
  else if ( v1 == 1 )
  {
    v3 = a1[9];
    v4 = ___Znwm(0x38u);
    *(v4 + 8) = 0u;
    *(v4 + 24) = 0u;
    *(v4 + 40) = 0u;
    *v4 = 1;
    if ( v3 > 0 )
    {
      *(v4 + 24) = ___Znam(4LL * v3);
      *(v4 + 32) = v3;
    }
  }
  else
  {
    v6 = a1[5];
    v4 = ___Znwm(0x38u);
    *(v4 + 8) = 0u;
    *(v4 + 24) = 0u;
    *(v4 + 40) = 0u;
    *v4 = v1;
    if ( v1 )
      Debugger::error("Invalid CSVColumn type");
    else
      LogicArrayList<String>::ensureCapacity(v4 + 8, v6);
  }
  if ( *a1 == 2 )
  {
    v18 = a1[13];
    v19 = *(v4 + 52);
    v20 = v19 + v18;
    if ( *(v4 + 48) >= v19 + v18 )
    {
      v24 = *(v4 + 40);
      v34 = (v18 - 1);
      if ( v18 < 1 )
      {
LABEL_66:
        *(v4 + 52) = v20;
        return v4;
      }
LABEL_59:
      v64 = *(a1 + 5);
      v65 = v34 + 1;
      v66 = (v24 + v19);
      if ( (v34 + 1) < 0x20 || v66 < &v64[v34 + 1] && v64 < v19 + v34 + v24 + 1 )
        goto LABEL_70;
      v18 -= v65 & 0xFFFFFFE0;
      v67 = &v64[v65 & 0x1FFFFFFE0LL];
      v66 += v65 & 0x1FFFFFFE0LL;
      v68 = (v19 + v24 + 16);
      v69 = (v64 + 16);
      v70 = v65 & 0x1FFFFFFE0LL;
      do
      {
        v71 = *(v69 - 1);
        v72 = *v69;
        v70 -= 32;
        v69 += 2;
        *(v68 - 1) = v71;
        *v68 = v72;
        v68 += 2;
      }
      while ( v70 );
      v64 = v67;
      if ( v65 != (v65 & 0x1FFFFFFE0LL) )
      {
LABEL_70:
        do
        {
          v73 = *v64++;
          --v18;
          *v66++ = v73;
        }
        while ( v18 > 0 );
      }
      goto LABEL_66;
    }
    v21 = ___Znam(v20);
    v22 = *(v4 + 40);
    v23 = (v19 - 1);
    v24 = v21;
    if ( v19 < 1 )
    {
LABEL_56:
      if ( v22 )
        ___ZdaPv(v22);
      v19 = *(v4 + 52);
      *(v4 + 40) = v24;
      *(v4 + 48) = v20;
      v34 = (v18 - 1);
      if ( v18 < 1 )
        goto LABEL_66;
      goto LABEL_59;
    }
    v25 = v23 + 1;
    if ( (v23 + 1) >= 0x20 )
    {
      v55 = v23 + 1;
      if ( v21 >= &v22[v55] || (v56 = v22 >= v21 + v55, v26 = v21, v56) )
      {
        v57 = (v21 + 16);
        v19 -= v25 & 0xFFFFFFE0;
        v58 = &v22[v25 & 0x1FFFFFFE0LL];
        v26 = (v21 + (v25 & 0x1FFFFFFE0LL));
        v59 = (v22 + 16);
        v60 = v25 & 0x1FFFFFFE0LL;
        do
        {
          v61 = *(v59 - 1);
          v62 = *v59;
          v60 -= 32;
          v59 += 2;
          *(v57 - 1) = v61;
          *v57 = v62;
          v57 += 2;
        }
        while ( v60 );
        v22 = v58;
        if ( v25 == (v25 & 0x1FFFFFFE0LL) )
          goto LABEL_55;
      }
    }
    else
    {
      v26 = v21;
    }
    do
    {
      v63 = *v22++;
      --v19;
      *v26++ = v63;
    }
    while ( v19 > 0 );
LABEL_55:
    v22 = *(v4 + 40);
    goto LABEL_56;
  }
  if ( *a1 == 1 )
  {
    v7 = a1[9];
    v8 = *(v4 + 36);
    v9 = v8 + v7;
    if ( *(v4 + 32) >= v8 + v7 )
    {
      v14 = *(v4 + 24);
      v33 = (v7 - 1);
      if ( v7 < 1 )
      {
LABEL_47:
        *(v4 + 36) = v9;
        return v4;
      }
LABEL_40:
      v44 = *(a1 + 3);
      v45 = v33 + 1;
      v46 = (v14 + 4LL * v8);
      if ( (v33 + 1) < 8 || v46 < &v44[v33 + 1] && v44 < v14 + 4 * (v8 + v33) + 4 )
        goto LABEL_71;
      v47 = v45 & 0x1FFFFFFF8LL;
      v7 -= v45 & 0xFFFFFFF8;
      v48 = (v14 + 4LL * v8 + 16);
      v49 = &v44[v47];
      v46 = (v46 + v47 * 4);
      v50 = (v44 + 4);
      v51 = v45 & 0x1FFFFFFF8LL;
      do
      {
        v52 = *(v50 - 1);
        v53 = *v50;
        v51 -= 8;
        v50 += 2;
        *(v48 - 1) = v52;
        *v48 = v53;
        v48 += 2;
      }
      while ( v51 );
      v44 = v49;
      if ( v45 != (v45 & 0x1FFFFFFF8LL) )
      {
LABEL_71:
        do
        {
          v54 = *v44++;
          --v7;
          *v46++ = v54;
        }
        while ( v7 > 0 );
      }
      goto LABEL_47;
    }
    if ( v9 >> 62 )
      v10 = -1;
    else
      v10 = 4LL * v9;
    v11 = ___Znam(v10);
    v12 = *(v4 + 24);
    v13 = (v8 - 1);
    v14 = v11;
    if ( v8 >= 1 )
    {
      v15 = v13 + 1;
      if ( (v13 + 1) < 8 )
      {
        v16 = *(v4 + 24);
        v17 = v11;
        do
        {
LABEL_36:
          v43 = *v16++;
          --v8;
          *v17++ = v43;
        }
        while ( v8 > 0 );
        goto LABEL_37;
      }
      v35 = 4 * v13 + 4;
      if ( v11 < v12 + v35 )
      {
        v36 = v11 + v35 > v12;
        v16 = *(v4 + 24);
        v17 = v11;
        if ( v36 )
          goto LABEL_36;
      }
      v37 = 4 * (v15 & 0x1FFFFFFF8LL);
      v38 = (v11 + 16);
      v8 -= v15 & 0xFFFFFFF8;
      v16 = (v12 + v37);
      v17 = (v11 + v37);
      v39 = v12 + 1;
      v40 = v15 & 0x1FFFFFFF8LL;
      do
      {
        v41 = *(v39 - 1);
        v42 = *v39;
        v40 -= 8;
        v39 += 2;
        *(v38 - 1) = v41;
        *v38 = v42;
        v38 += 2;
      }
      while ( v40 );
      if ( v15 != (v15 & 0x1FFFFFFF8LL) )
        goto LABEL_36;
    }
LABEL_37:
    if ( v12 )
      ___ZdaPv(v12);
    v8 = *(v4 + 36);
    *(v4 + 24) = v14;
    *(v4 + 32) = v9;
    v33 = (v7 - 1);
    if ( v7 < 1 )
      goto LABEL_47;
    goto LABEL_40;
  }
  v27 = a1[5];
  v28 = *(v4 + 20) + v27;
  LogicArrayList<String>::ensureCapacity(v4 + 8, v28);
  if ( v27 >= 1 )
  {
    v29 = *(a1 + 1);
    v30 = *(v4 + 8) + 16LL * *(v4 + 20);
    do
    {
      --v27;
      v31 = v29 + 16;
      v32 = v30 + 16;
      String::operator=(v30, v29);
      v29 = v31;
      v30 = v32;
    }
    while ( v27 > 0 );
  }
  *(v4 + 20) = v28;
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
