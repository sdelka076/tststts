//
// Group: ps_unicode_value
// Total functions: 1
//

//----- (0000000000AA21E4) ----------------------------------------------------
FT_UInt32 __fastcall _ps_unicode_value(const char *glyph_name)
{
  int v1; // w9
  unsigned int v2; // w10
  int v3; // w11
  unsigned int v4; // w8
  unsigned int v5; // w8
  unsigned int v6; // w11
  int v7; // w11
  unsigned int v8; // w12
  unsigned int v9; // w11
  int v10; // w8
  int v11; // w11
  unsigned int v12; // w12
  unsigned int v13; // w11
  int v14; // w8
  int v15; // w11
  unsigned int v16; // w12
  unsigned int v17; // w11
  FT_UInt32 v18; // w8
  int v19; // w11
  unsigned int v20; // w8
  unsigned int v21; // w8
  int v22; // w10
  int v23; // w10
  unsigned int v24; // w11
  unsigned int v25; // w10
  int v26; // w8
  int v27; // w10
  unsigned int v28; // w11
  unsigned int v29; // w10
  int v30; // w8
  int v31; // w10
  unsigned int v32; // w11
  unsigned int v33; // w10
  const char *v34; // x1
  const char *v35; // x10
  int v36; // w11
  unsigned int v37; // w12
  unsigned int v38; // w11
  int v39; // w11
  unsigned int v40; // w12
  unsigned int v41; // w11
  int v42; // w10
  char v43; // t1

  v1 = *glyph_name;
  if ( v1 != 117 )
  {
LABEL_49:
    v34 = glyph_name;
    goto LABEL_70;
  }
  v2 = *(glyph_name + 1);
  if ( __PAIR64__(*(glyph_name + 2), v2) == 0x690000006ELL )
  {
    v3 = *(glyph_name + 3);
    v4 = v3 - 48;
    if ( (v3 - 48) < 0xA || ((v5 = v3 - 65, v6 = v3 - 55, v5 <= 5) ? (v4 = v6) : (v4 = 16), v4 <= 0xF) )
    {
      v7 = *(glyph_name + 4);
      if ( (v7 - 48) <= 9 )
      {
        v10 = v7 - 48 + 16 * v4;
      }
      else
      {
        v8 = v7 - 65;
        v9 = v7 - 55;
        if ( v8 > 5 )
          v9 = 16;
        if ( v9 > 0xF )
          goto LABEL_28;
        v10 = v9 + 16 * v4;
      }
      v11 = *(glyph_name + 5);
      if ( (v11 - 48) <= 9 )
      {
        v14 = v11 - 48 + 16 * v10;
      }
      else
      {
        v12 = v11 - 65;
        v13 = v11 - 55;
        if ( v12 > 5 )
          v13 = 16;
        if ( v13 > 0xF )
          goto LABEL_28;
        v14 = v13 + 16 * v10;
      }
      v15 = *(glyph_name + 6);
      if ( (v15 - 48) <= 9 )
      {
        v18 = v15 - 48 + 16 * v14;
        v19 = *(glyph_name + 7);
        if ( !glyph_name[7] )
          return v18;
      }
      else
      {
        v16 = v15 - 65;
        v17 = v15 - 55;
        if ( v16 > 5 )
          v17 = 16;
        if ( v17 > 0xF )
          goto LABEL_28;
        v18 = v17 + 16 * v14;
        v19 = *(glyph_name + 7);
        if ( !glyph_name[7] )
          return v18;
      }
      if ( v19 == 46 )
      {
LABEL_67:
        v18 |= 0x80000000;
        return v18;
      }
    }
  }
LABEL_28:
  v20 = v2 - 48;
  if ( v2 - 48 >= 0xA )
  {
    v21 = v2 - 65;
    v22 = v2 - 55;
    v20 = v21 <= 5 ? v22 : 16;
    if ( v20 > 0xF )
      goto LABEL_49;
  }
  v23 = *(glyph_name + 2);
  if ( (v23 - 48) <= 9 )
  {
    v26 = v23 - 48 + 16 * v20;
  }
  else
  {
    v24 = v23 - 65;
    v25 = v23 - 55;
    if ( v24 > 5 )
      v25 = 16;
    if ( v25 > 0xF )
      goto LABEL_49;
    v26 = v25 + 16 * v20;
  }
  v27 = *(glyph_name + 3);
  if ( (v27 - 48) <= 9 )
  {
    v30 = v27 - 48 + 16 * v26;
  }
  else
  {
    v28 = v27 - 65;
    v29 = v27 - 55;
    if ( v28 > 5 )
      v29 = 16;
    if ( v29 > 0xF )
      goto LABEL_49;
    v30 = v29 + 16 * v26;
  }
  v31 = *(glyph_name + 4);
  if ( (v31 - 48) <= 9 )
  {
    v18 = v31 - 48 + 16 * v30;
  }
  else
  {
    v32 = v31 - 65;
    v33 = v31 - 55;
    if ( v32 > 5 )
      v33 = 16;
    if ( v33 > 0xF )
      goto LABEL_49;
    v18 = v33 + 16 * v30;
  }
  v35 = glyph_name + 5;
  v36 = *(glyph_name + 5);
  if ( (v36 - 48) <= 9 )
  {
    v18 = v36 - 48 + 16 * v18;
LABEL_58:
    v35 = glyph_name + 6;
    v39 = *(glyph_name + 6);
    if ( (v39 - 48) <= 9 )
    {
      v18 = v39 - 48 + 16 * v18;
      v35 = glyph_name + 7;
    }
    else
    {
      v40 = v39 - 65;
      v41 = v39 - 55;
      if ( v40 > 5 )
        v41 = 16;
      if ( v41 <= 0xF )
      {
        v18 = v41 + 16 * v18;
        v42 = *(glyph_name + 7);
        if ( !glyph_name[7] )
          return v18;
LABEL_66:
        v34 = glyph_name;
        if ( v42 != 46 )
        {
          while ( 1 )
          {
LABEL_70:
            if ( v1 == 46 )
            {
              if ( v34 > glyph_name )
                return _ft_get_adobe_glyph_index(glyph_name, v34) | 0x80000000;
            }
            else if ( !v1 )
            {
              return _ft_get_adobe_glyph_index(glyph_name, v34);
            }
            v43 = *++v34;
            LOBYTE(v1) = v43;
          }
        }
        goto LABEL_67;
      }
    }
    goto LABEL_65;
  }
  v37 = v36 - 65;
  v38 = v36 - 55;
  if ( v37 > 5 )
    v38 = 16;
  if ( v38 <= 0xF )
  {
    v18 = v38 + 16 * v18;
    goto LABEL_58;
  }
LABEL_65:
  v42 = *v35;
  if ( v42 )
    goto LABEL_66;
  return v18;
}
