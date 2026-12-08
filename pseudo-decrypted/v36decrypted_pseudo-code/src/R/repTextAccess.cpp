//
// Group: repTextAccess
// Total functions: 1
//

//----- (00000000006CB0B0) ----------------------------------------------------
__int64 __fastcall repTextAccess(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  int v5; // w25
  __int64 v6; // x21
  int v7; // w0
  __int64 v8; // x23
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 v11; // x9
  int v12; // w24
  __int64 v14; // x8
  __int64 v15; // x8
  int v16; // w9
  __int64 v17; // x9
  char *v18; // x20
  __int64 v19; // x12
  __int64 v20; // x10
  int v21; // w11
  int v22; // w9
  __int64 v23; // x8
  __int64 v24; // x9
  _BYTE v25[64]; // [xsp+8h] [xbp-88h] BYREF
  __int64 v26; // [xsp+48h] [xbp-48h]

  v5 = a3;
  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 72);
  v7 = (*(*v6 + 64LL))(v6);
  v8 = v7;
  v9 = *(a1 + 32);
  if ( v7 >= a2 )
    v10 = a2;
  else
    v10 = v7;
  if ( a2 >= 0 )
    v11 = v10;
  else
    v11 = 0;
  if ( a2 < 0 )
    LODWORD(v10) = 0;
  v12 = v10;
  if ( !v5 )
  {
    if ( v9 <= v10 && *(a1 + 16) >= v10 )
    {
      *(a1 + 40) = v10 - v9;
      return 1;
    }
    if ( !v10 && !v9 )
    {
      *(a1 + 40) = 0;
      return 0;
    }
    LODWORD(v15) = v10 + 1;
    if ( v10 <= 9 )
      v16 = 9;
    else
      v16 = v10;
    v15 = v15;
    v17 = (v16 - 9);
    if ( v10 >= v7 )
      v15 = v7;
    *(a1 + 32) = v17;
    *(a1 + 16) = v15;
LABEL_32:
    v18 = *(a1 + 64);
    icu_58::UnicodeString::UnicodeString(v25, v18, 0, 10);
    (*(*v6 + 24LL))(v6, *(a1 + 32), *(a1 + 16), v25);
    v19 = *(a1 + 16);
    v20 = *(a1 + 32);
    *(a1 + 48) = v18;
    v21 = v19 - v20;
    v22 = v12 - v20;
    *(a1 + 40) = v12 - v20;
    *(a1 + 44) = v19 - v20;
    if ( v19 >= v8 )
    {
      LODWORD(v23) = v19 - v20;
    }
    else
    {
      v23 = v21 - 1LL;
      if ( *&v18[2 * v23] >> 10 != 54 )
      {
        LODWORD(v23) = v19 - v20;
        if ( v20 < 1 )
          goto LABEL_43;
        goto LABEL_39;
      }
      *(a1 + 44) = v23;
      *(a1 + 16) = v19 - 1;
      if ( v22 >= v21 )
      {
        v22 = v21 - 1;
        *(a1 + 40) = v23;
        if ( v20 < 1 )
          goto LABEL_43;
        goto LABEL_39;
      }
    }
    if ( v20 < 1 )
      goto LABEL_43;
LABEL_39:
    if ( *v18 >> 10 == 55 )
    {
      v18 += 2;
      LODWORD(v23) = v23 - 1;
      --v22;
      *(a1 + 48) = v18;
      *(a1 + 32) = v20 + 1;
      *(a1 + 40) = v22;
      *(a1 + 44) = v23;
      if ( v22 >= 1 )
        goto LABEL_44;
      goto LABEL_47;
    }
LABEL_43:
    if ( v22 >= 1 )
    {
LABEL_44:
      if ( (*&v18[2 * v22] & 0xFC00) == 0xDC00 )
      {
        v24 = v22 - 1LL;
        if ( *&v18[2 * v24] >> 10 == 54 )
          *(a1 + 40) = v24;
      }
    }
LABEL_47:
    *(a1 + 28) = v23;
    icu_58::UnicodeString::~UnicodeString(v25);
    return 1;
  }
  if ( v9 > v10 || *(a1 + 16) <= v10 )
  {
    if ( v10 >= v7 && *(a1 + 16) == v7 )
    {
      *(a1 + 40) = v7 - v9;
      return 0;
    }
    v14 = v11 + 9;
    if ( v11 + 9 > v7 )
      v14 = v7;
    *(a1 + 16) = v14;
    if ( v14 <= 10 )
      v14 = 10;
    *(a1 + 32) = v14 - 10;
    goto LABEL_32;
  }
  *(a1 + 40) = v11 - v9;
  return 1;
}
