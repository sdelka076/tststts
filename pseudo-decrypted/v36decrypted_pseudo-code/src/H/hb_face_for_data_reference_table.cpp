//
// Group: hb_face_for_data_reference_table
// Total functions: 1
//

//----- (000000000095B1D8) ----------------------------------------------------
_DWORD *__fastcall _hb_face_for_data_reference_table(__int64 a1, int a2, __int64 *a3)
{
  __int64 v3; // x21
  __int64 data; // x0
  _DWORD *v7; // x8
  unsigned int *v8; // x10
  int v9; // w9
  int v10; // w11
  bool v12; // zf
  unsigned int *v13; // x9
  unsigned __int64 v14; // x10
  __int64 v15; // x11
  char *v16; // x12
  __int64 v17; // x9
  __int64 v18; // x11
  unsigned __int8 *v19; // x11
  unsigned __int64 v20; // x11
  char *v21; // x10

  v3 = *a3;
  if ( !a2 )
    return _hb_blob_reference(*a3);
  _hb_blob_make_immutable(*a3);
  data = _hb_blob_get_data(v3, 0);
  v7 = &ZN2OTL9_NullPoolE;
  if ( data )
    v8 = data;
  else
    v8 = &ZN2OTL9_NullPoolE;
  v9 = bswap32(*v8);
  if ( v9 <= 1953658212 )
  {
    if ( v9 != 0x10000 )
    {
      v10 = 1330926671;
      goto LABEL_12;
    }
  }
  else if ( v9 != 1954115633 )
  {
    if ( v9 == 1953784678 )
    {
      v13 = &ZN2OTL9_NullPoolE;
      if ( (*(v8 + 5) | (*(v8 + 4) << 8)) - 1 <= 1u )
      {
        v18 = *(a3 + 2);
        v19 = (bswap32(v8[2]) <= v18 ? &ZN2OTL9_NullPoolE : &v8[v18 + 3]);
        v20 = (*v19 << 24) | (v19[1] << 16) | (v19[2] << 8) | v19[3];
        v21 = v8 + v20;
        if ( v20 )
          v13 = v21;
      }
      goto LABEL_15;
    }
    v10 = 1953658213;
LABEL_12:
    v12 = v9 == v10;
    v13 = &ZN2OTL9_NullPoolE;
    if ( !v12 )
      goto LABEL_15;
  }
  v13 = v8;
LABEL_15:
  v14 = *(v13 + 5) | (*(v13 + 4) << 8);
  if ( v14 )
  {
    v15 = 0;
    v16 = v13 + 15;
    while ( bswap32(*(v16 - 3)) != a2 )
    {
      ++v15;
      v16 += 16;
      if ( v14 == v15 )
        goto LABEL_19;
    }
  }
  else
  {
LABEL_19:
    LODWORD(v15) = 0xFFFF;
  }
  v17 = &v13[4 * v15 + 3];
  if ( v14 > v15 )
    v7 = v17;
  return _hb_blob_create_sub_blob(*a3, bswap32(v7[2]), bswap32(v7[3]));
}
