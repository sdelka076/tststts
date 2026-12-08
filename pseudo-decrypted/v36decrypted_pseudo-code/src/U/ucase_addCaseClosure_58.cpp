//
// Group: ucase_addCaseClosure_58
// Total functions: 1
//

//----- (0000000000635AEC) ----------------------------------------------------
__int64 __fastcall _ucase_addCaseClosure_58(__int64 result, unsigned __int64 a2, _QWORD *a3)
{
  __int64 v4; // x0
  __int64 (__fastcall *v5)(__int64, __int64); // x2
  __int64 v6; // x1
  __int64 v7; // x8
  int v8; // w9
  int v9; // w9
  unsigned __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x8
  unsigned __int16 *v13; // x20
  __int16 v14; // w21
  __int64 v15; // x1
  int v16; // w8
  __int64 v17; // x24
  int v18; // w23
  __int64 v19; // x8
  __int64 v20; // x1
  __int64 v21; // x8
  __int64 v22; // x1
  __int64 v23; // x8
  __int64 v24; // x1
  __int64 v25; // x8
  unsigned __int16 *v26; // x9
  __int64 v27; // x8
  __int16 *v28; // x24
  __int16 v29; // t1
  __int64 v30; // x8
  unsigned __int16 *v31; // x9
  unsigned __int16 *v32; // x8
  unsigned __int64 v33; // x22
  __int64 v34; // x20
  int v35; // w21
  __int64 v36; // x1
  __int64 v37; // x8

  if ( a2 <= 303 )
  {
    if ( a2 == 73 )
    {
      v4 = *a3;
      v5 = a3[1];
      v6 = 105;
      return v5(v4, v6);
    }
    if ( a2 == 105 )
    {
      v4 = *a3;
      v5 = a3[1];
      v6 = 73;
      return v5(v4, v6);
    }
    goto LABEL_7;
  }
  if ( a2 == 304 )
    return (a3[3])(*a3, iDot, 2);
  if ( a2 != 305 )
  {
LABEL_7:
    v7 = *(result + 32);
    if ( a2 >> 11 > 0x1A )
    {
      if ( WORD1(a2) )
      {
        if ( a2 >= 0x110000 )
        {
          v10 = *(v7 + 2LL * (*(result + 56) + 128));
          if ( (v10 & 0x10) == 0 )
          {
LABEL_25:
            if ( (v10 & 3) != 0 )
            {
              v16 = v10 >> 7;
              if ( v16 )
              {
                v4 = *a3;
                v5 = a3[1];
                v6 = (v16 + a2);
                return v5(v4, v6);
              }
            }
            return result;
          }
LABEL_19:
          v11 = *(result + 16);
          v12 = (v10 >> 4) & 0xFFE;
          v13 = (v11 + v12 + 2);
          v14 = *(v11 + v12);
          if ( (v14 & 1) != 0 )
          {
            if ( (*(v11 + v12) & 0x100) != 0 )
              v15 = *(v11 + v12 + 4) | (*(v11 + v12 + 2) << 16);
            else
              v15 = *v13;
            result = (a3[1])(*a3, v15);
          }
          if ( (v14 & 2) != 0 )
          {
            v19 = flagsOffset[v14 & 1];
            if ( (v14 & 0x100) != 0 )
              v20 = v13[2 * v19 + 1] | (v13[2 * v19] << 16);
            else
              v20 = v13[v19];
            result = (a3[1])(*a3, v20);
            if ( (v14 & 4) == 0 )
            {
LABEL_32:
              if ( (v14 & 8) == 0 )
                goto LABEL_33;
              goto LABEL_44;
            }
          }
          else if ( (v14 & 4) == 0 )
          {
            goto LABEL_32;
          }
          v21 = flagsOffset[v14 & 3];
          if ( (v14 & 0x100) != 0 )
            v22 = v13[2 * v21 + 1] | (v13[2 * v21] << 16);
          else
            v22 = v13[v21];
          result = (a3[1])(*a3, v22);
          if ( (v14 & 8) == 0 )
          {
LABEL_33:
            if ( (v14 & 0x40) == 0 )
              goto LABEL_34;
            goto LABEL_48;
          }
LABEL_44:
          v23 = flagsOffset[v14 & 7];
          if ( (v14 & 0x100) != 0 )
            v24 = v13[2 * v23 + 1] | (v13[2 * v23] << 16);
          else
            v24 = v13[v23];
          result = (a3[1])(*a3, v24);
          if ( (v14 & 0x40) == 0 )
          {
LABEL_34:
            v17 = 0;
            v18 = 0;
            if ( (v14 & 0x80) == 0 )
              goto LABEL_57;
            goto LABEL_52;
          }
LABEL_48:
          v25 = flagsOffset[v14 & 0x3F];
          v26 = &v13[v25];
          v27 = &v13[2 * v25 + 1];
          if ( (v14 & 0x100) != 0 )
            v28 = v27;
          else
            v28 = v26;
          v29 = *v28;
          v17 = (v28 + 1);
          v18 = v29 & 0xF;
          if ( (v14 & 0x80) == 0 )
          {
LABEL_57:
            if ( v18 )
            {
              v35 = 0;
              do
              {
                v36 = *(v17 + 2LL * v35);
                v37 = v35 + 1LL;
                if ( (v36 & 0xFC00) == 0xD800 )
                {
                  v35 += 2;
                  v36 = *(v17 + 2 * v37) + (v36 << 10) - 56613888;
                }
                else
                {
                  ++v35;
                }
                result = (a3[1])(*a3, v36);
              }
              while ( v35 < v18 );
            }
            return result;
          }
LABEL_52:
          v30 = flagsOffset[v14 & 0x7F];
          v31 = &v13[v30];
          v32 = &v13[2 * v30 + 1];
          if ( (v14 & 0x100) == 0 )
            v32 = v31;
          v33 = *v32;
          v34 = &v32[(v33 & 0xF) + 1];
          if ( v33 >> 4 )
          {
            result = (a3[3])(*a3, v34, v33 >> 4);
            v34 += 2LL * (v33 >> 4);
          }
          v17 = v34 + 2 * ((v33 >> 8) & 0xF) + ((v33 >> 11) & 0x1E);
          goto LABEL_57;
        }
        if ( *(result + 76) <= a2 )
        {
          v10 = *(v7 + 2LL * *(result + 80));
          if ( (v10 & 0x10) == 0 )
            goto LABEL_25;
          goto LABEL_19;
        }
        v8 = *(v7 + 2 * (((a2 >> 5) & 0x3F) + *(v7 + 2LL * ((a2 >> 11) + 2080))));
      }
      else
      {
        if ( a2 >= 56320 )
          v9 = 0;
        else
          v9 = 320;
        v8 = *(v7 + 2LL * (v9 + (a2 >> 5)));
      }
    }
    else
    {
      v8 = *(v7 + 2LL * (a2 >> 5));
    }
    v10 = *(v7 + 2LL * ((a2 & 0x1F) + 4 * v8));
    if ( (v10 & 0x10) == 0 )
      goto LABEL_25;
    goto LABEL_19;
  }
  return result;
}
// 105B36B: using guessed type unsigned __int8 flagsOffset[256];
