//
// Group: toUpperOrTitle
// Total functions: 1
//

//----- (00000000002AA64C) ----------------------------------------------------
__int64 __fastcall toUpperOrTitle(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall *a3)(__int64, __int64),
        __int64 a4,
        __int64 *a5,
        _BYTE *a6,
        _DWORD *a7,
        char a8)
{
  __int64 v8; // x8
  unsigned int v14; // w9
  int v15; // w9
  int v16; // w9
  unsigned __int64 v17; // x9
  unsigned int v18; // w8
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x24
  int v22; // w25
  __int64 v23; // x8
  unsigned __int16 *v24; // x9
  __int64 v25; // x8
  unsigned __int64 v26; // x10
  __int64 result; // x0
  __int64 v28; // x9
  __int64 v29; // x8
  int CaseLocale_58; // w0
  __int64 v31; // x1
  unsigned __int64 v32; // x8
  int v33; // w8
  unsigned __int64 v34; // x0
  __int64 v35; // x8
  unsigned int v36; // w9
  int v37; // w9
  int v38; // w9
  char v39; // w8
  __int64 v40; // x8

  v8 = *(a1 + 32);
  if ( a2 >> 11 <= 0x1A )
  {
    v14 = a2 >> 5;
LABEL_8:
    v16 = *(v8 + 2LL * v14);
    goto LABEL_9;
  }
  if ( !HIWORD(a2) )
  {
    if ( a2 >= 56320 )
      v15 = 0;
    else
      v15 = 320;
    v14 = v15 + (a2 >> 5);
    goto LABEL_8;
  }
  if ( a2 >= 0x110000 )
  {
    v17 = *(v8 + 2LL * (*(a1 + 56) + 128));
    if ( (v17 & 0x10) != 0 )
      goto LABEL_14;
    goto LABEL_10;
  }
  if ( *(a1 + 76) <= a2 )
  {
    v17 = *(v8 + 2LL * *(a1 + 80));
    if ( (v17 & 0x10) != 0 )
      goto LABEL_14;
LABEL_10:
    v18 = a2;
    if ( (v17 & 3) == 1 )
      v18 = a2 + (v17 >> 7);
LABEL_67:
    if ( v18 == a2 )
      return ~v18;
    else
      return v18;
  }
  v16 = *(v8 + 2 * (((a2 >> 5) & 0x3F) + *(v8 + 2LL * ((a2 >> 11) + 2080))));
LABEL_9:
  v17 = *(v8 + 2LL * ((a2 & 0x1F) + 4 * v16));
  if ( (v17 & 0x10) == 0 )
    goto LABEL_10;
LABEL_14:
  v19 = *(a1 + 16);
  v20 = (v17 >> 4) & 0xFFE;
  v21 = v19 + v20 + 2;
  v22 = *(v19 + v20);
  if ( (v22 & 0x4000) != 0 )
  {
    CaseLocale_58 = _ucase_getCaseLocale_58(a6, a7);
    if ( a2 == 105 && CaseLocale_58 == 2 )
      return 304;
    if ( !a3 || a2 != 775 || CaseLocale_58 != 3 )
      goto LABEL_58;
    v31 = 255;
    while ( 1 )
    {
      v34 = a3(a4, v31);
      if ( (v34 & 0x80000000) != 0 )
        goto LABEL_58;
      v35 = *(a1 + 32);
      if ( v34 >> 11 <= 0x1A )
        break;
      if ( !WORD1(v34) )
      {
        if ( v34 >= 56320 )
          v37 = 0;
        else
          v37 = 320;
        v36 = v37 + (v34 >> 5);
        goto LABEL_44;
      }
      if ( v34 <= 0x10FFFF )
      {
        if ( *(a1 + 76) > v34 )
        {
          v38 = *(v35 + 2 * (((v34 >> 5) & 0x3F) + *(v35 + 2LL * ((v34 >> 11) + 2080))));
LABEL_45:
          v32 = *(v35 + 2LL * ((v34 & 0x1F) + 4 * v38));
          if ( (v32 & 0x10) == 0 )
            goto LABEL_35;
          goto LABEL_34;
        }
        v32 = *(v35 + 2LL * *(a1 + 80));
        if ( (v32 & 0x10) == 0 )
          goto LABEL_35;
      }
      else
      {
        v32 = *(v35 + 2LL * (*(a1 + 56) + 128));
        if ( (v32 & 0x10) == 0 )
          goto LABEL_35;
      }
LABEL_34:
      LODWORD(v32) = *(*(a1 + 16) + ((v32 >> 4) & 0xFFE)) >> 7;
LABEL_35:
      v33 = v32 & 0x60;
      v31 = 0;
      if ( v33 != 96 )
      {
        if ( v33 != 32 )
          goto LABEL_58;
        return 0;
      }
    }
    v36 = v34 >> 5;
LABEL_44:
    v38 = *(v35 + 2LL * v36);
    goto LABEL_45;
  }
  if ( (v22 & 0x80) == 0 )
    goto LABEL_58;
  v23 = flagsOffset[v22 & 0x7F];
  v24 = (v21 + 2 * v23);
  v25 = v21 + 4 * v23 + 2;
  if ( (v22 & 0x100) != 0 )
    v24 = v25;
  v26 = *v24;
  result = a8 ? (v26 >> 8) & 0xF : v26 >> 12;
  if ( !result )
  {
LABEL_58:
    if ( a8 || (v22 & 8) == 0 )
    {
      if ( (v22 & 4) == 0 )
        return ~a2;
      v39 = 2;
    }
    else
    {
      v39 = 3;
    }
    v40 = flagsOffset[~(-1 << v39) & v22];
    if ( (v22 & 0x100) != 0 )
      v18 = *(v21 + 4 * v40 + 2) | (*(v21 + 4 * v40) << 16);
    else
      v18 = *(v21 + 2 * v40);
    goto LABEL_67;
  }
  v28 = &v24[(v26 & 0xF) + 1 + (v26 >> 4)];
  v29 = v28 + 2 * ((v26 >> 8) & 0xF);
  if ( a8 )
    v29 = v28;
  *a5 = v29;
  return result;
}
// 105B36B: using guessed type unsigned __int8 flagsOffset[256];
