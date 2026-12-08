//
// Group: af_shaper_get_cluster
// Total functions: 2
//

//----- (0000000000181000) ----------------------------------------------------
// attributes: thunk
const char *__fastcall __af_shaper_get_cluster(const char *p, AF_StyleMetrics metrics, void *buf_, unsigned int *count)
{
  return _af_shaper_get_cluster(p, metrics, buf_, count);
}

//----- (0000000000AE17D4) ----------------------------------------------------
const char *__fastcall _af_shaper_get_cluster(const char *p, AF_StyleMetrics metrics, void *buf_, unsigned int *count)
{
  FT_FaceRec_ *face; // x8
  FT_ULong v8; // x1
  unsigned int v9; // t1
  int v10; // w11
  __int64 v11; // x10
  __int64 v12; // x9
  char v13; // w12
  int v14; // w14
  const char *v15; // x13
  unsigned __int64 v16; // x12
  int v17; // w14
  __int64 v18; // x15
  __int64 v19; // x15
  char v20; // t1
  __int64 Char_Index; // x8
  unsigned int v22; // w9

  face = metrics->globals->face;
  do
  {
    v9 = *p++;
    v8 = v9;
  }
  while ( v9 == 32 );
  if ( v8 < 0 )
  {
    if ( v8 >= 0xE0 )
    {
      v11 = 15;
      if ( v8 < 0xF0 )
      {
        v10 = 2;
      }
      else
      {
        v11 = 7;
        v10 = 3;
      }
    }
    else
    {
      v10 = 1;
      v11 = 31;
    }
    v12 = 0;
    v8 &= v11;
    do
    {
      v13 = p[v12++];
      v8 = v13 & 0x3F | (v8 << 6);
    }
    while ( v10 != v12 );
    p += (v10 - 1) + 1;
  }
  v14 = *p;
  if ( (v14 & 0xFFFFFFDF) == 0 )
    goto LABEL_30;
  do
  {
    v15 = p + 1;
    v16 = v14;
    if ( v14 < 0 )
    {
      if ( v14 >= 0xE0u )
      {
        if ( v14 >= 0xF0u )
          v18 = 7;
        else
          v18 = 15;
        if ( v14 < 0xF0u )
          v17 = 2;
        else
          v17 = 3;
      }
      else
      {
        v17 = 1;
        v18 = 31;
      }
      v16 &= v18;
      v19 = (v17 - 1);
      do
      {
        v20 = *v15++;
        --v17;
        v16 = v20 & 0x3F | (v16 << 6);
      }
      while ( v17 );
      p += v19 + 2;
    }
    else
    {
      ++p;
    }
    v14 = *p;
  }
  while ( (v14 & 0xFFFFFFDF) != 0 );
  if ( v16 )
  {
    Char_Index = 0;
    v22 = 0;
  }
  else
  {
LABEL_30:
    Char_Index = __FT_Get_Char_Index(face, v8);
    v22 = 1;
  }
  *buf_ = Char_Index;
  *count = v22;
  return p;
}
