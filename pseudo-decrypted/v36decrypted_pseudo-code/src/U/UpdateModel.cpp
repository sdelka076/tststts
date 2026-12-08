//
// Group: UpdateModel
// Total functions: 1
//

//----- (000000000047484C) ----------------------------------------------------
_DWORD *__fastcall _UpdateModel(_DWORD *result)
{
  unsigned __int8 *v1; // x10
  __int64 v2; // x19
  unsigned int v3; // w12
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x8
  unsigned int v7; // w9
  int v8; // w10
  unsigned __int8 *v9; // x9
  int v10; // t1
  __int16 v11; // w11
  unsigned int v12; // w10
  _BYTE *v13; // x9
  char v14; // w8
  unsigned __int64 v15; // x9
  __int64 v16; // x8
  unsigned int v17; // w21
  int v18; // w9
  unsigned __int16 *v19; // x9
  unsigned __int16 *v20; // x23
  unsigned int v21; // w22
  int v22; // w28
  unsigned int v23; // w14
  unsigned int v24; // w12
  __int16 v25; // w14
  __int16 v26; // w13
  __int16 v27; // w12
  char v28; // w11
  __int64 v29; // x13
  __int64 v30; // x9
  char v31; // w10
  unsigned __int64 v32; // x25
  __int64 v33; // x9
  unsigned __int64 v34; // x24
  __int64 v35; // x20
  __int64 v36; // x1
  __int64 v37; // x9
  __int64 v38; // x10
  __int64 v39; // x8
  int v40; // w9
  unsigned int v41; // w9
  char v42; // w9
  unsigned int v43; // w9
  __int64 v44; // x8
  __int64 v45; // x9
  __int64 v46; // x10
  __int64 v47; // x11
  __int64 v48; // x12
  int v49; // w13
  _DWORD *v50; // x14
  __int64 v51; // x10
  unsigned __int16 v52; // w10
  char *v53; // x10
  unsigned int v54; // w12
  unsigned int v55; // w11
  int v56; // w13
  char v57; // w13
  __int64 v58; // x8
  unsigned int v59; // [xsp+4h] [xbp-5Ch]
  int v60; // [xsp+8h] [xbp-58h]
  __int16 v61; // [xsp+Ch] [xbp-54h]

  v1 = *(result + 2);
  v2 = result;
  v3 = *(v1 + 2);
  if ( v1[1] > 0x1Eu )
    goto LABEL_13;
  v4 = *(*result + 8LL);
  if ( !v4 )
    goto LABEL_13;
  v5 = *(result + 8);
  v6 = v5 + v4;
  if ( *v6 != 1 )
  {
    v8 = *v1;
    v9 = (v5 + *(v6 + 4));
    if ( *v9 != v8 )
    {
      do
      {
        v10 = v9[6];
        v9 += 6;
      }
      while ( v10 != v8 );
      if ( v9[1] >= *(v9 - 5) )
      {
        v61 = *(v9 + 2);
        v60 = *v9;
        v11 = *(v9 - 1);
        *v9 = *(v9 - 6);
        *(v9 + 2) = v11;
        *(v9 - 1) = v61;
        *(v9 - 6) = v60;
        v9 -= 6;
      }
    }
    v12 = v9[1];
    if ( v12 <= 0x72 )
    {
      v9[1] = v12 + 2;
      *(v6 + 2) += 2;
    }
LABEL_13:
    if ( !result[6] )
      goto LABEL_21;
    goto LABEL_14;
  }
  v7 = *(v6 + 3);
  if ( v7 > 0x1F )
    goto LABEL_13;
  *(v6 + 3) = v7 + 1;
  if ( !result[6] )
  {
LABEL_21:
    result = _CreateSuccessors(result, 1);
    *v2 = result;
    *(v2 + 8) = result;
    if ( result )
    {
      *(*(v2 + 16) + 2LL) = result - *(v2 + 64);
      return result;
    }
    return _RestartModel(v2);
  }
LABEL_14:
  v13 = *(result + 11);
  v14 = **(result + 2);
  *(result + 11) = v13 + 1;
  *v13 = v14;
  v15 = *(result + 11);
  if ( v15 >= *(result + 12) )
    return _RestartModel(v2);
  v16 = *(result + 8);
  v17 = v15 - v16;
  if ( v3 )
  {
    if ( v3 > v17 )
      goto LABEL_19;
    result = _CreateSuccessors(result, 0);
    if ( result )
    {
      v16 = *(v2 + 64);
      v3 = result - v16;
LABEL_19:
      v18 = *(v2 + 24) - 1;
      *(v2 + 24) = v18;
      if ( v18 )
      {
        v19 = *v2;
      }
      else
      {
        v19 = *v2;
        v17 = v3;
        *(v2 + 88) -= *(v2 + 8) != *v2;
      }
      goto LABEL_25;
    }
    return _RestartModel(v2);
  }
  *(*(result + 2) + 2LL) = v17;
  v19 = *result;
  v3 = *result - v16;
LABEL_25:
  v20 = *(v2 + 8);
  v59 = v3;
  if ( v20 != v19 )
  {
    v21 = *v19;
    v22 = v19[1] - v21 - *(*(v2 + 16) + 1LL) + 1;
    do
    {
      v32 = *v20;
      if ( v32 == 1 )
      {
        v33 = *(v2 + 276);
        if ( v33 )
        {
          result = (v16 + v33);
          *(v2 + 276) = *(v16 + v33);
          if ( !(v16 + v33) )
            return _RestartModel(v2);
        }
        else
        {
          result = *(v2 + 72);
          v39 = 3LL * *(v2 + 108);
          if ( (v39 * 4) <= *(v2 + 80) - result )
          {
            *(v2 + 72) = &result[v39];
            if ( !result )
              return _RestartModel(v2);
          }
          else
          {
            result = _AllocUnitsRare(v2, 0);
            if ( !result )
              return _RestartModel(v2);
          }
        }
        v40 = *(v20 + 1);
        *(result + 2) = v20[3];
        *result = v40;
        v16 = *(v2 + 64);
        *(v20 + 1) = result - v16;
        v41 = *(result + 1);
        if ( v41 >= 0x1E )
          v42 = 120;
        else
          v42 = 2 * v41;
        *(result + 1) = v42;
        v43 = *(v2 + 28) + (v21 > 3) + (v42 & 0xFE);
      }
      else
      {
        if ( (v32 & 1) == 0 )
        {
          v34 = v32 >> 1;
          v35 = *(v2 + 146 + (v32 >> 1) - 1);
          if ( v35 != *(v2 + 146 + (v32 >> 1)) )
          {
            v36 = v35 + 1;
            v37 = v2 + 4 * (v35 + 1);
            v38 = *(v37 + 276);
            if ( v38 )
            {
              result = (v16 + v38);
              *(v37 + 276) = *(v16 + v38);
              if ( !(v16 + v38) )
                return _RestartModel(v2);
            }
            else
            {
              result = *(v2 + 72);
              v44 = 3LL * *(v2 + v36 + 108);
              if ( (v44 * 4) <= *(v2 + 80) - result )
              {
                *(v2 + 72) = &result[v44];
                if ( !result )
                  return _RestartModel(v2);
              }
              else
              {
                result = _AllocUnitsRare(v2, v36);
                if ( !result )
                  return _RestartModel(v2);
              }
            }
            v16 = *(v2 + 64);
            v45 = *(v20 + 1);
            v46 = 0;
            v47 = v16 + v45;
            do
            {
              v48 = v47 + v46 * 4;
              v49 = *(v47 + v46 * 4);
              v50 = &result[v46];
              LODWORD(v34) = v34 - 1;
              v46 += 3;
              *v50 = v49;
              v50[1] = *(v48 + 4);
              v50[2] = *(v48 + 8);
            }
            while ( v34 );
            v51 = v2 + 4LL * v35;
            *(v16 + v45) = *(v51 + 276);
            *(v51 + 276) = v45;
            *(v20 + 1) = result - v16;
          }
        }
        v43 = v20[1];
        if ( v21 <= 2 * v32 )
          v52 = v20[1];
        else
          v52 = v43 + 1;
        LOWORD(v43) = v52 + 2 * (v21 >= 4 * v32 && v43 <= 8 * v32);
      }
      v20[1] = v43;
      v53 = *(v2 + 16);
      v54 = v22 + v43;
      v55 = 2 * v53[1] * (v43 + 6);
      v56 = 3 * v54;
      if ( v55 >= 6 * v54 )
      {
        v23 = 9 * v54;
        v24 = 15 * v54;
        if ( v55 < v23 )
          v25 = 4;
        else
          v25 = 5;
        if ( v55 < 4 * v56 )
          v26 = v25;
        else
          v26 = v25 + 1;
        if ( v55 < v24 )
          v27 = v26;
        else
          v27 = v26 + 1;
        v28 = v27;
      }
      else
      {
        if ( v55 <= v54 )
          v57 = 1;
        else
          v57 = 2;
        if ( v55 < 4 * v54 )
          v28 = v57;
        else
          v28 = v57 + 1;
        v27 = 3;
      }
      v29 = *(v20 + 1);
      v20[1] = v27 + v43;
      v30 = v16 + v29 + 6 * v32;
      *(v30 + 2) = v17;
      v31 = *v53;
      *(v30 + 1) = v28;
      *v30 = v31;
      *v20 = v32 + 1;
      v20 = (v16 + *(v20 + 2));
    }
    while ( *v2 != v20 );
  }
  v58 = v16 + v59;
  *v2 = v58;
  *(v2 + 8) = v58;
  return result;
}
