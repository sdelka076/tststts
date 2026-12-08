//
// Group: ft_get_adobe_glyph_index
// Total functions: 1
//

//----- (0000000000AA2B64) ----------------------------------------------------
unsigned __int64 __fastcall _ft_get_adobe_glyph_index(const char *name, const char *limit)
{
  const char *v2; // x0
  unsigned int v3; // w12
  unsigned int v4; // t1
  int v5; // w10
  int v6; // w13
  int v7; // w14
  const unsigned __int8 *v8; // x9
  signed __int8 v9; // w11
  unsigned int v10; // w15
  int v11; // w12
  int v12; // t1
  int v13; // w13
  int v14; // w13
  __int64 v15; // x11
  const unsigned __int8 *i; // x14

  if ( !name || name >= limit )
    return 0;
  v4 = *name;
  v2 = name + 1;
  v3 = v4;
  v5 = 0;
  v6 = 52;
  while ( 1 )
  {
    v7 = v6 + v5;
    v8 = &ft_adobe_glyph_list[ft_adobe_glyph_list[(v7 & 0xFFFFFFFFFFFFFFFELL) + 3]
                            | (ft_adobe_glyph_list[(v7 & 0xFFFFFFFFFFFFFFFELL) + 2] << 8)];
    v9 = *v8;
    v10 = *v8 & 0x7F;
    if ( v10 == v3 )
      break;
    if ( v10 >= v3 )
      v6 = v7 >> 1;
    else
      v5 = (v7 >> 1) + 1;
    if ( v5 >= v6 )
      return 0;
  }
  if ( v2 < limit )
  {
    do
    {
      v12 = *v2++;
      v11 = v12;
      v13 = v9;
      LOBYTE(v12) = *++v8;
      v9 = v12;
      if ( v13 < 0 )
      {
        if ( v11 != (v9 & 0x7F) )
          return 0;
      }
      else
      {
        v14 = v9 & 0x7F;
        if ( (v9 & 0x7F) == 0 )
          return 0;
        if ( v9 < 0 )
          v15 = 3;
        else
          v15 = 1;
        for ( i = &v8[v15]; ; i += 2 )
        {
          v8 = &ft_adobe_glyph_list[i[1] | (*i << 8)];
          v9 = *v8;
          if ( v11 == (*v8 & 0x7F) )
            break;
          if ( --v14 <= 0 )
            return 0;
        }
      }
    }
    while ( v2 != limit );
  }
  if ( (v9 & 0x80000000) == 0 && v8[1] < 0 )
    return v8[3] | (v8[2] << 8);
  else
    return 0;
}
