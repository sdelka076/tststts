//
// Group: utf8TextExtract
// Total functions: 1
//

//----- (000000000019DD60) ----------------------------------------------------
__int64 __fastcall utf8TextExtract(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4, int a5, int *a6)
{
  unsigned int v6; // w23
  int v11; // w8
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x12
  __int64 v16; // x9
  __int64 v17; // x11
  __int64 v18; // x8
  int v19; // w10
  __int64 v20; // x10
  int v21; // w12
  __int64 v22; // x13
  __int64 v23; // x23
  unsigned __int64 v24; // x28
  int v25; // w9
  int v26; // w24
  int v27; // w27
  _WORD *v28; // x26
  int v29; // w3
  unsigned int v30; // w0
  int v31; // w28
  int v32; // w14
  int v33; // w13
  int v34; // w12
  int v36; // w12
  int v37; // w11
  int v38; // w9
  unsigned int v40; // w0
  int v41; // w8
  int v42; // w8
  int v43; // w9
  int v44; // [xsp+0h] [xbp-60h]
  int v45; // [xsp+Ch] [xbp-54h] BYREF

  if ( *a6 > 0 )
    return 0;
  if ( a5 < 0 || !a4 && a5 )
  {
    v11 = 1;
LABEL_7:
    v6 = 0;
    *a6 = v11;
    return v6;
  }
  v13 = *(a1 + 120);
  if ( v13 >= a2 )
    v14 = a2;
  else
    v14 = *(a1 + 120);
  if ( a2 >= 0 )
    v15 = v14;
  else
    v15 = 0;
  if ( v13 >= a3 )
    v13 = a3;
  if ( a3 >= 0 )
    v16 = v13;
  else
    v16 = 0;
  if ( v15 > v16 )
  {
    v11 = 8;
    goto LABEL_7;
  }
  v17 = *(a1 + 16);
  v18 = *(a1 + 72);
  if ( v17 <= v15 )
  {
    LODWORD(v20) = v15;
    goto LABEL_27;
  }
  v19 = *(v18 + v15);
  if ( (v19 & 0x80000000) == 0 || !(v15 << 32) || (v19 + 64) < 0x3Eu )
  {
    LODWORD(v20) = v15;
    if ( v17 > v16 )
      goto LABEL_28;
LABEL_29:
    LODWORD(v22) = v16;
    goto LABEL_30;
  }
  LODWORD(v20) = v15 - 1;
  v32 = *(v18 + v15 - 1LL);
  if ( (v32 & 0x80000000) == 0
    || v15 == 1
    || (v32 + 64) < 0x3Eu
    || (v20 = v15 - 2LL, v33 = *(v18 + v20), (v33 & 0x80000000) == 0) )
  {
LABEL_27:
    if ( v17 > v16 )
      goto LABEL_28;
    goto LABEL_29;
  }
  v34 = v15 - 3;
  if ( (v33 + 64) >= 0x3Eu && v20 != 0 )
    LODWORD(v20) = v34;
  if ( v17 <= v16 )
    goto LABEL_29;
LABEL_28:
  v21 = *(v18 + v16);
  if ( (v21 & 0x80000000) == 0 || !(v16 << 32) || (v21 + 64) < 0x3Eu )
    goto LABEL_29;
  LODWORD(v22) = v16 - 1;
  v36 = *(v18 + v16 - 1LL);
  if ( v36 < 0 && v16 != 1 && (v36 + 64) >= 0x3Eu )
  {
    v22 = v16 - 2LL;
    v37 = *(v18 + v22);
    if ( v37 < 0 )
    {
      v38 = v16 - 3;
      if ( (v37 + 64) >= 0x3Eu && v22 != 0 )
        LODWORD(v22) = v38;
    }
  }
LABEL_30:
  v23 = v18 + v20;
  if ( a4 )
    v24 = a4 + 2LL * a5;
  else
    v24 = 0;
  v25 = 0;
  v26 = v22 - v20;
  v44 = v22;
  v45 = 0;
  if ( v24 <= a4 )
  {
    v27 = 0;
    v28 = a4;
    if ( v26 > 0 )
      goto LABEL_73;
    goto LABEL_46;
  }
  v27 = 0;
  v28 = a4;
  if ( v26 < 1 )
    goto LABEL_72;
  v25 = 0;
  v28 = a4;
  while ( 1 )
  {
    v45 = v25 + 1;
    v29 = *(v23 + v25);
    if ( (*(v23 + v25) & 0x80000000) == 0 )
    {
      *v28++ = v29;
      goto LABEL_42;
    }
    v30 = _utf8_nextCharSafeBody_58(v23, &v45, v26, v29, 0xFDu);
    if ( !HIWORD(v30) )
    {
      *v28++ = v30;
      goto LABEL_42;
    }
    *v28 = (v30 >> 10) - 10304;
    if ( (v28 + 1) >= v24 )
      break;
    v28[1] = v30 & 0x3FF | 0xDC00;
    v28 += 2;
LABEL_42:
    v25 = v45;
    v27 = 0;
    if ( v28 >= v24 || v45 >= v26 )
      goto LABEL_72;
  }
  v25 = v45;
  v27 = 1;
  ++v28;
LABEL_72:
  if ( v25 >= v26 )
  {
LABEL_46:
    v31 = v44;
    goto LABEL_80;
  }
LABEL_73:
  v31 = v44;
  do
  {
    while ( 1 )
    {
      v42 = v25 + 1;
      v45 = v25 + 1;
      v43 = *(v23 + v25);
      if ( v43 < 0 )
        break;
      ++v27;
      v25 = v42;
      if ( v42 >= v26 )
        goto LABEL_80;
    }
    v40 = _utf8_nextCharSafeBody_58(v23, &v45, v26, v43, 0xFDu);
    v25 = v45;
    if ( v40 < 0x10000 )
      v41 = 1;
    else
      v41 = 2;
    v27 += v41;
  }
  while ( v45 < v26 );
LABEL_80:
  v6 = v27 + ((v28 - a4) >> 1);
  _u_terminateUChars_58(a4, a5, v6, a6);
  utf8TextAccess(a1, v31, 1);
  return v6;
}
