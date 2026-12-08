//
// Group: OTAnchorFormat3
// Total functions: 1
//

//----- (00000000009CD4C0) ----------------------------------------------------
void __fastcall OT::AnchorFormat3::get_anchor(unsigned __int8 *a1, __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v5; // x23
  __int64 v6; // x24
  int v7; // w8
  unsigned __int64 v12; // x25
  int v13; // w10
  __int64 v14; // x23
  __int64 v15; // x25
  int v16; // w8
  unsigned __int64 v17; // x26
  int v18; // w10
  __int64 v19; // x9
  unsigned __int64 v20; // x11
  unsigned __int8 *v21; // x11
  unsigned __int8 v22; // w10
  unsigned int v23; // w12
  unsigned int v24; // w12
  unsigned __int8 *v25; // x11
  unsigned int v26; // w13
  unsigned int v27; // w10
  unsigned int v28; // w11
  signed int v29; // w10
  __int64 v30; // x9
  __int64 v31; // x9
  unsigned __int64 v32; // x11
  unsigned __int8 *v33; // x10
  unsigned __int8 v34; // w8
  unsigned int v35; // w11
  __int64 v36; // x8
  unsigned int v37; // w11
  unsigned __int8 *v38; // x10
  unsigned int v39; // w12
  unsigned int v40; // w8
  unsigned int v41; // w10

  v5 = *(a2 + 96);
  v6 = *(a2 + 104);
  v7 = *(v5 + 116);
  v12 = (a1[2] << 8) | a1[3];
  if ( !v7 )
  {
    hb_face_t::load_upem(*(a2 + 96));
    v7 = *(v5 + 116);
  }
  if ( ((v12 * v6) & 0x8000000000000000LL) == 0LL )
    v13 = 2;
  else
    v13 = -2;
  *a4 = (v12 * v6 + v7 / v13) / v7;
  v14 = *(a2 + 96);
  v15 = *(a2 + 108);
  v16 = *(v14 + 116);
  v17 = (a1[4] << 8) | a1[5];
  if ( !v16 )
  {
    hb_face_t::load_upem(*(a2 + 96));
    v16 = *(v14 + 116);
  }
  if ( ((v17 * v15) & 0x8000000000000000LL) == 0LL )
    v18 = 2;
  else
    v18 = -2;
  *a5 = (v17 * v15 + v16 / v18) / v16;
  v19 = *(a2 + 112);
  if ( v19 )
  {
    v20 = a1[7] | (a1[6] << 8);
    if ( v20 )
      v21 = &a1[v20];
    else
      v21 = &OT::_NullPool;
    v22 = v21[5];
    if ( (_byteswap_ushort(*(v21 + 2)) - 1) <= 2u
      && (v23 = v21[1] | (*v21 << 8), v19 >= v23)
      && (v21[3] | (v21[2] << 8)) >= v19
      && ((v24 = v19 - v23,
           v25 = &v21[2 * (v24 >> (4 - v22))],
           v26 = 0xFFFFu >> (16 - (1 << v22)),
           v27 = ((v25[7] | (v25[6] << 8)) >> (16 - (((v24 & ~(-1 << (4 - v22))) + 1) << v22))) & v26,
           v27 >= (v26 + 1) >> 1)
        ? (v28 = v26 + 1)
        : (v28 = 0),
          (v29 = v27 - v28) != 0) )
    {
      v30 = v29 * *(a2 + 104) / v19;
    }
    else
    {
      LODWORD(v30) = 0;
    }
    *a4 += v30;
  }
  if ( *(a2 + 116) )
  {
    v31 = *(a2 + 112);
    v32 = a1[9] | (a1[8] << 8);
    v33 = &a1[v32];
    if ( !v32 )
      v33 = &OT::_NullPool;
    if ( v31
      && (v34 = v33[5], (_byteswap_ushort(*(v33 + 2)) - 1) <= 2u)
      && (v35 = v33[1] | (*v33 << 8), v31 >= v35)
      && (v33[3] | (v33[2] << 8)) >= v31 )
    {
      v37 = v31 - v35;
      v38 = &v33[2 * (v37 >> (4 - v34))];
      v39 = 0xFFFFu >> (16 - (1 << v34));
      v40 = ((v38[7] | (v38[6] << 8)) >> (16 - (((v37 & ~(-1 << (4 - v34))) + 1) << v34))) & v39;
      if ( v40 >= (v39 + 1) >> 1 )
        v41 = v39 + 1;
      else
        v41 = 0;
      LODWORD(v36) = v40 - v41;
      if ( v36 )
        v36 = v36 * *(a2 + 104) / v31;
    }
    else
    {
      LODWORD(v36) = 0;
    }
    *a5 += v36;
  }
}
