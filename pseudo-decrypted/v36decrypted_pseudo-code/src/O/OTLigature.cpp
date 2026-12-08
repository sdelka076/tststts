//
// Group: OTLigature
// Total functions: 1
//

//----- (00000000009C43C0) ----------------------------------------------------
__int64 __fastcall OT::Ligature::apply(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x20
  void *v5; // x2
  char matched; // w8
  __int64 result; // x0
  int v8; // w19
  char v9; // w26
  unsigned __int8 v10; // w23
  int v11; // w22
  __int64 v12; // x19
  unsigned int v13; // w22
  char v14; // w23
  int v15; // w9
  char v16; // w8
  __int64 v17; // x8
  __int64 v18; // x8
  char v19; // t1
  char v20; // w24
  bool v21; // zf
  int v22; // w25
  __int64 v23; // x8
  _WORD *v24; // x8
  char v25; // w9
  __int16 v26; // t1
  int v27; // w9
  unsigned int v28; // w8
  __int64 v29; // x21
  unsigned int v30; // w27
  __int64 v31; // x9
  char v32; // w10
  unsigned int v33; // w24
  unsigned int v35; // w28
  __int64 v36; // x8
  int v37; // w9
  __int128 v38; // q0
  __int64 v39; // x8
  unsigned int v40; // w9
  char v41; // w24
  int v42; // w8
  __int64 v43; // x8
  unsigned int v44; // w9
  __int64 v45; // x8
  int v46; // w9
  __int128 v47; // q0
  __int64 v48; // x8
  unsigned __int64 v49; // x10
  __int64 v50; // x11
  __int64 v51; // x12
  unsigned int v52; // w13
  unsigned int v53; // w13
  int v54; // [xsp+8h] [xbp-168h]
  _DWORD v55[64]; // [xsp+Ch] [xbp-164h] BYREF
  __int64 v56; // [xsp+10Ch] [xbp-64h] BYREF
  _BYTE v57[12]; // [xsp+114h] [xbp-5Ch] BYREF

  v2 = a1[3] | (a1[2] << 8);
  if ( !v2 )
    return 0;
  if ( v2 == 1 )
  {
    v8 = a1[1] | (*a1 << 8);
    OT::hb_apply_context_t::_set_glyph_props(a2, v8, 0, 0, 0);
    hb_buffer_t::replace_glyph(*(a2 + 24), v8);
    return 1;
  }
  if ( (a1[3] | (a1[2] << 8)) >= 2u )
    v5 = a1 + 4;
  else
    v5 = &OT::_NullPool;
  v57[0] = 0;
  v56 = 0;
  matched = OT::match_input(a2, v2, v5, OT::match_glyph, 0, &v56, v55, v57, &v56 + 1);
  result = 0;
  if ( (matched & 1) != 0 )
  {
    v9 = BYTE4(v56);
    v10 = *a1;
    v11 = a1[1];
    v12 = *(a2 + 24);
    v54 = v57[0];
    if ( v56 >= 2 )
      hb_buffer_t::merge_clusters_impl(v12, *(v12 + 148), *(v12 + 148) + v56);
    v13 = v11 & 0xFFFF00FF | (v10 << 8);
    if ( v54 )
    {
      v14 = 0;
    }
    else
    {
      v15 = *(v12 + 192);
      v16 = 32 * v15 - 32;
      do
      {
        v21 = (v15++ & 7) == 0;
        v16 += 32;
      }
      while ( v21 );
      v14 = v16 & 0xE0;
      *(v12 + 192) = v15;
    }
    v17 = *(v12 + 168) + 20LL * *(v12 + 148);
    v19 = *(v17 + 12);
    v18 = v17 + 12;
    v20 = *(v18 + 2);
    v21 = (v19 & 4) == 0 || (v20 & 0x10) == 0;
    if ( v21 )
      v22 = 1;
    else
      v22 = v20 & 0xF;
    if ( !v54 )
    {
      *(v18 + 2) = v14 | v9 & 0xF | 0x10;
      v23 = *(v12 + 168) + 20LL * *(v12 + 148);
      v26 = *(v23 + 16);
      v24 = (v23 + 16);
      v25 = v26;
      if ( (v26 & 0x1F) == 0xC )
        *v24 = v25 & 0xE0 | 7;
    }
    OT::hb_apply_context_t::_set_glyph_props(a2, v13, 4 * (v54 == 0), 1, 0);
    hb_buffer_t::replace_glyph(*(a2 + 24), v13);
    v27 = -v22;
    v28 = *(v12 + 148);
    v29 = 1;
    v30 = v22;
    while ( 1 )
    {
      v35 = v55[v29];
      if ( v28 < v35 )
      {
        if ( v54 )
        {
          while ( 1 )
          {
            if ( *(v12 + 144) )
              goto LABEL_27;
            if ( *(v12 + 145) )
            {
              if ( *(v12 + 176) != *(v12 + 168) || (v40 = v28, *(v12 + 156) != v28) )
              {
                if ( (hb_buffer_t::make_room_for(v12, 1, 1) & 1) == 0 )
                {
                  v28 = *(v12 + 148);
                  goto LABEL_44;
                }
                v36 = *(v12 + 168) + 20LL * *(v12 + 148);
                v37 = *(v36 + 16);
                v38 = *v36;
                v39 = *(v12 + 176) + 20LL * *(v12 + 156);
                *(v39 + 16) = v37;
                *v39 = v38;
                v40 = *(v12 + 156);
                v28 = *(v12 + 148);
              }
              *(v12 + 156) = v40 + 1;
            }
            *(v12 + 148) = ++v28;
LABEL_44:
            if ( v28 >= v35 )
              goto LABEL_27;
          }
        }
        v41 = v22 + v27;
        if ( !*(v12 + 144) )
          break;
      }
LABEL_27:
      ++v29;
      v31 = *(v12 + 168) + 20LL * v28;
      v32 = *(v31 + 12);
      v33 = *(v31 + 14);
      *(v12 + 148) = ++v28;
      if ( (v32 & 4) == 0 || (v33 & 0x10) == 0 )
        v30 = 1;
      else
        v30 = v33 & 0xF;
      LOBYTE(v22) = v30 + v22;
      v27 = -v30;
      if ( v29 == v2 )
      {
        result = 1;
        if ( v33 >> 5 && !v54 )
        {
          v49 = *(v12 + 148);
          if ( v49 < *(v12 + 152) )
          {
            v50 = 20 * v49 + 14;
            result = 1;
            while ( 1 )
            {
              v51 = *(v12 + 168);
              v52 = *(v51 + v50);
              if ( v33 >> 5 != v52 >> 5 )
                break;
              v53 = (v52 & 0x10) != 0 ? 0 : v52 & 0xF;
              if ( !v53 )
                break;
              if ( v30 <= v53 )
                LOBYTE(v53) = v30;
              *(v51 + v50) = (v22 - v30 + v53) & 0xF | v14;
              ++v49;
              v50 += 20;
              if ( v49 >= *(v12 + 152) )
                return result;
            }
          }
          return 1;
        }
        return result;
      }
    }
    while ( 1 )
    {
      v43 = *(v12 + 168) + 20LL * v28;
      if ( (*(v43 + 14) & 0x10) != 0 )
        v44 = 0;
      else
        v44 = *(v43 + 14) & 0xF;
      if ( !v44 )
        v44 = v30;
      if ( v44 >= v30 )
        LOBYTE(v44) = v30;
      *(v43 + 14) = (v41 + v44) & 0xF | v14;
      if ( !*(v12 + 145) )
        goto LABEL_51;
      if ( *(v12 + 176) == *(v12 + 168) )
      {
        v42 = *(v12 + 156);
        if ( v42 == *(v12 + 148) )
          goto LABEL_50;
      }
      if ( (hb_buffer_t::make_room_for(v12, 1, 1) & 1) != 0 )
        break;
      v28 = *(v12 + 148);
      if ( v28 >= v35 )
        goto LABEL_27;
LABEL_52:
      if ( *(v12 + 144) )
        goto LABEL_27;
    }
    v45 = *(v12 + 168) + 20LL * *(v12 + 148);
    v46 = *(v45 + 16);
    v47 = *v45;
    v48 = *(v12 + 176) + 20LL * *(v12 + 156);
    *(v48 + 16) = v46;
    *v48 = v47;
    v42 = *(v12 + 156);
LABEL_50:
    *(v12 + 156) = v42 + 1;
LABEL_51:
    v28 = *(v12 + 148) + 1;
    *(v12 + 148) = v28;
    if ( v28 >= v35 )
      goto LABEL_27;
    goto LABEL_52;
  }
  return result;
}
// 9C45C8: conditional instruction was optimized away because w20.4>=2u
