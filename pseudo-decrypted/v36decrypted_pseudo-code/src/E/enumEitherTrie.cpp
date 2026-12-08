//
// Group: enumEitherTrie
// Total functions: 1
//

//----- (0000000000278E6C) ----------------------------------------------------
__int64 __fastcall enumEitherTrie(
        __int64 result,
        int a2,
        int a3,
        __int64 (__fastcall *a4)(__int64 a1, unsigned int a2),
        __int64 (__fastcall *a5)(__int64, _QWORD, _QWORD, _QWORD),
        __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, unsigned int); // x9
  __int64 v7; // x8
  __int64 v9; // x8
  __int64 v10; // x28
  int v11; // w19
  int v12; // w20
  unsigned int v13; // w0
  unsigned int v14; // w23
  _BOOL4 v15; // w10
  int v16; // w9
  int v17; // w9
  int v18; // w8
  int v19; // w9
  int v20; // w21
  int v21; // w25
  unsigned int v22; // w10
  unsigned int v23; // w11
  int v24; // w12
  unsigned int v25; // w9
  unsigned int v26; // w10
  __int64 v27; // x20
  __int64 v28; // x12
  __int64 v29; // x11
  __int64 v30; // x13
  int v31; // w27
  __int64 v32; // x22
  __int64 v33; // x26
  unsigned int *v34; // x19
  __int64 v35; // x1
  unsigned int v36; // w0
  unsigned int v37; // w25
  bool v38; // zf
  int v39; // w8
  __int64 v40; // x8
  __int64 v41; // x1
  unsigned int v42; // w22
  unsigned int v43; // w0
  unsigned int v44; // [xsp+8h] [xbp-B8h]
  unsigned int v45; // [xsp+Ch] [xbp-B4h]
  int v46; // [xsp+10h] [xbp-B0h]
  int v47; // [xsp+1Ch] [xbp-A4h]
  __int64 v48; // [xsp+28h] [xbp-98h]
  int v49; // [xsp+34h] [xbp-8Ch]
  unsigned int v50; // [xsp+38h] [xbp-88h]
  int v51; // [xsp+3Ch] [xbp-84h]
  __int64 v52; // [xsp+40h] [xbp-80h]
  __int64 v53; // [xsp+48h] [xbp-78h]
  int v54; // [xsp+54h] [xbp-6Ch]
  __int64 (__fastcall *v56)(__int64, unsigned int); // [xsp+60h] [xbp-60h]

  v51 = a3;
  v52 = result;
  if ( a5 )
  {
    v6 = enumSameValue;
    v7 = *(result + 72);
    if ( a4 )
      v6 = a4;
    v56 = v6;
    if ( v7 )
    {
      v9 = v7 + 144128;
      v53 = 0;
      v49 = *(v9 + 32);
      v54 = *(v9 + 36);
    }
    else
    {
      v53 = *result;
      v49 = *(result + 32);
      v54 = *(result + 34);
      v9 = result + 16;
    }
    v10 = *v9;
    v11 = a3;
    v12 = *(result + 44);
    v13 = v6(a6, *(result + 36));
    v14 = 0;
    v15 = a2 < v51;
    if ( a2 < v51 && v12 > a2 )
    {
      if ( v51 >= 57344 )
        v16 = 57344;
      else
        v16 = v51;
      v45 = v16;
      if ( v51 >= 56320 )
        v17 = 56320;
      else
        v17 = v51;
      v14 = 0;
      v18 = -1;
      v44 = v17;
      v19 = -1;
      v20 = a2;
      v50 = v13;
      v47 = v12;
      while ( 1 )
      {
        v21 = v20 + 2048;
        v22 = v20 + 2048 <= v11 ? v20 + 2048 : v11;
        v23 = v20 >> 11;
        if ( v20 < 0x10000 )
          break;
        if ( v53 )
          v24 = *(v53 + 2LL * (v23 + 2080));
        else
          v24 = *(*(v52 + 72) + 4LL * v23);
        if ( v20 - a2 < 2048 || v24 != v19 )
          goto LABEL_32;
LABEL_72:
        v11 = v51;
        v15 = v21 < v51;
        if ( v21 < v51 )
        {
          v20 = v21;
          if ( v21 < v47 )
            continue;
        }
        goto LABEL_76;
      }
      if ( v23 == 27 )
      {
        if ( (v20 & 0x400) != 0 )
          v24 = 1728;
        else
          v24 = 2048;
        v22 = v44;
        if ( (v20 & 0x400) != 0 )
          v22 = v45;
      }
      else
      {
        v24 = v20 >> 5;
      }
LABEL_32:
      if ( v24 == v49 )
      {
        if ( v14 == v50 )
        {
          v14 = v50;
          v19 = v49;
        }
        else if ( v20 <= a2 )
        {
          v19 = v49;
          v14 = v50;
          v18 = v54;
          a2 = v20;
        }
        else
        {
          result = a5(a6, a2, (v20 - 1), v14);
          v19 = v49;
          v14 = v50;
          v18 = v54;
          a2 = v20;
          if ( !result )
            return result;
        }
      }
      else
      {
        v25 = v22 ^ v20;
        v26 = (v22 >> 5) & 0x3F;
        v46 = v24;
        v27 = (v20 >> 5) & 0x3F;
        if ( v25 >= 0x800 )
          v28 = 64;
        else
          v28 = v26;
        if ( v27 < v28 )
        {
          v29 = v53;
          v30 = v46;
          v48 = v28;
          while ( v29 )
          {
            v31 = 4 * *(v29 + 2 * (v27 + v30));
LABEL_46:
            if ( v20 - a2 >= 32 && v31 == v18 )
            {
              v20 += 32;
            }
            else
            {
              if ( v31 == v54 )
              {
                if ( v14 == v50 )
                {
                  LODWORD(result) = a2;
                }
                else
                {
                  LODWORD(result) = v20;
                  if ( v20 > a2 )
                  {
                    v38 = a5(a6, a2, (v20 - 1), v14) == 0;
                    result = v20;
                    if ( v38 )
                      return result;
                  }
                }
                v14 = v50;
                v18 = v54;
                v20 += 32;
                a2 = result;
              }
              else
              {
                v32 = 0;
                v33 = v29 + 2LL * v31;
                v34 = (v10 + 4LL * v31);
                if ( !v10 )
                {
LABEL_57:
                  v35 = *(v33 + v32);
                  goto LABEL_58;
                }
                while ( 1 )
                {
                  v35 = *v34;
LABEL_58:
                  v36 = v56(a6, v35);
                  if ( v36 != v14 )
                  {
                    v37 = v36;
                    if ( a2 >= v20 )
                    {
                      v14 = v36;
                      a2 = v20;
                    }
                    else
                    {
                      result = a5(a6, a2, (v20 - 1), v14);
                      v14 = v37;
                      a2 = v20;
                      if ( !result )
                        return result;
                    }
                  }
                  v32 += 2;
                  ++v20;
                  ++v34;
                  if ( v32 == 64 )
                    break;
                  if ( !v10 )
                    goto LABEL_57;
                }
                v18 = v31;
              }
              v29 = v53;
              v30 = v46;
              v28 = v48;
            }
            if ( ++v27 == v28 )
              goto LABEL_67;
          }
          v31 = *(*(v52 + 72) + 4 * (v27 + v30) + 2176);
          goto LABEL_46;
        }
LABEL_67:
        v21 = v20;
        v19 = v46;
      }
      goto LABEL_72;
    }
    v21 = a2;
LABEL_76:
    if ( v21 <= v11 )
      v39 = v21;
    else
      v39 = v11;
    if ( v21 > v11 || !v15 )
    {
      v42 = v14;
      v51 = v39;
LABEL_89:
      v21 = a2;
      return a5(a6, v21, (v51 - 1), v42);
    }
    if ( v53 )
    {
      v40 = *(v52 + 48);
      if ( v10 )
        v41 = *(v10 + 4 * v40);
      else
        v41 = *(v53 + 2 * v40);
    }
    else
    {
      v41 = *(*(*(v52 + 72) + 144128LL) + 4LL * *(*(v52 + 72) + 144152LL) - 16);
    }
    v43 = v56(a6, v41);
    if ( v43 == v14 )
    {
      v42 = v14;
      goto LABEL_89;
    }
    v42 = v43;
    if ( v21 <= a2 )
      return a5(a6, v21, (v51 - 1), v42);
    result = a5(a6, a2, (v21 - 1), v14);
    if ( result )
      return a5(a6, v21, (v51 - 1), v42);
  }
  return result;
}
