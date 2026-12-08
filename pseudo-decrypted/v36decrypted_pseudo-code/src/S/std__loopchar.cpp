//
// Group: std__loopchar
// Total functions: 3
//

//----- (0000000000A2B2A0) ----------------------------------------------------
__int64 __fastcall std::__loop<char>::__exec_split(__int64 result, char a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10
  int v5; // w8
  int v6; // w10
  __int64 v7; // x14
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x10
  __int64 v11; // x12
  __int64 v12; // x11
  __int64 v13; // x14
  unsigned __int64 v14; // x15
  __int64 v15; // x10
  _BYTE *v16; // x9

  *a3 = -994;
  if ( *(result + 52) == (a2 & 1) )
  {
    *(a3 + 80) = *(result + 16);
    return result;
  }
  v3 = *(a3 + 56);
  v4 = *(a3 + 16);
  *(a3 + 80) = *(result + 8);
  *(v3 + 16LL * *(result + 40) + 8) = v4;
  v5 = *(result + 44);
  v6 = *(result + 48);
  if ( v5 != v6 )
  {
    v7 = (v5 - 1);
    v8 = *(a3 + 24);
    v9 = *(a3 + 32);
    v10 = (v6 - 1);
    v11 = v10 - v7;
    if ( (v10 - v7) < 2 )
    {
      v12 = v7;
LABEL_9:
      v15 = v10 - v12;
      v16 = (v9 + 24 * v12 + 16);
      do
      {
        *(v16 - 2) = v8;
        *(v16 - 1) = v8;
        *v16 = 0;
        v16 += 24;
        --v15;
      }
      while ( v15 );
      return result;
    }
    v12 = (v11 & 0xFFFFFFFFFFFFFFFELL) + v7;
    v13 = v9 + 24 * v7 + 24;
    v14 = v11 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      *(v13 - 24) = v8;
      *(v13 - 16) = v8;
      *v13 = v8;
      *(v13 + 8) = v8;
      *(v13 - 8) = 0;
      *(v13 + 16) = 0;
      v14 -= 2LL;
      v13 += 48;
    }
    while ( v14 );
    if ( v11 != (v11 & 0xFFFFFFFFFFFFFFFELL) )
      goto LABEL_9;
  }
  return result;
}

//----- (0000000000A50BAC) ----------------------------------------------------
__int64 __fastcall std::__loop<char>::__exec(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  unsigned __int64 *v4; // x11
  unsigned __int64 v5; // x10
  unsigned __int64 v6; // x12
  unsigned __int64 v7; // x13
  _BOOL4 v8; // w11
  __int64 v9; // x11
  int v10; // w8
  int v11; // w10
  __int64 v12; // x14
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x12
  __int64 v17; // x11
  __int64 v18; // x11
  int v19; // w8
  int v20; // w10
  __int64 v21; // x14
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x10
  __int64 v25; // x12
  __int64 v26; // x11
  __int64 v27; // x14
  unsigned __int64 v28; // x15
  __int64 v29; // x10
  _BYTE *v30; // x9
  __int64 v31; // x14
  unsigned __int64 v32; // x15
  __int64 v33; // x10
  _BYTE *v34; // x9

  v2 = *(result + 40);
  v3 = *(a2 + 56);
  v4 = (v3 + 16 * v2);
  if ( *a2 != -991 )
  {
    *v4 = 0;
    if ( !*(result + 32) )
    {
      *a2 = -994;
      goto LABEL_18;
    }
    if ( *(result + 24) )
    {
      *a2 = -994;
      v18 = *(a2 + 16);
      *(a2 + 80) = *(result + 8);
      *(v3 + 16 * v2 + 8) = v18;
      v19 = *(result + 44);
      v20 = *(result + 48);
      if ( v19 == v20 )
        return result;
      v21 = (v19 - 1);
      v22 = *(a2 + 24);
      v23 = *(a2 + 32);
      v24 = (v20 - 1);
      v25 = v24 - v21;
      if ( (v24 - v21) >= 2 )
      {
        v26 = (v25 & 0xFFFFFFFFFFFFFFFELL) + v21;
        v27 = v23 + 24 * v21 + 24;
        v28 = v25 & 0xFFFFFFFFFFFFFFFELL;
        do
        {
          *(v27 - 24) = v22;
          *(v27 - 16) = v22;
          *v27 = v22;
          *(v27 + 8) = v22;
          *(v27 - 8) = 0;
          *(v27 + 16) = 0;
          v28 -= 2LL;
          v27 += 48;
        }
        while ( v28 );
        if ( v25 == (v25 & 0xFFFFFFFFFFFFFFFELL) )
          return result;
      }
      else
      {
        v26 = v21;
      }
      v29 = v24 - v26;
      v30 = (v23 + 24 * v26 + 16);
      do
      {
        *(v30 - 2) = v22;
        *(v30 - 1) = v22;
        *v30 = 0;
        v30 += 24;
        --v29;
      }
      while ( v29 );
      return result;
    }
LABEL_16:
    *a2 = -992;
    return result;
  }
  v5 = *v4 + 1;
  *v4 = v5;
  v6 = *(result + 24);
  v7 = *(result + 32);
  v8 = v5 < v7;
  if ( v5 >= v6 && v5 < v7 )
    v8 = *(v3 + 16 * v2 + 8) != *(a2 + 16);
  if ( v5 >= v6 && v8 )
    goto LABEL_16;
  *a2 = -994;
  if ( !v8 )
  {
LABEL_18:
    *(a2 + 80) = *(result + 16);
    return result;
  }
  v9 = *(a2 + 16);
  *(a2 + 80) = *(result + 8);
  *(v3 + 16 * v2 + 8) = v9;
  v10 = *(result + 44);
  v11 = *(result + 48);
  if ( v10 == v11 )
    return result;
  v12 = (v10 - 1);
  v13 = *(a2 + 24);
  v14 = *(a2 + 32);
  v15 = (v11 - 1);
  v16 = v15 - v12;
  if ( (v15 - v12) < 2 )
  {
    v17 = v12;
LABEL_29:
    v33 = v15 - v17;
    v34 = (v14 + 24 * v17 + 16);
    do
    {
      *(v34 - 2) = v13;
      *(v34 - 1) = v13;
      *v34 = 0;
      v34 += 24;
      --v33;
    }
    while ( v33 );
    return result;
  }
  v17 = (v16 & 0xFFFFFFFFFFFFFFFELL) + v12;
  v31 = v14 + 24 * v12 + 24;
  v32 = v16 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    *(v31 - 24) = v13;
    *(v31 - 16) = v13;
    *v31 = v13;
    *(v31 + 8) = v13;
    *(v31 - 8) = 0;
    *(v31 + 16) = 0;
    v32 -= 2LL;
    v31 += 48;
  }
  while ( v32 );
  if ( v16 != (v16 & 0xFFFFFFFFFFFFFFFELL) )
    goto LABEL_29;
  return result;
}

//----- (0000000000A56E28) ----------------------------------------------------
void __fastcall std::__loop<char>::~__loop(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[2];
  *a1 = &off_D79EB0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[1];
  *a1 = &off_D760A8;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D79EB0: using guessed type __int64 (__fastcall *off_D79EB0)();
