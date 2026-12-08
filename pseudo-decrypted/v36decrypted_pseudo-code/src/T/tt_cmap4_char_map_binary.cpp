//
// Group: tt_cmap4_char_map_binary
// Total functions: 1
//

//----- (0000000000AA8804) ----------------------------------------------------
FT_UInt __fastcall _tt_cmap4_char_map_binary(TT_CMap cmap, FT_UInt32 *pcharcode, FT_Bool next)
{
  FT_Byte *data; // x10
  unsigned __int64 v4; // x15
  FT_Face face; // x13
  unsigned int v7; // w8
  __int64 v8; // x11
  __int64 v9; // x9
  FT_Bitmap_Size *available_sizes; // x12
  unsigned int v12; // w0
  FT_Byte *v13; // x17
  unsigned __int64 v14; // x26
  unsigned __int64 v15; // x16
  unsigned int v16; // w1
  FT_Byte *v17; // x14
  unsigned __int8 *v18; // x3
  unsigned int v19; // w12
  unsigned int v20; // w5
  unsigned int v21; // w14
  unsigned int v22; // w4
  unsigned __int8 *v23; // x0
  int v24; // w7
  unsigned __int64 v25; // x6
  int v26; // w3
  int v27; // w1
  unsigned __int64 v28; // x1
  unsigned int v29; // w4
  unsigned __int8 *v30; // x15
  int v31; // w15
  FT_UInt result; // w0
  unsigned int v33; // w9
  unsigned int v34; // w23
  int v35; // w4
  __int64 v36; // x28
  unsigned int v37; // w30
  unsigned int v38; // w22
  unsigned int v39; // w24
  __int64 v40; // x21
  __int64 v41; // x25
  __int64 v42; // x24
  bool v43; // zf
  FT_Byte *v44; // x22
  unsigned int v45; // w23
  unsigned int v46; // w5
  FT_Encoding encoding; // w11
  FT_Byte *v48; // x13
  __int64 v49; // x14
  unsigned __int64 v50; // x10
  int v51; // w16
  FT_Byte *v52; // x9
  FT_Byte v53; // w1
  int v54; // w4
  FT_Byte *v55; // x9
  unsigned int v56; // w4
  unsigned __int8 v57; // w1
  int v58; // w3
  unsigned __int8 *v59; // x9
  unsigned int v60; // w3
  unsigned __int8 *v61; // x1
  unsigned __int64 v62; // x2
  unsigned __int8 *v63; // x9
  FT_Byte *v64; // x3
  unsigned int v65; // w25
  unsigned __int8 *v66; // x21
  unsigned __int8 *v67; // x27
  FT_Byte *v68; // x4
  FT_Byte v69; // w9
  int v70; // w30
  __int64 v71; // x14
  unsigned __int64 v72; // x3
  unsigned __int8 *v73; // x6
  FT_Byte *v74; // x25
  FT_Byte v75; // w9
  int v76; // w14
  __int16 v77; // w3
  int v78; // w6
  FT_Byte *v79; // x9
  FT_Byte v80; // w17
  int v81; // w14
  FT_Byte *v82; // x9
  unsigned __int8 v83; // w16
  int v84; // w4
  unsigned __int8 *v85; // x9
  int v86; // w15
  int v87; // w13
  bool v88; // cc

  data = cmap->data;
  v4 = data[7] & 0xFE | (data[6] << 8);
  if ( !v4 )
    return 0;
  face = cmap->cmap.charmap.face;
  v7 = *pcharcode;
  v8 = v4 >> 1;
  v9 = *&cmap->cmap.charmap.face[3].num_fixed_sizes;
  available_sizes = cmap->cmap.charmap.face[3].available_sizes;
  v12 = 0;
  v13 = data + 14;
  if ( next )
    ++v7;
  v14 = available_sizes + v9;
  v15 = v4 + 2;
  v16 = v4 >> 1;
  while ( 1 )
  {
    v17 = &v13[(v16 + v12) & 0xFFFFFFFE];
    v18 = &v17[v15];
    v19 = (v16 + v12) >> 1;
    v20 = v17[v15 + 1] | (v17[v15] << 8);
    v21 = v17[1] | (*v17 << 8);
    v22 = v19;
    if ( v7 >= v20 )
      break;
LABEL_5:
    v16 = v22;
    if ( v12 >= v22 )
      goto LABEL_46;
  }
  if ( v7 > v21 )
  {
    v12 = v19 + 1;
    v22 = v16;
    goto LABEL_5;
  }
  v23 = &v18[v4 + v4];
  v24 = (v18[v4] << 8) | v18[v4 + 1];
  v25 = v23[1] | (*v23 << 8);
  if ( v21 != 0xFFFF || v19 < v8 - 1 || v20 != 0xFFFF )
  {
    v26 = (v18[v4] << 8) | v18[v4 + 1];
    v27 = v23[1] | (*v23 << 8);
    if ( (cmap->flags & 2) == 0 )
      goto LABEL_20;
LABEL_31:
    v33 = v19 + 1;
    if ( v27 == 0xFFFF )
      v34 = v19 + 1;
    else
      v34 = v19;
    if ( v19 )
    {
      v35 = v19 - 1;
      v36 = 2 * (v19 - 1);
      v37 = v13[v36 + 1] | (v13[v36] << 8);
      if ( v7 <= v37 )
      {
        v64 = &v13[v15];
        v65 = 2 * v19 - 4;
        v38 = v19;
        while ( 1 )
        {
          v66 = &v64[v36];
          v67 = &v64[v36 + v4];
          v23 = &v67[v4];
          v39 = v37;
          v27 = v67[v4 + 1] | (v67[v4] << 8);
          if ( v27 != 0xFFFF )
            v34 = v35;
          if ( !v35 )
            break;
          v36 = v65;
          v68 = &v13[v65];
          v69 = *v68;
          v70 = v68[1];
          v35 = --v38 - 1;
          v65 -= 2;
          v37 = v70 & 0xFFFF00FF | (v69 << 8);
          if ( v7 > v37 )
            goto LABEL_79;
        }
        v38 = 0;
LABEL_79:
        v29 = v66[1] | (*v66 << 8);
        v26 = (*v67 << 8) | v67[1];
        v33 = v19 + 1;
        if ( v34 != v19 + 1 )
        {
LABEL_80:
          v19 = v34;
          if ( v34 == v38 )
          {
LABEL_81:
            v21 = v39;
            if ( !v27 )
              goto LABEL_96;
            goto LABEL_22;
          }
LABEL_95:
          v79 = &v13[2 * v19];
          v80 = *v79;
          v81 = v79[1];
          v82 = &v79[v15];
          v83 = *v82;
          v84 = v82[1];
          v85 = &v82[v4];
          v23 = &v85[v4];
          v29 = v84 & 0xFFFF00FF | (v83 << 8);
          v21 = v81 & 0xFFFF00FF | (v80 << 8);
          v26 = (*v85 << 8) | v85[1];
          v27 = v23[1] | (*v23 << 8);
          if ( !v27 )
            goto LABEL_96;
LABEL_22:
          v30 = &v23[2 * (v7 - v29) + v27];
          if ( !next || v30 <= v14 )
          {
            v31 = v30[1] | (*v30 << 8);
            if ( v31 )
            {
              if ( (v31 + v26) >= LODWORD(face->num_glyphs) )
                result = 0;
              else
                result = (v31 + v26);
              if ( !next )
                return result;
              goto LABEL_48;
            }
          }
          goto LABEL_46;
        }
      }
      else
      {
        v38 = v19;
        v29 = v20;
        v39 = v21;
        if ( v34 != v33 )
          goto LABEL_80;
      }
    }
    else
    {
      v38 = 0;
      v39 = v21;
      v29 = v20;
      if ( v34 != v33 )
        goto LABEL_80;
    }
    if ( v38 == v19 )
      v21 = v39;
    if ( v33 >= v8 )
      goto LABEL_46;
    v40 = v19 + 1;
    v41 = 2 * v40;
    v42 = (2 * v40) & 0xFFFFFFFELL;
    v43 = v38 == v19;
    v44 = &v13[v42];
    v23 = &v13[v42 + v15];
    if ( !v43 )
    {
      v29 = v20;
      v27 = v25;
      v26 = v24;
    }
    v45 = v23[1] | (*v23 << 8);
    if ( v7 >= v45 )
    {
      ++v40;
      v71 = v41 + 2;
      v72 = &v13[v15 + v4];
      v46 = v19;
      while ( 1 )
      {
        v73 = (v72 + v42);
        v23 = (v72 + v42 + v4);
        v74 = v44;
        v27 = v23[1] | (*v23 << 8);
        if ( v27 != 0xFFFF )
          v46 = v40 - 1;
        v29 = v45;
        if ( v8 == v40 )
          break;
        v42 = v71 & 0xFFFFFFFE;
        v44 = &v13[v42];
        v23 = &v44[v15];
        ++v40;
        v71 += 2;
        v45 = v44[v15 + 1] | (v44[v15] << 8);
        if ( v7 < v45 )
        {
          v75 = *v74;
          v76 = v74[1];
          v77 = *v73;
          v78 = v73[1];
          LODWORD(v40) = v40 - 1;
          goto LABEL_90;
        }
      }
      v75 = *v44;
      v76 = v44[1];
      v77 = *v73;
      v78 = v73[1];
LABEL_90:
      v21 = v76 & 0xFFFF00FF | (v75 << 8);
      v26 = (v77 << 8) | v78;
    }
    else
    {
      v46 = v19;
    }
    if ( v46 == v19 )
    {
      result = 0;
      v19 = v40 - 1;
      if ( !next )
        return result;
      goto LABEL_48;
    }
    v19 = v46;
    v39 = v21;
    if ( v46 == v40 - 1 )
      goto LABEL_81;
    goto LABEL_95;
  }
  v26 = (v18[v4] << 8) | v18[v4 + 1];
  v27 = v23[1] | (*v23 << 8);
  if ( v25 )
  {
    v28 = &v23[v25 + 2];
    if ( v28 > v14 )
      v26 = 1;
    else
      v26 = v24;
    if ( v28 <= v14 )
      v27 = v23[1] | (*v23 << 8);
    else
      v27 = 0;
  }
  if ( (cmap->flags & 2) != 0 )
    goto LABEL_31;
LABEL_20:
  if ( v27 == 0xFFFF )
  {
LABEL_46:
    result = 0;
    goto LABEL_47;
  }
  v29 = v20;
  if ( v27 )
    goto LABEL_22;
LABEL_96:
  v86 = v26 + v7;
  result = (v26 + v7);
  if ( !next || result < LODWORD(face->num_glyphs) )
  {
LABEL_47:
    if ( !next )
      return result;
    goto LABEL_48;
  }
  v87 = v21 + v26;
  if ( (v86 & 0x80000000) == 0 || v87 < 0 )
  {
    v88 = v87 > 0xFFFF && v86 < 0x10000;
    result = 0;
    if ( v88 )
      v7 = 0x10000 - v26;
    if ( !next )
      return result;
  }
  else
  {
    result = 0;
    v7 = -v26;
    if ( !next )
      return result;
  }
LABEL_48:
  if ( v7 > v21 && ++v19 == v8 )
    return 0;
  encoding = cmap[1].cmap.charmap.encoding;
  if ( encoding <= v19 )
  {
LABEL_60:
    if ( !result )
      return result;
  }
  else
  {
    v48 = data + 14;
    v49 = (2 * encoding);
    v50 = v19;
    v51 = 2 * v19;
    while ( 1 )
    {
      v52 = &v48[v51 & 0xFFFFFFFE];
      v53 = *v52;
      v54 = v52[1];
      v55 = &v52[(v49 + 2)];
      v56 = v54 & 0xFFFF00FF | (v53 << 8);
      HIDWORD(cmap[1].cmap.clazz) = v56;
      v57 = *v55;
      v58 = v55[1];
      v59 = &v55[v49];
      v60 = v58 & 0xFFFF00FF | (v57 << 8);
      LODWORD(cmap[1].cmap.clazz) = v60;
      v61 = &v59[v49];
      LODWORD(cmap[1].data) = (*v59 << 8) | v59[1];
      v62 = v59[v49 + 1] | (v59[v49] << 8);
      if ( v56 == 0xFFFF && v50 >= (encoding - 1) && v60 == 0xFFFF )
      {
        if ( !v62 )
          goto LABEL_64;
        if ( &v61[v62 + 2] > v14 )
          break;
      }
      if ( v62 != 0xFFFF )
      {
        if ( v62 )
        {
          v63 = &v61[v62];
          goto LABEL_72;
        }
LABEL_64:
        v63 = 0;
        goto LABEL_72;
      }
      ++v50;
      v51 += 2;
      if ( encoding == v50 )
        goto LABEL_60;
    }
    v63 = 0;
    LODWORD(cmap[1].data) = 1;
LABEL_72:
    *&cmap[1].flags = v63;
    *&cmap[1].cmap.charmap.platform_id = v50;
    LODWORD(cmap[1].cmap.charmap.face) = v7;
    if ( result )
    {
      HIDWORD(cmap[1].cmap.charmap.face) = result;
    }
    else
    {
      LODWORD(cmap[1].cmap.charmap.face) = v7;
      _tt_cmap4_next(cmap);
      result = HIDWORD(cmap[1].cmap.charmap.face);
      if ( !result )
        return result;
      v7 = cmap[1].cmap.charmap.face;
    }
  }
  *pcharcode = v7;
  return result;
}
