//
// Group: uhash_put
// Total functions: 1
//

//----- (000000000053043C) ----------------------------------------------------
__int64 __fastcall _uhash_put(__int64 a1, __int64 a2, __int64 a3, char a4, int *a5)
{
  __int64 v5; // x21
  __int64 v6; // x20
  void (__fastcall *v8)(__int64); // x8
  __int64 v9; // x22
  void (__fastcall *v10)(__int64); // x8
  int v13; // w0
  int v14; // w8
  int v15; // w24
  __int64 v16; // x21
  int v17; // w28
  int v18; // w25
  int v19; // w22
  int v20; // w23
  int *v21; // x27
  int v22; // w26
  int v23; // w0
  int v24; // w8
  int v25; // w24
  __int64 v26; // x23
  int v27; // w22
  int v28; // w28
  int v29; // w20
  int v30; // w27
  int *v31; // x26
  int v32; // w21
  void (*v33)(void); // x8
  void (__fastcall *v34)(__int64); // x8
  int v35; // w9
  int v36; // w8
  int v37; // w9
  void (*v38)(void); // x8
  __int64 v39; // x23
  __int64 v40; // x0
  void (__fastcall *v41)(__int64); // x8
  int *v42; // [xsp+0h] [xbp-70h]
  __int64 v43; // [xsp+8h] [xbp-68h]
  __int64 v45; // [xsp+10h] [xbp-60h]
  int v46; // [xsp+1Ch] [xbp-54h] BYREF

  v5 = a3;
  v6 = a2;
  if ( *a5 > 0 )
  {
LABEL_2:
    if ( !v6 )
      goto LABEL_5;
    goto LABEL_3;
  }
  if ( a3 || (a4 & 2) == 0 )
  {
    if ( *(a1 + 48) > *(a1 + 56) )
    {
      _uhash_rehash(a1, a5);
      if ( *a5 > 0 )
        goto LABEL_2;
    }
    v42 = a5;
    v43 = v5;
    v45 = v6;
    v23 = (*(a1 + 8))(v6);
    v24 = *(a1 + 52);
    v25 = v23 & 0x7FFFFFFF;
    v26 = *a1;
    v27 = (v23 & 0x7FFFFFFF ^ 0x4000000) % v24;
    v28 = 0;
    v29 = -1;
    v30 = v27;
    while ( 1 )
    {
      v31 = (v26 + 24LL * v30);
      v32 = *v31;
      if ( *v31 == v25 )
        break;
      if ( v32 < 0 )
      {
        if ( v32 == -2147483647 )
          goto LABEL_56;
        if ( v29 < 0 )
          v29 = v30;
        if ( v28 )
          goto LABEL_29;
        goto LABEL_36;
      }
      if ( !v28 )
        goto LABEL_36;
LABEL_29:
      v30 = (v28 + v30) % v24;
      if ( v30 == v27 )
      {
        v30 = v27;
LABEL_56:
        v35 = v29;
        v6 = v45;
        if ( v35 < 0 && (v35 = v30, v32 != -2147483647) )
          v31 = 0;
        else
          v31 = (v26 + 24LL * v35);
LABEL_63:
        v5 = v43;
        if ( (*v31 & 0x80000000) == 0 || (v36 = *(a1 + 48), v37 = *(a1 + 52), *(a1 + 48) = v36 + 1, v36 + 1 != v37) )
        {
          v38 = *(a1 + 32);
          v39 = *(v31 + 1);
          if ( v38 )
          {
            v40 = *(v31 + 2);
            if ( v40 )
            {
              if ( v40 != v6 )
                v38();
            }
          }
          v41 = *(a1 + 40);
          if ( v41 )
          {
            v9 = 0;
            if ( v39 && v39 != v43 )
            {
              v41(v39);
              v9 = 0;
            }
          }
          else
          {
            v9 = v39;
          }
          *(v31 + 1) = v43;
          *(v31 + 2) = v6;
          *v31 = v25;
          return v9;
        }
        *(a1 + 48) = v36;
        *v42 = 7;
        if ( !v6 )
        {
LABEL_5:
          v9 = 0;
          if ( v5 )
          {
            v10 = *(a1 + 40);
            if ( v10 )
            {
              v10(v5);
              return 0;
            }
          }
          return v9;
        }
LABEL_3:
        v8 = *(a1 + 32);
        if ( v8 )
          v8(v6);
        goto LABEL_5;
      }
    }
    if ( (*(a1 + 16))(v45, *(v26 + 24LL * v30 + 16)) )
    {
      v6 = v45;
      goto LABEL_63;
    }
    v24 = *(a1 + 52);
    if ( v28 )
      goto LABEL_29;
LABEL_36:
    v28 = v25 % (v24 - 1) + 1;
    goto LABEL_29;
  }
  v13 = (*(a1 + 8))(a2);
  v14 = *(a1 + 52);
  v15 = v13 & 0x7FFFFFFF;
  v16 = *a1;
  v17 = (v13 & 0x7FFFFFFF ^ 0x4000000) % v14;
  v18 = 0;
  v19 = -1;
  v20 = v17;
  do
  {
    v21 = (v16 + 24LL * v20);
    v22 = *v21;
    if ( *v21 == v15 )
    {
      if ( (*(a1 + 16))(a2, *(v16 + 24LL * v20 + 16)) )
        goto LABEL_46;
      v14 = *(a1 + 52);
      if ( !v18 )
        goto LABEL_20;
    }
    else
    {
      if ( (v22 & 0x80000000) == 0 )
      {
        if ( v18 )
          goto LABEL_13;
LABEL_20:
        v18 = v15 % (v14 - 1) + 1;
        goto LABEL_13;
      }
      if ( v22 == -2147483647 )
        goto LABEL_43;
      if ( v19 < 0 )
        v19 = v20;
      if ( !v18 )
        goto LABEL_20;
    }
LABEL_13:
    v20 = (v18 + v20) % v14;
  }
  while ( v20 != v17 );
  v20 = v17;
LABEL_43:
  if ( (v19 & 0x80000000) == 0 || (v19 = v20, v22 == -2147483647) )
  {
    v21 = (v16 + 24LL * v19);
LABEL_46:
    if ( *v21 < 0 )
      return 0;
    goto LABEL_47;
  }
  v21 = 0;
  if ( (PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 & 0x80000000) != 0 )
    return 0;
LABEL_47:
  --*(a1 + 48);
  v9 = *(v21 + 1);
  v33 = *(a1 + 32);
  if ( v33 && *(v21 + 2) )
    v33();
  v34 = *(a1 + 40);
  if ( v34 && v9 )
  {
    v34(v9);
    v9 = 0;
  }
  *(v21 + 1) = 0;
  *(v21 + 2) = 0;
  *v21 = 0x80000000;
  if ( *(a1 + 48) < *(a1 + 60) )
  {
    v46 = 0;
    _uhash_rehash(a1, &v46);
  }
  return v9;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
