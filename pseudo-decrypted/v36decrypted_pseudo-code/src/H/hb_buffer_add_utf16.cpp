//
// Group: hb_buffer_add_utf16
// Total functions: 1
//

//----- (0000000000945BFC) ----------------------------------------------------
__int64 __fastcall _hb_buffer_add_utf16(__int64 result, char *a2, int a3, unsigned int a4, int a5)
{
  int v5; // w17
  __int64 v7; // x21
  __int64 v8; // x19
  int v11; // w8
  int v12; // w9
  unsigned int v13; // w1
  __int64 v14; // x24
  char *v15; // x13
  unsigned int v16; // w9
  __int64 v17; // x8
  unsigned __int64 v18; // x12
  unsigned int v19; // w14
  unsigned int v20; // t1
  int v21; // w15
  char *v22; // x13
  int v23; // w16
  int v24; // t1
  int v25; // w23
  char *v26; // x22
  unsigned __int64 v27; // x24
  char *v28; // x27
  unsigned int v29; // w8
  unsigned int v30; // t1
  int v31; // w23
  unsigned int v32; // w8
  unsigned int v33; // w1
  __int64 v34; // x8
  int v35; // w9
  char *v36; // x8
  unsigned int v37; // w12
  char *v38; // x13
  unsigned int v39; // w15
  unsigned int v40; // t1
  int v41; // w14
  int v42; // w16
  int v43; // [xsp+Ch] [xbp-54h]

  if ( *result == -1 )
    return result;
  v5 = *(result + 96);
  LODWORD(v7) = a3;
  v8 = result;
  if ( a3 == -1 )
  {
    if ( *a2 )
    {
      v7 = 0;
      while ( *&a2[2 * v7++ + 2] )
        ;
    }
    else
    {
      LODWORD(v7) = 0;
    }
  }
  v11 = *(result + 152);
  v12 = v7 - a4;
  if ( a5 != -1 )
    v12 = a5;
  v13 = v11 + (v12 >> 1);
  v14 = v12;
  if ( v13 && *(result + 160) <= v13 )
  {
    v25 = *(result + 96);
    result = hb_buffer_t::enlarge(result, v13);
    v11 = *(v8 + 152);
    v5 = v25;
    if ( !a4 )
      goto LABEL_26;
  }
  else if ( !a4 )
  {
    goto LABEL_26;
  }
  if ( !v11 )
  {
    v15 = &a2[2 * a4];
    v16 = 0;
    v17 = a4;
    v18 = v15;
    *(v8 + 236) = 0;
    do
    {
      v20 = *(v18 - 2);
      v18 -= 2LL;
      v19 = v20;
      if ( (v20 & 0xF800) == 0xD800 )
      {
        if ( v18 <= a2 || v19 >> 10 < 0x37 )
        {
          v21 = v5;
        }
        else
        {
          v24 = *(v15 - 2);
          v22 = v15 - 4;
          v23 = v24;
          v21 = v5;
          if ( (v24 & 0xFC00) == 0xD800 )
          {
            v21 = v19 + (v23 << 10) - 56613888;
            v18 = v22;
          }
        }
      }
      else
      {
        v21 = v19;
      }
      *(v8 + 236) = v16 + 1;
      *(v8 + 4LL * v16 + 196) = v21;
      if ( v18 <= a2 )
        break;
      v16 = *(v8 + 236);
      v15 = v18;
    }
    while ( v16 < 5 );
    goto LABEL_27;
  }
LABEL_26:
  v17 = a4;
LABEL_27:
  v26 = &a2[2 * v17];
  if ( v14 >= 1 )
  {
    v27 = &v26[2 * v14];
    v28 = &a2[2 * v17];
    while ( 1 )
    {
      v30 = *v28;
      v28 += 2;
      v29 = v30;
      if ( (v30 & 0xF800) == 0xD800 )
      {
        if ( v28 >= v27 || v29 >> 10 > 0x36 )
        {
          v31 = v5;
        }
        else
        {
          v35 = *v28;
          v31 = v5;
          if ( (v35 & 0xFC00) == 0xDC00 )
          {
            v31 = v35 + (v29 << 10) - 56613888;
            v28 = v26 + 4;
          }
        }
      }
      else
      {
        v31 = v29;
      }
      v32 = *(v8 + 152);
      v33 = v32 + 1;
      if ( v32 == -1 )
      {
        v32 = -1;
      }
      else if ( *(v8 + 160) <= v33 )
      {
        v43 = v5;
        result = hb_buffer_t::enlarge(v8, v33);
        v5 = v43;
        if ( (result & 1) == 0 )
          goto LABEL_35;
        v32 = *(v8 + 152);
      }
      v34 = *(v8 + 168) + 20LL * v32;
      *v34 = 0;
      *(v34 + 8) = 0;
      *(v34 + 16) = 0;
      *v34 = v31;
      *(v34 + 4) = 1;
      *(v34 + 8) = (v26 - a2) >> 1;
      ++*(v8 + 152);
LABEL_35:
      v26 = v28;
      if ( v28 >= v27 )
        goto LABEL_45;
    }
  }
  v28 = &a2[2 * v17];
LABEL_45:
  v36 = &a2[2 * v7];
  *(v8 + 240) = 0;
  if ( v28 < v36 )
  {
    v37 = 0;
    v38 = v28;
    do
    {
      v40 = *v38;
      v38 += 2;
      v39 = v40;
      if ( (v40 & 0xF800) == 0xD800 )
      {
        if ( v38 >= v36 || v39 >> 10 > 0x36 )
        {
          v41 = v5;
        }
        else
        {
          v42 = *v38;
          v41 = v5;
          if ( (v42 & 0xFC00) == 0xDC00 )
          {
            v41 = v42 + (v39 << 10) - 56613888;
            v38 = v28 + 4;
          }
        }
      }
      else
      {
        v41 = v39;
      }
      *(v8 + 240) = v37 + 1;
      *(v8 + 4LL * v37 + 216) = v41;
      if ( v38 >= v36 )
        break;
      v37 = *(v8 + 240);
      v28 = v38;
    }
    while ( v37 < 5 );
  }
  *(v8 + 108) = 1;
  return result;
}
