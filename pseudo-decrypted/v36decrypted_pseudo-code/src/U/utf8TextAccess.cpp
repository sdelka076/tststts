//
// Group: utf8TextAccess
// Total functions: 1
//

//----- (0000000000456578) ----------------------------------------------------
bool __fastcall utf8TextAccess(__int64 a1, __int64 a2, char a3)
{
  int v4; // w25
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x8
  int v9; // w9
  __int64 v10; // x11
  __int64 v11; // x8
  int *v12; // x24
  __int64 v13; // x8
  int v14; // w9
  int v15; // w8
  int v16; // w0
  __int64 v17; // x10
  int v18; // w22
  int *v19; // x23
  int *v20; // x25
  int v21; // w8
  int v22; // w9
  int v23; // w21
  __int64 v24; // x26
  __int64 v25; // x27
  __int16 v26; // w3
  int v27; // w0
  __int64 v29; // x8
  __int64 v30; // x8
  int v31; // w0
  __int64 v32; // x8
  int v33; // w27
  int *v34; // x12
  int *v35; // x13
  int v36; // w23
  __int64 v37; // x26
  int v38; // w8
  unsigned int v39; // w22
  __int64 v40; // x28
  int v41; // w8
  __int64 v42; // x8
  unsigned int v43; // w8
  unsigned int v44; // w9
  unsigned int v45; // w8
  unsigned int v46; // w0
  int v47; // w8
  __int64 v48; // x11
  __int16 v49; // w10
  __int64 v50; // x9
  int v51; // w21
  __int64 v52; // x8
  __int64 v53; // x8
  __int64 v54; // x9
  int v56; // w8
  int v57; // w8
  int v58; // w8
  int v59; // w10
  int v60; // w9
  __int64 v61; // [xsp+8h] [xbp-88h]
  char v62; // [xsp+24h] [xbp-6Ch]
  int *v63; // [xsp+28h] [xbp-68h]
  __int64 v64; // [xsp+30h] [xbp-60h]
  int v65; // [xsp+38h] [xbp-58h] BYREF
  int v66; // [xsp+3Ch] [xbp-54h] BYREF

  v4 = *(a1 + 120);
  v5 = 0x7FFFFFFF;
  v6 = *(a1 + 72);
  if ( a2 < 0x7FFFFFFF )
    v5 = a2;
  v7 = v5 & ~(v5 >> 63);
  if ( v4 < v7 )
  {
    if ( v4 < 0 )
    {
      LODWORD(v8) = *(a1 + 124);
      if ( v8 <= v7 )
      {
        if ( v8 < v7 )
        {
          v8 = v8;
          do
          {
            if ( !*(v6 + v8) )
              break;
            *(a1 + 124) = ++v8;
          }
          while ( v8 < v7 );
        }
        if ( !*(v6 + v8) )
        {
          v9 = *(a1 + 8);
          LODWORD(v7) = v8;
          v4 = v8;
          *(a1 + 120) = v8;
          *(a1 + 8) = v9 & 0xFFFFFFFD;
        }
      }
    }
    else
    {
      LODWORD(v7) = v4;
    }
  }
  v10 = v7;
  v64 = v6;
  if ( !a3 )
  {
    v13 = *(a1 + 32);
    if ( v13 == v7 )
    {
      if ( !v7 )
        goto LABEL_98;
      v12 = *(a1 + 88);
      v14 = *v12;
      if ( v7 > *v12 && v7 <= v12[1] )
        goto LABEL_52;
      if ( v7 <= v14 )
      {
LABEL_33:
        if ( v7 )
        {
          if ( v13 < v7 && *(a1 + 16) >= v7 )
          {
            v57 = *(*(a1 + 80) + v7 - *(*(a1 + 80) + 20LL) + 132) - *(*(a1 + 80) + 8LL);
            *(a1 + 40) = v57;
            return v57 != 0;
          }
          if ( v7 != v4 && (*(v6 + v7) & 0xC0) == 0x80 )
          {
            v16 = _utf8_back1SafeBody_58(v6, 0, v7);
            v12 = *(a1 + 88);
            LODWORD(v7) = v16;
            v6 = v64;
          }
          v17 = *(a1 + 80);
          v18 = v7 - 97;
          v19 = v12 + 6;
          *(a1 + 80) = v12;
          *(a1 + 88) = v17;
          v20 = v12 + 24;
          v21 = 34;
          v22 = v7;
          v23 = 34;
          v65 = v7;
          *(v12 + 130) = 97;
          *(v12 + 229) = 34;
          if ( v7 >= 1 )
          {
            while ( v22 - v18 >= 6 )
            {
              v24 = v22 - 1LL;
              v65 = v22 - 1;
              v25 = v23 - 1LL;
              v26 = *(v6 + v24);
              if ( *(v6 + v24) < 0 )
              {
                v27 = _utf8_prevCharSafeBody_58(v6, 0, &v65, v26, 0xFDu);
                if ( v27 >= 0x10000 )
                {
                  *(v19 + v25) = v27 & 0x3FF | 0xDC00;
                  v27 = (v27 >> 10) - 10304;
                  *(v20 + v25) = v65 - v18;
                  LODWORD(v25) = v23 - 2;
                }
                *(v19 + v25) = v27;
                *(v20 + v25) = v65 - v18;
                do
                {
                  *(v12 + v24 - v18 + 132) = v25;
                  v22 = v65;
                }
                while ( v24-- > v65 );
                v6 = v64;
                v21 = v25;
              }
              else
              {
                *(v19 + v25) = v26;
                *(v12 + v24 - v18 + 132) = v23 - 1;
                *(v20 + v25) = v65 - v18;
                v22 = v65;
              }
              v23 = v25;
              if ( v25 <= 2 )
                goto LABEL_100;
              if ( v22 < 1 )
                break;
            }
          }
          LODWORD(v25) = v23;
LABEL_100:
          *v12 = v22;
          v12[1] = v7;
          v56 = v21 - v25;
          v12[2] = v25;
          v12[3] = 34;
          v12[4] = v56;
          v12[5] = v18;
          *(a1 + 48) = v19 + 2 * v25;
          *(a1 + 32) = v22;
          *(a1 + 16) = v7;
          *(a1 + 28) = v56;
          *(a1 + 40) = 34 - v25;
          *(a1 + 44) = 34 - v25;
          return 1;
        }
        if ( !v14 )
        {
LABEL_96:
          v52 = *(a1 + 80);
          *(a1 + 80) = v12;
          *(a1 + 88) = v52;
          v53 = v12[2];
          *(a1 + 48) = v12 + 2 * v53 + 24;
          v15 = v12[3] - v53;
          *(a1 + 44) = v15;
          *(a1 + 32) = *v12;
          v54 = v12[1];
          *(a1 + 16) = v54;
          *(a1 + 28) = v12[4];
          if ( v7 == v54 )
            goto LABEL_97;
LABEL_98:
          *(a1 + 40) = 0;
          return 0;
        }
LABEL_95:
        *v12 = v7;
        v12[1] = v7;
        *(v12 + 1) = 0;
        v12[4] = 0;
        v12[5] = v7;
        *(v12 + 96) = 0;
        *(v12 + 132) = 0;
        v12 = *(a1 + 88);
        goto LABEL_96;
      }
    }
    else
    {
      v12 = *(a1 + 88);
      v14 = *v12;
      if ( v7 <= *v12 )
        goto LABEL_33;
    }
    if ( v7 <= v12[1] )
      goto LABEL_52;
    goto LABEL_33;
  }
  v11 = *(a1 + 16);
  if ( v11 == v7 )
  {
    if ( v7 == v4 )
    {
LABEL_30:
      v15 = *(a1 + 44);
LABEL_97:
      *(a1 + 40) = v15;
      return 0;
    }
    v12 = *(a1 + 88);
    if ( v7 >= *v12 && v7 < v12[1] )
      goto LABEL_52;
    if ( v7 < *v12 )
      goto LABEL_28;
    goto LABEL_27;
  }
  v12 = *(a1 + 88);
  if ( v7 >= *v12 )
  {
LABEL_27:
    if ( v7 >= v12[1] )
      goto LABEL_28;
LABEL_52:
    v29 = *(a1 + 80);
    *(a1 + 80) = v12;
    *(a1 + 88) = v29;
    v30 = v12[2];
    *(a1 + 48) = v12 + 2 * v30 + 24;
    *(a1 + 44) = v12[3] - v30;
    *(a1 + 32) = *v12;
    *(a1 + 16) = v12[1];
    *(a1 + 28) = v12[4];
    *(a1 + 40) = *(v12 + v7 - v12[5] + 132) - v30;
    return 1;
  }
LABEL_28:
  if ( v7 == v4 )
  {
    if ( v11 == v7 )
      goto LABEL_30;
    if ( v7 == v12[1] )
      goto LABEL_96;
    goto LABEL_95;
  }
  if ( v11 > v7 && *(a1 + 32) <= v7 )
  {
    *(a1 + 40) = *(*(a1 + 80) + v7 - *(*(a1 + 80) + 20LL) + 132) - *(*(a1 + 80) + 8LL);
    return 1;
  }
  if ( (*(v6 + v7) & 0xC0) == 0x80 )
  {
    v31 = _utf8_back1SafeBody_58(v6, 0, v7);
    v12 = *(a1 + 88);
    v4 = *(a1 + 120);
    LODWORD(v7) = v31;
    v6 = v64;
    v10 = v7;
  }
  v32 = *(a1 + 80);
  v62 = 0;
  *(a1 + 80) = v12;
  *(a1 + 88) = v32;
  v63 = v12 + 33;
  v33 = 0;
  v34 = v12 + 6;
  v35 = v12 + 24;
  if ( v4 >= 0 )
    v36 = v4;
  else
    v36 = 0x7FFFFFFF;
  v37 = v12 - v10 + 132;
  v38 = v7;
  v61 = v10;
  v66 = v7;
  while ( 1 )
  {
    v40 = v38;
    v41 = *(v6 + v38);
    if ( v41 >= 1 )
    {
      v39 = v41;
      *(v34 + v33) = v41;
      *(v35 + v33) = v40 - v7;
      *(v63 + v66 - v7) = v33++;
      v38 = v66 + 1;
      v66 = v38;
      if ( v38 >= v36 )
        goto LABEL_102;
      goto LABEL_65;
    }
    if ( !v62 )
    {
      v12[4] = v33;
      v62 = 1;
    }
    v42 = v40 + 1;
    v66 = v40 + 1;
    v39 = *(v6 + v40);
    if ( (*(v6 + v40) & 0x80000000) == 0 )
      break;
    if ( (v39 + 31) > 0xBu )
    {
      if ( v42 != v36 && (v39 + 62) <= 0x1Du )
      {
        v45 = *(v6 + v42) ^ 0x80;
        if ( v45 <= 0x3F )
        {
          v39 = ((v39 & 0x1F) << 6) | v45;
          v66 = v40 + 2;
          if ( v4 < 0 )
            goto LABEL_71;
          goto LABEL_85;
        }
      }
    }
    else if ( v40 + 2 < v36 )
    {
      v43 = *(v6 + v42) ^ 0x80;
      if ( v43 <= 0x3F )
      {
        v44 = *(v6 + v40 + 2) ^ 0x80;
        if ( v44 <= 0x3F )
        {
          v39 = ((v39 & 0xF) << 12) | (v43 << 6) | v44;
          v66 = v40 + 3;
          if ( v4 < 0 )
            goto LABEL_71;
          goto LABEL_85;
        }
      }
    }
    v46 = _utf8_nextCharSafeBody_58(v64, &v66, v36, v39, 0xFDu);
    v35 = v12 + 24;
    v34 = v12 + 6;
    v39 = v46;
    if ( v4 < 0 )
      goto LABEL_71;
LABEL_85:
    v47 = v33 + 1;
    if ( HIWORD(v39) )
    {
      v50 = v33;
      v51 = v33 + 2;
      *(v34 + v33) = (v39 >> 10) - 10304;
      v49 = v39 & 0x3FF | 0xDC00;
      v48 = v33 + 1;
    }
    else
    {
      v48 = v33;
      v49 = v39;
      v50 = v33;
      v51 = v33 + 1;
    }
    if ( v51 > v47 )
      v47 = v51;
    *(v34 + v48) = v49;
    __memset(v35 + v50, v40 - v7, (v47 + ~v33) + 1LL);
    do
    {
      *(v37 + v40) = v33;
      v38 = v66;
      ++v40;
    }
    while ( v40 < v66 );
    v6 = v64;
    v35 = v12 + 24;
    v34 = v12 + 6;
    v33 = v51;
    if ( v66 >= v36 )
      goto LABEL_102;
LABEL_65:
    if ( v33 >= 32 )
      goto LABEL_102;
  }
  if ( (v4 & 0x80000000) == 0 )
    goto LABEL_85;
LABEL_71:
  if ( v39 )
    goto LABEL_85;
  LOBYTE(v38) = --v66;
LABEL_102:
  *(v35 + v33) = v38 - v7;
  *(v63 + v66 - v7) = v33;
  *v12 = v7;
  v58 = v66;
  v12[3] = v33;
  *(v12 + 1) = v58;
  if ( v62 )
  {
    v59 = v12[4];
  }
  else
  {
    v59 = v33;
    v12[4] = v33;
  }
  v12[5] = v7;
  *(a1 + 40) = 0;
  *(a1 + 44) = v33;
  *(a1 + 48) = v34;
  *(a1 + 16) = v58;
  *(a1 + 28) = v59;
  *(a1 + 32) = v61;
  if ( v4 < 0 && v58 > *(a1 + 124) )
  {
    *(a1 + 124) = v58;
    if ( !v39 )
    {
      v60 = *(a1 + 8);
      *(a1 + 120) = v58;
      *(a1 + 8) = v60 & 0xFFFFFFFD;
    }
  }
  return 1;
}
