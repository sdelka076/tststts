//
// Group: utf8IteratorGetIndex
// Total functions: 1
//

//----- (0000000000264348) ----------------------------------------------------
__int64 __fastcall utf8IteratorGetIndex(__int64 a1, int a2)
{
  unsigned int v3; // w20
  unsigned int v4; // w9
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x20
  int v8; // w21
  __int64 v9; // x8
  int v10; // w22
  unsigned int v11; // w0
  unsigned int v12; // w3
  int v13; // w9
  __int64 v14; // x9
  unsigned int v15; // w10
  unsigned int v16; // w11
  unsigned int v17; // w10
  int v18; // w22
  unsigned int v19; // w0
  unsigned int v20; // w3
  int v21; // w9
  __int64 v22; // x9
  unsigned int v23; // w10
  unsigned int v24; // w11
  unsigned int v25; // w10
  int v26; // w9
  _BOOL4 v27; // w9
  int v28; // w22
  unsigned int v29; // w0
  unsigned int v30; // w3
  int v31; // w9
  __int64 v32; // x9
  __int64 v33; // x11
  unsigned int v34; // w10
  unsigned int v35; // w11
  unsigned int v36; // w10
  int v38; // [xsp+8h] [xbp-28h] BYREF
  int v39; // [xsp+Ch] [xbp-24h] BYREF

  v3 = 0;
  switch ( a2 )
  {
    case 0:
    case 3:
      return v3;
    case 1:
      v3 = *(a1 + 16);
      if ( (v3 & 0x80000000) == 0 )
        return v3;
      v7 = *a1;
      v39 = 0;
      v8 = *(a1 + 12);
      if ( v8 >= 1 )
      {
        LODWORD(v9) = 0;
        v10 = 0;
        while ( 1 )
        {
          v14 = v9;
          v9 = v9 + 1LL;
          v39 = v9;
          v12 = *(v7 + v14);
          if ( *(v7 + v14) < 0 )
          {
            if ( (v12 + 31) > 0xBu )
            {
              if ( v9 != v8 && (v12 + 62) <= 0x1Du )
              {
                v17 = *(v7 + v9) ^ 0x80;
                if ( v17 <= 0x3F )
                {
                  LODWORD(v9) = v14 + 2;
                  v12 = ((v12 & 0x1F) << 6) | v17;
                  v39 = v14 + 2;
                  goto LABEL_12;
                }
              }
            }
            else if ( v14 + 2 < v8 )
            {
              v15 = *(v7 + v9) ^ 0x80;
              if ( v15 <= 0x3F )
              {
                v16 = *(v7 + v14 + 2) ^ 0x80;
                if ( v16 <= 0x3F )
                {
                  LODWORD(v9) = v14 + 3;
                  v12 = ((v12 & 0xF) << 12) | (v15 << 6) | v16;
                  v39 = v14 + 3;
                  goto LABEL_12;
                }
              }
            }
            v11 = _utf8_nextCharSafeBody_58(v7, &v39, v8, v12, 0xFDu);
            LODWORD(v9) = v39;
            v12 = v11;
          }
LABEL_12:
          if ( v12 < 0x10000 )
            v13 = 1;
          else
            v13 = 2;
          v10 += v13;
          if ( v9 >= v8 )
            goto LABEL_44;
        }
      }
      v10 = 0;
      LODWORD(v9) = 0;
LABEL_44:
      v26 = *(a1 + 20);
      *(a1 + 12) = v9;
      if ( v9 == v26 )
        *(a1 + 8) = v10;
      v3 = v10 - (*(a1 + 24) != 0);
      *(a1 + 16) = v3;
      return v3;
    case 2:
    case 4:
      v3 = *(a1 + 8);
      if ( (v3 & 0x80000000) == 0 )
        return v3;
      v4 = *(a1 + 16);
      v5 = *a1;
      if ( (v4 & 0x80000000) != 0 )
      {
        v38 = 0;
        v18 = *(a1 + 12);
        if ( v18 < 1 )
        {
          v3 = 0;
          LODWORD(v6) = 0;
LABEL_48:
          v27 = *(a1 + 24) != 0;
          *(a1 + 12) = v6;
          *(a1 + 16) = v3 - v27;
          goto LABEL_49;
        }
        LODWORD(v6) = 0;
        v3 = 0;
        while ( 1 )
        {
          v22 = v6;
          v6 = v6 + 1LL;
          v38 = v6;
          v20 = *(v5 + v22);
          if ( *(v5 + v22) < 0 )
          {
            if ( (v20 + 31) > 0xBu )
            {
              if ( v6 != v18 && (v20 + 62) <= 0x1Du )
              {
                v25 = *(v5 + v6) ^ 0x80;
                if ( v25 <= 0x3F )
                {
                  LODWORD(v6) = v22 + 2;
                  v20 = ((v20 & 0x1F) << 6) | v25;
                  v38 = v22 + 2;
                  goto LABEL_29;
                }
              }
            }
            else if ( v22 + 2 < v18 )
            {
              v23 = *(v5 + v6) ^ 0x80;
              if ( v23 <= 0x3F )
              {
                v24 = *(v5 + v22 + 2) ^ 0x80;
                if ( v24 <= 0x3F )
                {
                  LODWORD(v6) = v22 + 3;
                  v20 = ((v20 & 0xF) << 12) | (v23 << 6) | v24;
                  v38 = v22 + 3;
                  goto LABEL_29;
                }
              }
            }
            v19 = _utf8_nextCharSafeBody_58(v5, &v38, v18, v20, 0xFDu);
            LODWORD(v6) = v38;
            v20 = v19;
          }
LABEL_29:
          if ( v20 < 0x10000 )
            v21 = 1;
          else
            v21 = 2;
          v3 += v21;
          if ( v6 >= v18 )
            goto LABEL_48;
        }
      }
      LODWORD(v6) = *(a1 + 12);
      v38 = v6;
      if ( *(a1 + 24) )
        v3 = v4 + 1;
      else
        v3 = v4;
LABEL_49:
      v28 = *(a1 + 20);
      while ( v6 < v28 )
      {
        v32 = v6;
        v6 = v6 + 1LL;
        v38 = v6;
        v30 = *(v5 + v32);
        if ( *(v5 + v32) < 0 )
        {
          if ( (v30 + 31) > 0xBu )
          {
            if ( v6 != v28 && (v30 + 62) <= 0x1Du )
            {
              v36 = *(v5 + v6) ^ 0x80;
              if ( v36 <= 0x3F )
              {
                LODWORD(v6) = v32 + 2;
                v30 = ((v30 & 0x1F) << 6) | v36;
                v38 = v32 + 2;
                goto LABEL_52;
              }
            }
          }
          else
          {
            v33 = v32 + 2;
            if ( v28 < 0 || v33 < v28 )
            {
              v34 = *(v5 + v6) ^ 0x80;
              if ( v34 <= 0x3F )
              {
                v35 = *(v5 + v33) ^ 0x80;
                if ( v35 <= 0x3F )
                {
                  LODWORD(v6) = v32 + 3;
                  v30 = ((v30 & 0xF) << 12) | (v34 << 6) | v35;
                  v38 = v32 + 3;
                  goto LABEL_52;
                }
              }
            }
          }
          v29 = _utf8_nextCharSafeBody_58(v5, &v38, v28, v30, 0xFDu);
          LODWORD(v6) = v38;
          v30 = v29;
        }
LABEL_52:
        if ( v30 < 0x10000 )
          v31 = 1;
        else
          v31 = 2;
        v3 += v31;
      }
      *(a1 + 8) = v3;
      return v3;
    default:
      return -1;
  }
}
