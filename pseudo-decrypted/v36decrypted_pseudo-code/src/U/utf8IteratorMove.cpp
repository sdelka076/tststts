//
// Group: utf8IteratorMove
// Total functions: 1
//

//----- (00000000006FE200) ----------------------------------------------------
__int64 __fastcall utf8IteratorMove(__int64 a1, int a2, int a3)
{
  int v3; // w20
  int v5; // w8
  int v6; // w21
  int v7; // w8
  unsigned int v8; // w23
  int v9; // w8
  int v10; // w8
  int v11; // w8
  __int64 v12; // x22
  int v13; // w9
  __int64 v14; // x9
  int v15; // w10
  int v16; // w8
  int v17; // w9
  int v18; // w3
  __int64 v19; // x10
  unsigned int v20; // w9
  unsigned int v21; // w10
  int v22; // w8
  int v23; // w0
  unsigned int v24; // w9
  int v25; // w9
  int v26; // w8
  int v27; // w0
  int v28; // w8
  int v29; // w9
  int v30; // w8
  int v31; // w9
  int v32; // w8
  unsigned int v33; // w8
  int v34; // w8
  int v36; // [xsp+Ch] [xbp-24h] BYREF

  v3 = a2;
  switch ( a3 )
  {
    case 0:
    case 3:
      goto LABEL_4;
    case 1:
      v8 = *(a1 + 16);
      if ( (v8 & 0x80000000) == 0 )
      {
        v3 = v8 + a2;
        if ( (v8 + a2) > 0 )
          goto LABEL_5;
        goto LABEL_57;
      }
      if ( !a2 )
        return -2;
      v11 = *(a1 + 12);
      goto LABEL_52;
    case 2:
    case 4:
      v5 = *(a1 + 8);
      if ( (v5 & 0x80000000) == 0 )
      {
        v3 = v5 + a2;
LABEL_4:
        if ( v3 > 0 )
        {
LABEL_5:
          v6 = *(a1 + 8);
          if ( (v6 & 0x80000000) == 0 && v6 <= v3 )
          {
            v7 = *(a1 + 20);
            *(a1 + 24) = 0;
            *(a1 + 12) = v7;
            *(a1 + 16) = v6;
            return v6;
          }
          v8 = *(a1 + 16);
          if ( (v8 & 0x80000000) == 0 )
            v9 = *(a1 + 16);
          else
            v9 = v8 + 1;
          if ( (v8 & 0x80000000) != 0 || v3 < v9 >> 1 )
          {
            v8 = 0;
            *(a1 + 24) = 0;
            *(a1 + 12) = 0;
            *(a1 + 16) = 0;
          }
          else if ( (v6 & 0x80000000) == 0 && v6 - v3 < (v3 - v8) )
          {
            v10 = *(a1 + 20);
            v8 = *(a1 + 8);
            *(a1 + 24) = 0;
            *(a1 + 12) = v10;
            *(a1 + 16) = v6;
            v3 -= v6;
            if ( !v3 )
              return v8;
            goto LABEL_25;
          }
          v3 -= v8;
          if ( !v3 )
            return v8;
LABEL_25:
          v11 = *(a1 + 12);
          goto LABEL_26;
        }
        goto LABEL_57;
      }
      v11 = *(a1 + 20);
      v8 = -1;
      *(a1 + 24) = 0;
      *(a1 + 12) = v11;
      *(a1 + 16) = -1;
      if ( (a2 & 0x80000000) == 0 )
        return -2;
LABEL_52:
      if ( v11 <= -a2 )
      {
LABEL_57:
        v6 = 0;
        *(a1 + 24) = 0;
        *(a1 + 12) = 0;
        *(a1 + 16) = 0;
        return v6;
      }
      v25 = *(a1 + 20);
      if ( v25 - v11 > a2 )
      {
LABEL_26:
        v12 = *a1;
        v13 = v3 - 1;
        v36 = v11;
        if ( v3 >= 1 )
        {
          v6 = *(a1 + 20);
          if ( !*(a1 + 24) || (++v8, --v3, *(a1 + 24) = 0, v13 >= 1) )
          {
            if ( v11 < v6 )
            {
              while ( 1 )
              {
                v14 = v11 + 1LL;
                v36 = v11 + 1;
                v15 = *(v12 + v11);
                if ( (v15 & 0x80000000) == 0 )
                {
LABEL_31:
                  v16 = -1;
                  v17 = 1;
                  goto LABEL_32;
                }
                v18 = *(v12 + v11);
                if ( (v15 + 31) > 0xBu )
                {
                  if ( v14 != v6 && (v15 + 62) <= 0x1Du )
                  {
                    v24 = *(v12 + v14) ^ 0x80;
                    if ( v24 <= 0x3F )
                    {
                      v22 = v11 + 2;
                      v23 = ((v15 & 0x1F) << 6) | v24;
LABEL_45:
                      v36 = v22;
                      if ( v23 < 0x10000 )
                        goto LABEL_31;
                      goto LABEL_48;
                    }
                  }
                }
                else
                {
                  v19 = v11 + 2LL;
                  if ( v6 < 0 || v19 < v6 )
                  {
                    v20 = *(v12 + v14) ^ 0x80;
                    if ( v20 <= 0x3F )
                    {
                      v21 = *(v12 + v19) ^ 0x80;
                      if ( v21 <= 0x3F )
                      {
                        v22 = v11 + 3;
                        v23 = ((v18 & 0xF) << 12) | (v20 << 6) | v21;
                        goto LABEL_45;
                      }
                    }
                  }
                }
                v23 = _utf8_nextCharSafeBody_58(v12, &v36, v6, v18, 0xFDu);
                if ( v23 < 0x10000 )
                  goto LABEL_31;
LABEL_48:
                if ( v3 <= 1 )
                {
                  ++v8;
                  *(a1 + 24) = v23;
                  break;
                }
                v16 = -2;
                v17 = 2;
LABEL_32:
                v3 += v16;
                v8 += v17;
                if ( v3 >= 1 )
                {
                  v11 = v36;
                  if ( v36 < v6 )
                    continue;
                }
                break;
              }
            }
          }
          if ( v36 == v6 )
          {
            v30 = *(a1 + 8);
            v31 = *(a1 + 16);
            if ( (v30 & 0x80000000) == 0 )
            {
              if ( (v31 & 0x80000000) == 0 )
              {
                *(a1 + 12) = v6;
LABEL_79:
                *(a1 + 16) = v8;
                return v8;
              }
              v34 = v30 - (*(a1 + 24) != 0);
              *(a1 + 16) = v34;
              *(a1 + 12) = v6;
              if ( (v34 & 0x80000000) == 0 )
                goto LABEL_79;
              goto LABEL_88;
            }
            if ( v31 < 0 )
            {
              *(a1 + 12) = v6;
LABEL_88:
              if ( v6 <= 1 )
              {
                *(a1 + 16) = v6;
                return v6;
              }
              return -2;
            }
            if ( *(a1 + 24) )
              v33 = v8 + 1;
            else
              v33 = v8;
            *(a1 + 8) = v33;
          }
          else
          {
            v6 = v36;
          }
LABEL_78:
          v32 = *(a1 + 16);
          *(a1 + 12) = v6;
          if ( (v32 & 0x80000000) == 0 )
            goto LABEL_79;
          goto LABEL_88;
        }
        if ( *(a1 + 24) )
        {
          v6 = v11 - 4;
          --v8;
          ++v3;
          *(a1 + 24) = 0;
          v36 = v11 - 4;
          if ( (v3 & 0x80000000) == 0 )
            goto LABEL_78;
        }
        else
        {
          v6 = v11;
          if ( (v3 & 0x80000000) == 0 )
            goto LABEL_78;
        }
        if ( v6 < 1 )
          goto LABEL_78;
        while ( 1 )
        {
          v36 = v6 - 1;
          if ( *(v12 + v6 - 1LL) < 0
            && (v27 = _utf8_prevCharSafeBody_58(v12, 0, &v36, *(v12 + v6 - 1LL), 0xFDu), v27 >= 0x10000) )
          {
            if ( v3 >= -1 )
            {
              --v8;
              v6 = v36 + 4;
              v36 += 4;
              *(a1 + 24) = v27;
              goto LABEL_78;
            }
            v28 = 2;
            v29 = -2;
          }
          else
          {
            v28 = 1;
            v29 = -1;
          }
          v6 = v36;
          v3 += v28;
          v8 += v29;
          if ( v3 >= 0 || v36 <= 0 )
            goto LABEL_78;
        }
      }
      v26 = *(a1 + 8);
      *(a1 + 24) = 0;
      *(a1 + 12) = v25;
      *(a1 + 16) = v26;
      if ( v26 < 0 )
        return -2;
      else
        return v26;
    default:
      return -1;
  }
}
