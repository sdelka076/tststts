//
// Group: hb_buffer_serialize_glyphs
// Total functions: 1
//

//----- (000000000076E818) ----------------------------------------------------
__int64 __fastcall _hb_buffer_serialize_glyphs(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _BYTE *a4,
        unsigned int a5,
        char *a6,
        void *a7,
        int a8,
        char a9)
{
  char *v9; // x9
  char v10; // w25
  unsigned int v13; // w20
  unsigned int v14; // w19
  void *empty; // x0
  __int64 v18; // x24
  __int64 v19; // x0
  __int64 v20; // x28
  __int64 v21; // x20
  __int64 v22; // x24
  unsigned int v23; // w26
  __int64 v24; // x19
  char *v25; // x27
  __int64 v26; // x8
  int v27; // w0
  char *v28; // x27
  int v29; // w0
  __int64 v30; // x22
  int v31; // w0
  int v32; // w0
  bool v33; // cf
  __int64 v34; // x27
  int v35; // w0
  int v36; // w4
  int v37; // w0
  __int64 glyph_infos; // x24
  char *v40; // x19
  char *v41; // x19
  size_t v42; // x0
  char *v43; // x28
  _BYTE *v44; // x19
  int v45; // w8
  int v46; // w0
  char *v47; // x27
  int v48; // w0
  _DWORD *v49; // x19
  __int64 v50; // x27
  int v51; // w0
  __int64 v52; // x27
  int v53; // w0
  __int64 v54; // x19
  unsigned int v55; // [xsp+0h] [xbp-530h]
  unsigned int v56; // [xsp+0h] [xbp-530h]
  char v57; // [xsp+4h] [xbp-52Ch]
  __int64 glyph_positions; // [xsp+8h] [xbp-528h]
  __int64 v59; // [xsp+18h] [xbp-518h]
  __int64 v60; // [xsp+18h] [xbp-518h]
  unsigned int v61; // [xsp+24h] [xbp-50Ch]
  char *v62; // [xsp+28h] [xbp-508h]
  char v63; // [xsp+34h] [xbp-4FCh] BYREF
  __int64 v64; // [xsp+38h] [xbp-4F8h] BYREF
  int v65; // [xsp+40h] [xbp-4F0h]
  int v66; // [xsp+44h] [xbp-4ECh]
  _BYTE v67[128]; // [xsp+48h] [xbp-4E8h] BYREF
  char v68; // [xsp+C8h] [xbp-468h] BYREF
  _BYTE v69[1023]; // [xsp+C9h] [xbp-467h] BYREF
  __int64 v70; // [xsp+4C8h] [xbp-68h] BYREF
  int v71; // [xsp+4D0h] [xbp-60h]
  int v72; // [xsp+4D4h] [xbp-5Ch]

  v9 = &v63;
  if ( a6 )
    v9 = a6;
  *v9 = 0;
  v62 = v9;
  if ( *(a1 + 146) )
    v10 = a9;
  else
    v10 = a9 | 2;
  if ( a2 == a3 )
    return 0;
  v13 = a3;
  v14 = a2;
  empty = a7;
  if ( !a7 )
    empty = _hb_font_get_empty();
  v61 = v13;
  if ( a8 == 1246973774 )
  {
    v60 = empty;
    glyph_infos = _hb_buffer_get_glyph_infos(a1, 0);
    glyph_positions = 0;
    if ( (v10 & 2) == 0 )
      glyph_positions = _hb_buffer_get_glyph_positions(a1, 0);
    *v62 = 0;
    if ( v14 >= v13 )
      return v13 - v14;
    v13 = v14;
    v56 = v14;
    while ( 1 )
    {
      if ( v13 )
      {
        v40 = v69;
        v68 = 44;
      }
      else
      {
        v40 = &v68;
      }
      qmemcpy(v40, "{\"g\":", 5);
      v41 = v40 + 1;
      v41[4] = str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15515[4];
      v42 = ____strlen_chk("\"g\":", 5u);
      v43 = &v41[v42];
      if ( (v10 & 4) != 0 )
      {
        v46 = snprintf(&v41[v42], -1, &v70 - v43, "%u", *(glyph_infos + 20LL * v13));
        v47 = &v43[v46 & ~(v46 >> 31)];
        if ( (v10 & 1) == 0 )
          goto LABEL_53;
        goto LABEL_54;
      }
      v44 = v67;
      _hb_font_glyph_to_string(v60, *(glyph_infos + 20LL * v13), v67, 0x80u);
      *v43 = 34;
      while ( 1 )
      {
        v45 = *v44;
        if ( v45 == 34 )
        {
          LOBYTE(v45) = *v44;
          v43[1] = 92;
          v43 += 2;
          goto LABEL_46;
        }
        if ( !*v44 )
          break;
        ++v43;
LABEL_46:
        *v43 = v45;
        ++v44;
      }
      v47 = v43 + 2;
      v43[1] = 34;
      if ( (v10 & 1) == 0 )
      {
LABEL_53:
        v48 = snprintf(v47, -1, &v70 - v47, ",\"cl\":%u", *(glyph_infos + 20LL * v13 + 8));
        v47 += v48 & ~(v48 >> 31);
      }
LABEL_54:
      if ( (v10 & 2) != 0 )
      {
        if ( (v10 & 8) == 0 )
          goto LABEL_59;
LABEL_58:
        _hb_font_get_glyph_extents(v60, *(glyph_infos + 20LL * v13), &v64);
        v51 = snprintf(v47, -1, &v70 - v47, ",\"xb\":%d,\"yb\":%d", v64, HIDWORD(v64));
        v52 = &v47[v51 & ~(v51 >> 31)];
        v53 = snprintf(v52, -1, &v70 - v52, ",\"w\":%d,\"h\":%d", v65, v66);
        v47 = (v52 + (v53 & ~(v53 >> 31)));
        goto LABEL_59;
      }
      v49 = (glyph_positions + 20LL * v13);
      v50 = &v47[snprintf(v47, -1, &v70 - v47, ",\"dx\":%d,\"dy\":%d", v49[2], v49[3])];
      v47 = (v50 + snprintf(v50, -1, &v70 - v50, ",\"ax\":%d,\"ay\":%d", *v49, v49[1]));
      if ( (v10 & 8) != 0 )
        goto LABEL_58;
LABEL_59:
      v54 = v47 - &v68 + 1;
      v33 = a5 >= v54;
      a5 -= v54;
      *v47 = 125;
      if ( a5 == 0 || !v33 )
      {
LABEL_63:
        v14 = v56;
        return v13 - v14;
      }
      __memcpy(a4, &v68, (v47 - &v68) + 1);
      ++v13;
      a4 += (v47 - &v68) + 1;
      *v62 += v54;
      *a4 = 0;
      if ( v13 == v61 )
      {
        v13 = v61;
        goto LABEL_63;
      }
    }
  }
  if ( a8 != 1413830740 )
    return 0;
  v59 = empty;
  v18 = _hb_buffer_get_glyph_infos(a1, 0);
  v19 = 0;
  if ( (v10 & 2) == 0 )
    v19 = _hb_buffer_get_glyph_positions(a1, 0);
  *v62 = 0;
  if ( v14 >= v13 )
    return v13 - v14;
  v20 = 0;
  v21 = v18 + 8;
  v22 = v19 + 8;
  v23 = v14;
  v24 = 20LL * v14;
  v55 = v23;
  v57 = v10;
  do
  {
    if ( v24 == v20 )
    {
      v25 = &v68;
      v26 = v21 + v24;
      if ( (v10 & 4) == 0 )
        goto LABEL_20;
    }
    else
    {
      v25 = v69;
      v68 = 124;
      v26 = v21 + v24;
      if ( (v10 & 4) == 0 )
      {
LABEL_20:
        _hb_font_glyph_to_string(v59, *(v26 - 8), v25, 0x80u);
        v28 = &v25[__strlen(v25)];
        if ( (v10 & 1) != 0 )
          goto LABEL_22;
LABEL_21:
        v29 = snprintf(v28, -1, &v70 - v28, "=%u", *(v21 + v24));
        v28 += v29 & ~(v29 >> 31);
        goto LABEL_22;
      }
    }
    v27 = snprintf(v25, -1, &v70 - v25, "%u", *(v26 - 8));
    v28 = &v25[v27 & ~(v27 >> 31)];
    if ( (v10 & 1) == 0 )
      goto LABEL_21;
LABEL_22:
    if ( (v10 & 2) != 0 )
    {
      if ( (v10 & 8) == 0 )
        goto LABEL_27;
LABEL_26:
      _hb_font_get_glyph_extents(v59, *(v21 + v24 - 8), &v70);
      v32 = snprintf(v28, -1, &v70 - v28, "<%d,%d,%d,%d>", v70, HIDWORD(v70), v71, v72);
      v28 += v32 & ~(v32 >> 31);
      goto LABEL_27;
    }
    v30 = v22 + v24;
    if ( *(v22 + v24) )
    {
      v31 = snprintf(v28, -1, &v70 - v28, "@%d,%d", *(v22 + v24), *(v22 + v24 + 4));
      v28 += v31 & ~(v31 >> 31);
    }
    *v28 = 43;
    v34 = (v28 + 1);
    v35 = snprintf(v34, -1, &v70 - v34, "%d", *(v30 - 8));
    v36 = *(v30 - 4);
    v28 = (v34 + (v35 & ~(v35 >> 31)));
    if ( v36 )
    {
      v37 = snprintf(v28, -1, &v70 - v28, ",%d", v36);
      v28 += v37 & ~(v37 >> 31);
    }
    v10 = v57;
    if ( (v57 & 8) != 0 )
      goto LABEL_26;
LABEL_27:
    v33 = a5 >= (v28 - &v68);
    a5 -= v28 - &v68;
    if ( a5 == 0 || !v33 )
      return v23 - v55;
    __memcpy(a4, &v68, (v28 - &v68));
    ++v23;
    a4 += (v28 - &v68);
    v20 -= 20;
    v21 += 20;
    v22 += 20;
    *v62 += v28 - &v68;
    *a4 = 0;
  }
  while ( v61 != v23 );
  v23 = v61;
  return v23 - v55;
}
