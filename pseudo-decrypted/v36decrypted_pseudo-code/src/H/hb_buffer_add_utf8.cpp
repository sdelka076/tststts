//
// Group: hb_buffer_add_utf8
// Total functions: 1
//

//----- (00000000008E7FB8) ----------------------------------------------------
__int64 __fastcall _hb_buffer_add_utf8(__int64 result, char *a2, int a3, unsigned int a4, int a5)
{
  unsigned int v5; // w24
  int v8; // w21
  __int64 v9; // x19
  int v11; // w8
  int v12; // w9
  unsigned int v13; // w1
  __int64 v14; // x23
  __int64 v15; // x8
  unsigned int v16; // w9
  char *v17; // x10
  __int64 v18; // x13
  char *v19; // x12
  __int64 v20; // x14
  char *v21; // x13
  unsigned int v22; // w11
  unsigned __int64 v23; // x13
  unsigned int v24; // t1
  bool v25; // cc
  char *v26; // x13
  unsigned int v27; // w15
  unsigned int v28; // w15
  unsigned int v29; // w16
  unsigned int v30; // w15
  unsigned int v31; // w16
  unsigned int v32; // w17
  bool v33; // zf
  char *v34; // x27
  char *v35; // x23
  char *v36; // x22
  int v37; // t1
  unsigned int v38; // w28
  unsigned int v39; // w8
  unsigned int v40; // w8
  unsigned int v41; // w9
  unsigned int v42; // w8
  unsigned int v43; // w9
  unsigned int v44; // w10
  unsigned int v45; // w8
  unsigned int v46; // w1
  __int64 v47; // x8
  char *v48; // x8
  unsigned int v49; // w9
  char *v50; // x10
  int v51; // t1
  unsigned int v52; // w11
  unsigned int v53; // w12
  unsigned int v54; // w12
  unsigned int v55; // w13
  unsigned int v56; // w12
  unsigned int v57; // w13
  unsigned int v58; // w14

  if ( *result == -1 )
    return result;
  v5 = *(result + 96);
  v8 = a3;
  v9 = result;
  if ( a3 == -1 )
  {
    result = __strlen(a2);
    v8 = result;
  }
  v11 = *(v9 + 152);
  v12 = v8 - a4;
  if ( a5 != -1 )
    v12 = a5;
  v13 = v11 + (v12 >> 2);
  v14 = v12;
  if ( v13 && *(v9 + 160) <= v13 )
  {
    result = hb_buffer_t::enlarge(v9, v13);
    v11 = *(v9 + 152);
    if ( a4 )
    {
LABEL_9:
      if ( !v11 )
      {
        v15 = a4;
        v16 = 0;
        v17 = &a2[a4];
        *(v9 + 236) = 0;
        while ( 1 )
        {
          v18 = 0;
          do
          {
            v19 = &v17[v18];
            v20 = v18;
            v21 = &v17[v18];
            v24 = *(v21 - 1);
            v23 = (v21 - 1);
            v22 = v24;
            if ( v23 <= a2 )
              break;
            if ( (v22 & 0xC0) != 0x80 )
              break;
            v25 = &v17[-v23] < 4;
            v18 = v20 - 1;
          }
          while ( v25 );
          v26 = v19 - 1;
          if ( (v22 & 0x80000000) == 0 )
            goto LABEL_35;
          if ( v22 - 194 > 0x1D )
          {
            if ( (v22 & 0xF0) == 0xE0 )
            {
              if ( v17 - v19 < 2 )
                goto LABEL_34;
              v28 = *v19 - 128;
              if ( v28 > 0x3F )
                goto LABEL_34;
              v29 = v17[v20 + 1] - 128;
              if ( v29 > 0x3F )
                goto LABEL_34;
              v22 = ((v22 & 0xF) << 12) | (v28 << 6) | v29;
              if ( v22 < 0x800 || v22 >> 11 == 27 )
                goto LABEL_34;
              v19 = &v17[v20 + 2];
            }
            else
            {
              if ( v22 - 240 > 4
                || v17 - v19 < 3
                || (v30 = *v19 - 128, v30 > 0x3F)
                || (v31 = v17[v20 + 1] - 128, v31 > 0x3F)
                || (v32 = v17[v20 + 2] - 128, v32 > 0x3F)
                || (v22 = ((v22 & 7) << 18) | (v30 << 12) | (v31 << 6) | v32, v22 - 0x10000 >= 0x100000) )
              {
LABEL_34:
                v22 = v5;
                goto LABEL_35;
              }
              v19 = &v17[v20 + 3];
            }
          }
          else
          {
            if ( v19 >= v17 )
              goto LABEL_34;
            v27 = *v19 - 128;
            if ( v27 > 0x3F )
              goto LABEL_34;
            v22 = v27 | ((v22 & 0x1F) << 6);
            v19 = &v17[v20 + 1];
          }
LABEL_35:
          v33 = v19 == v17;
          if ( v19 == v17 )
            v17 = v26;
          else
            --v17;
          if ( !v33 )
            v22 = v5;
          *(v9 + 236) = v16 + 1;
          *(v9 + 4LL * v16 + 196) = v22;
          if ( v17 > a2 )
          {
            v16 = *(v9 + 236);
            if ( v16 < 5 )
              continue;
          }
          goto LABEL_45;
        }
      }
    }
  }
  else if ( a4 )
  {
    goto LABEL_9;
  }
  v15 = a4;
LABEL_45:
  v34 = &a2[v15];
  if ( v14 >= 1 )
  {
    v35 = &v34[v14];
    v36 = &a2[v15];
    while ( 1 )
    {
      v37 = *v36++;
      v38 = v37;
      if ( (v37 & 0x80000000) == 0 )
        goto LABEL_67;
      if ( v38 - 194 > 0x1D )
      {
        if ( (v38 & 0xF0) == 0xE0 )
        {
          if ( v35 - v36 >= 2 )
          {
            v40 = *v36 - 128;
            if ( v40 <= 0x3F )
            {
              v41 = v34[2] - 128;
              if ( v41 <= 0x3F )
              {
                v38 = ((v38 & 0xF) << 12) | (v40 << 6) | v41;
                if ( v38 >= 0x800 && v38 >> 11 != 27 )
                {
                  v36 = v34 + 3;
                  goto LABEL_67;
                }
              }
            }
          }
        }
        else if ( v38 - 240 <= 4 && v35 - v36 >= 3 )
        {
          v42 = *v36 - 128;
          if ( v42 <= 0x3F )
          {
            v43 = v34[2] - 128;
            if ( v43 <= 0x3F )
            {
              v44 = v34[3] - 128;
              if ( v44 <= 0x3F )
              {
                v38 = ((v38 & 7) << 18) | (v42 << 12) | (v43 << 6) | v44;
                if ( v38 - 0x10000 < 0x100000 )
                {
                  v36 = v34 + 4;
                  goto LABEL_67;
                }
              }
            }
          }
        }
      }
      else if ( v36 < v35 )
      {
        v39 = *v36 - 128;
        if ( v39 <= 0x3F )
        {
          v38 = v39 | ((v38 & 0x1F) << 6);
          v36 = v34 + 2;
          goto LABEL_67;
        }
      }
      v38 = v5;
LABEL_67:
      v45 = *(v9 + 152);
      v46 = v45 + 1;
      if ( v45 == -1 )
      {
        v45 = -1;
      }
      else if ( *(v9 + 160) <= v46 )
      {
        result = hb_buffer_t::enlarge(v9, v46);
        if ( (result & 1) == 0 )
          goto LABEL_71;
        v45 = *(v9 + 152);
      }
      v47 = *(v9 + 168) + 20LL * v45;
      *v47 = 0;
      *(v47 + 8) = 0;
      *(v47 + 16) = 0;
      *v47 = v38;
      *(v47 + 4) = 1;
      *(v47 + 8) = v34 - a2;
      ++*(v9 + 152);
LABEL_71:
      v34 = v36;
      if ( v36 >= v35 )
        goto LABEL_76;
    }
  }
  v36 = &a2[v15];
LABEL_76:
  v48 = &a2[v8];
  *(v9 + 240) = 0;
  if ( v36 < v48 )
  {
    v49 = 0;
    v50 = v36;
    while ( 1 )
    {
      v51 = *v50++;
      v52 = v51;
      if ( (v51 & 0x80000000) == 0 )
        goto LABEL_98;
      if ( v52 - 194 > 0x1D )
      {
        if ( (v52 & 0xF0) == 0xE0 )
        {
          if ( v48 - v50 >= 2 )
          {
            v54 = *v50 - 128;
            if ( v54 <= 0x3F )
            {
              v55 = v36[2] - 128;
              if ( v55 <= 0x3F )
              {
                v52 = ((v52 & 0xF) << 12) | (v54 << 6) | v55;
                if ( v52 >= 0x800 && v52 >> 11 != 27 )
                {
                  v50 = v36 + 3;
                  goto LABEL_98;
                }
              }
            }
          }
        }
        else if ( v52 - 240 <= 4 && v48 - v50 >= 3 )
        {
          v56 = *v50 - 128;
          if ( v56 <= 0x3F )
          {
            v57 = v36[2] - 128;
            if ( v57 <= 0x3F )
            {
              v58 = v36[3] - 128;
              if ( v58 <= 0x3F )
              {
                v52 = ((v52 & 7) << 18) | (v56 << 12) | (v57 << 6) | v58;
                if ( v52 - 0x10000 < 0x100000 )
                {
                  v50 = v36 + 4;
                  goto LABEL_98;
                }
              }
            }
          }
        }
      }
      else if ( v50 < v48 )
      {
        v53 = *v50 - 128;
        if ( v53 <= 0x3F )
        {
          v52 = v53 | ((v52 & 0x1F) << 6);
          v50 = v36 + 2;
          goto LABEL_98;
        }
      }
      v52 = v5;
LABEL_98:
      *(v9 + 240) = v49 + 1;
      *(v9 + 4LL * v49 + 216) = v52;
      if ( v50 < v48 )
      {
        v49 = *(v9 + 240);
        v36 = v50;
        if ( v49 < 5 )
          continue;
      }
      break;
    }
  }
  *(v9 + 108) = 1;
  return result;
}
