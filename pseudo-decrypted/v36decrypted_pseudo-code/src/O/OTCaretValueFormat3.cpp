//
// Group: OTCaretValueFormat3
// Total functions: 1
//

//----- (00000000009EF0C0) ----------------------------------------------------
__int64 __fastcall OT::CaretValueFormat3::get_caret_value(unsigned __int8 *a1, __int64 a2, int a3)
{
  unsigned __int64 v5; // x22
  __int64 v6; // x21
  __int64 v7; // x23
  int v8; // w8
  int v9; // w10
  __int64 v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x12
  unsigned __int8 *v13; // x11
  unsigned __int8 v14; // w10
  unsigned int v15; // w12
  unsigned int v16; // w12
  unsigned __int8 *v17; // x11
  unsigned int v18; // w13
  unsigned int v19; // w10
  int v20; // w11
  signed int v21; // w10
  __int64 v22; // x11
  __int64 v23; // x21
  __int64 v24; // x23
  int v25; // w8
  __int64 v26; // x11
  unsigned __int64 v27; // x10
  int v28; // w9
  __int64 v29; // x11
  unsigned __int8 *v30; // x11
  unsigned __int8 v31; // w10
  unsigned int v32; // w12
  unsigned int v33; // w12
  unsigned __int8 *v34; // x11
  unsigned int v35; // w13
  unsigned int v36; // w10
  int v37; // w11

  v5 = (a1[2] << 8) | a1[3];
  if ( (a3 & 0xFFFFFFFE) == 4 )
  {
    v6 = *(a2 + 96);
    v7 = *(a2 + 104);
    v8 = *(v6 + 116);
    if ( !v8 )
    {
      hb_face_t::load_upem(*(a2 + 96));
      v8 = *(v6 + 116);
    }
    if ( ((v7 * v5) & 0x8000000000000000LL) == 0LL )
      v9 = 2;
    else
      v9 = -2;
    v10 = (v7 * v5 + v8 / v9) / v8;
    v11 = *(a2 + 112);
    v12 = a1[5] | (a1[4] << 8);
    v13 = &OT::_NullPool;
    if ( v12 )
      v13 = &a1[v12];
    if ( v11 )
    {
      v14 = v13[5];
      if ( (_byteswap_ushort(*(v13 + 2)) - 1) <= 2u )
      {
        v15 = v13[1] | (*v13 << 8);
        if ( v11 >= v15 && (v13[3] | (v13[2] << 8)) >= v11 )
        {
          v16 = v11 - v15;
          v17 = &v13[2 * (v16 >> (4 - v14))];
          v18 = 0xFFFFu >> (16 - (1 << v14));
          v19 = ((v17[7] | (v17[6] << 8)) >> (16 - (((v16 & ~(-1 << (4 - v14))) + 1) << v14))) & v18;
          v20 = v19 >= (v18 + 1) >> 1 ? v18 + 1 : 0;
          v21 = v19 - v20;
          if ( v21 )
          {
            v22 = *(a2 + 104);
LABEL_35:
            v11 = v21 * v22 / v11;
            return (v11 + v10);
          }
        }
      }
      goto LABEL_36;
    }
  }
  else
  {
    v23 = *(a2 + 96);
    v24 = *(a2 + 108);
    v25 = *(v23 + 116);
    if ( !v25 )
    {
      hb_face_t::load_upem(*(a2 + 96));
      v25 = *(v23 + 116);
    }
    v26 = v24 * v5;
    v27 = a1[5] | (a1[4] << 8);
    if ( v26 >= 0 )
      v28 = 2;
    else
      v28 = -2;
    v29 = v26 + v25 / v28;
    v11 = *(a2 + 116);
    v10 = v29 / v25;
    if ( v27 )
      v30 = &a1[v27];
    else
      v30 = &OT::_NullPool;
    if ( v11 )
    {
      v31 = v30[5];
      if ( (_byteswap_ushort(*(v30 + 2)) - 1) <= 2u )
      {
        v32 = v30[1] | (*v30 << 8);
        if ( v11 >= v32 && (v30[3] | (v30[2] << 8)) >= v11 )
        {
          v33 = v11 - v32;
          v34 = &v30[2 * (v33 >> (4 - v31))];
          v35 = 0xFFFFu >> (16 - (1 << v31));
          v36 = ((v34[7] | (v34[6] << 8)) >> (16 - (((v33 & ~(-1 << (4 - v31))) + 1) << v31))) & v35;
          v37 = v36 >= (v35 + 1) >> 1 ? v35 + 1 : 0;
          v21 = v36 - v37;
          if ( v21 )
          {
            v22 = *(a2 + 108);
            goto LABEL_35;
          }
        }
      }
LABEL_36:
      LODWORD(v11) = 0;
    }
  }
  return (v11 + v10);
}
