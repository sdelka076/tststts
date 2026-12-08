//
// Group: initial_reordering
// Total functions: 2
//

//----- (00000000005FFE4C) ----------------------------------------------------
void __fastcall initial_reordering(__int64 a1, _QWORD *a2, int32x2_t *a3)
{
  __int64 *v3; // x24
  __int64 v5; // x8
  unsigned int v6; // w25
  __int64 v7; // x10
  unsigned __int64 v8; // x28
  __int64 v9; // x27
  __int64 v10; // x22
  char v11; // w8
  unsigned __int64 v12; // x8
  unsigned int v13; // w9
  unsigned __int64 v14; // x21
  __int64 v15; // x20
  unsigned __int64 v16; // x26
  unsigned __int64 v17; // x8
  __int64 v18; // x20
  unsigned __int64 v19; // x26
  __int64 v20; // x20
  unsigned __int64 v21; // x26
  unsigned __int64 v22; // x8
  __int64 v23; // x20
  unsigned __int64 v24; // x26
  __int64 v25; // x20
  unsigned __int64 v26; // x26
  unsigned __int64 v27; // x8
  __int64 v28; // x20
  unsigned __int64 v29; // x26
  __int64 v30; // x2
  unsigned int v31; // w20
  __int64 v32; // x9
  _BYTE *v33; // x8
  unsigned __int32 v34; // w10
  unsigned __int32 v35; // w8
  int v36; // w22
  unsigned __int64 v37; // x9
  unsigned __int64 v38; // x12
  int v39; // w21
  __int64 v40; // x8
  int v41; // w9
  __int128 v42; // q0
  __int64 v43; // x8
  unsigned __int32 v44; // w9
  __int64 v45; // x11
  __int64 v46; // x8
  int v47; // w9
  __int128 v48; // q0
  __int64 v49; // x8
  unsigned __int32 v50; // w9
  unsigned __int64 v51; // x10
  __int64 v52; // x12
  int v53; // w8
  unsigned __int8 *v54; // x11
  int v55; // w10
  int v56; // t1
  unsigned int v57; // w23
  unsigned int v58; // w9
  int v59; // w8
  __int64 v60; // x24
  unsigned int v61; // w8
  unsigned int v62; // w22
  unsigned __int64 v63; // x10
  unsigned int v64; // w12
  __int64 v67; // [xsp+18h] [xbp-98h]
  unsigned int v68; // [xsp+20h] [xbp-90h] BYREF
  unsigned int v69; // [xsp+24h] [xbp-8Ch] BYREF
  unsigned int v70[2]; // [xsp+28h] [xbp-88h] BYREF
  __int128 v71; // [xsp+30h] [xbp-80h] BYREF
  int v72; // [xsp+40h] [xbp-70h]
  _BYTE v73[20]; // [xsp+48h] [xbp-68h] BYREF
  int v74; // [xsp+5Ch] [xbp-54h] BYREF

  v3 = *(a1 + 1064);
  v5 = *v3;
  if ( *(*v3 + 12) == 2 )
  {
    v68 = *(v3 + 3);
    v6 = v68;
    if ( v68 == -1 )
    {
      v30 = *(v5 + 8);
      if ( v30 && (v68 = 0, (*(a2[15] + 328LL))(a2, a2[16], v30, &v68, *(a2[15] + 104LL))) )
      {
        v6 = v68;
        *(v3 + 3) = v68;
        if ( v6 )
        {
LABEL_4:
          v7 = a3[19].n64_u32[0];
          if ( v7 )
          {
            v8 = a3[21].n64_u64[0];
            v9 = 0;
            v10 = a2[12];
            v67 = a3[19].n64_u32[0];
            while ( 1 )
            {
              v12 = v8 + 20 * v9;
              if ( *(v12 + 19) != 4 )
                goto LABEL_8;
              v13 = *(v8 + 20 * v9);
              v70[1] = v6;
              v14 = v12 + 16;
              v69 = v6;
              v70[0] = v13;
              if ( *(v3 + 14) )
              {
                v15 = 0;
                v16 = 0;
                do
                {
                  if ( hb_ot_layout_lookup_would_substitute_fast(v10, *(v3[6] + v15), &v69, 2, *(v3 + 60)) )
                    goto LABEL_6;
                  v17 = *(v3 + 14);
                  ++v16;
                  v15 += 8;
                }
                while ( v16 < v17 );
                if ( v17 )
                {
                  v18 = 0;
                  v19 = 0;
                  while ( !hb_ot_layout_lookup_would_substitute_fast(v10, *(v3[6] + v18), v70, 2, *(v3 + 60)) )
                  {
                    ++v19;
                    v18 += 8;
                    if ( v19 >= *(v3 + 14) )
                      goto LABEL_18;
                  }
LABEL_6:
                  v11 = 8;
                  goto LABEL_7;
                }
              }
LABEL_18:
              if ( *(v3 + 18) )
                break;
LABEL_26:
              if ( *(v3 + 10) )
              {
                v25 = 0;
                v26 = 0;
                while ( !hb_ot_layout_lookup_would_substitute_fast(v10, *(v3[4] + v25), &v69, 2, *(v3 + 44)) )
                {
                  v27 = *(v3 + 10);
                  ++v26;
                  v25 += 8;
                  if ( v26 >= v27 )
                  {
                    if ( !v27 )
                      goto LABEL_34;
                    v28 = 0;
                    v29 = 0;
                    while ( !hb_ot_layout_lookup_would_substitute_fast(v10, *(v3[4] + v28), v70, 2, *(v3 + 44)) )
                    {
                      ++v29;
                      v28 += 8;
                      if ( v29 >= *(v3 + 10) )
                        goto LABEL_34;
                    }
                    break;
                  }
                }
LABEL_35:
                v11 = 11;
                goto LABEL_7;
              }
LABEL_34:
              v11 = 4;
LABEL_7:
              v7 = v67;
              *(v14 + 3) = v11;
LABEL_8:
              if ( ++v9 == v7 )
                goto LABEL_41;
            }
            v20 = 0;
            v21 = 0;
            while ( !hb_ot_layout_lookup_would_substitute_fast(v10, *(v3[8] + v20), &v69, 2, *(v3 + 76)) )
            {
              v22 = *(v3 + 18);
              ++v21;
              v20 += 8;
              if ( v21 >= v22 )
              {
                if ( !v22 )
                  goto LABEL_26;
                v23 = 0;
                v24 = 0;
                while ( !hb_ot_layout_lookup_would_substitute_fast(v10, *(v3[8] + v23), v70, 2, *(v3 + 76)) )
                {
                  ++v24;
                  v23 += 8;
                  if ( v24 >= *(v3 + 18) )
                    goto LABEL_26;
                }
                goto LABEL_35;
              }
            }
            goto LABEL_35;
          }
        }
      }
      else
      {
        v68 = 0;
        *(v3 + 3) = 0;
      }
    }
    else if ( v68 )
    {
      goto LABEL_4;
    }
  }
LABEL_41:
  v31 = a3[19].n64_u32[0];
  if ( v31 )
  {
    v32 = a3[19].n64_u32[0];
    v33 = (a3[21].n64_u64[0] + 15);
    while ( (*v33 & 0xF) != 4 )
    {
      --v32;
      v33 += 20;
      if ( !v32 )
        goto LABEL_79;
    }
    v74 = 0;
    if ( (*(a2[15] + 328LL))(a2, a2[16], 9676, &v74, *(a2[15] + 104LL)) )
    {
      *&v73[4] = 0u;
      *v73 = 9676;
      set_indic_properties(v73);
      *v73 = v74;
      hb_buffer_t::clear_output(a3);
      v34 = a3[19].n64_u32[0];
      a3[18].n64_u32[1] = 0;
      if ( v34 )
      {
        v35 = 0;
        v36 = 0;
        while ( 1 )
        {
          if ( a3[18].n64_u8[0] )
            goto LABEL_77;
          v37 = a3[21].n64_u64[0];
          v38 = v37 + 20LL * v35;
          v39 = *(v38 + 15);
          if ( v36 != v39 && (v39 & 0xF) == 4 )
          {
            v45 = v35;
            v71 = *v73;
            v72 = *&v73[16];
            *(&v71 + 4) = *(v37 + 20LL * v35 + 4);
            HIBYTE(v71) = *(v38 + 15);
            if ( v35 >= v34 || v39 != *(v38 + 15) )
            {
LABEL_76:
              hb_buffer_t::output_info(a3, &v71);
              v36 = v39;
              goto LABEL_59;
            }
            while ( 2 )
            {
              if ( *(v37 + 20 * v45 + 18) != 15 )
                goto LABEL_76;
              if ( a3[18].n64_u8[1] )
              {
                if ( a3[22].n64_u64[0] == v37 )
                {
                  v50 = v35;
                  if ( a3[19].n64_u32[1] == v35 )
                  {
LABEL_69:
                    a3[19].n64_u32[1] = v50 + 1;
                    goto LABEL_70;
                  }
                }
                if ( (hb_buffer_t::make_room_for(a3, 1, 1) & 1) != 0 )
                {
                  v46 = a3[21].n64_u64[0] + 20LL * a3[18].n64_u32[1];
                  v47 = *(v46 + 16);
                  v48 = *v46;
                  v49 = a3[22].n64_u64[0] + 20LL * a3[19].n64_u32[1];
                  *(v49 + 16) = v47;
                  *v49 = v48;
                  v50 = a3[19].n64_u32[1];
                  v35 = a3[18].n64_u32[1];
                  goto LABEL_69;
                }
                v35 = a3[18].n64_u32[1];
              }
              else
              {
LABEL_70:
                a3[18].n64_u32[1] = ++v35;
              }
              if ( v35 >= a3[19].n64_u32[0] )
                goto LABEL_76;
              if ( a3[18].n64_u8[0] )
                goto LABEL_76;
              v37 = a3[21].n64_u64[0];
              v45 = v35;
              if ( v39 != *(v37 + 20LL * v35 + 15) )
                goto LABEL_76;
              continue;
            }
          }
          if ( !a3[18].n64_u8[1] )
            goto LABEL_58;
          if ( a3[22].n64_u64[0] == v37 )
          {
            v44 = v35;
            if ( a3[19].n64_u32[1] == v35 )
              goto LABEL_57;
          }
          if ( (hb_buffer_t::make_room_for(a3, 1, 1) & 1) != 0 )
            break;
LABEL_59:
          v35 = a3[18].n64_u32[1];
          v34 = a3[19].n64_u32[0];
          if ( v35 >= v34 )
            goto LABEL_77;
        }
        v40 = a3[21].n64_u64[0] + 20LL * a3[18].n64_u32[1];
        v41 = *(v40 + 16);
        v42 = *v40;
        v43 = a3[22].n64_u64[0] + 20LL * a3[19].n64_u32[1];
        *(v43 + 16) = v41;
        *v43 = v42;
        v44 = a3[19].n64_u32[1];
        v35 = a3[18].n64_u32[1];
LABEL_57:
        a3[19].n64_u32[1] = v44 + 1;
LABEL_58:
        a3[18].n64_u32[1] = v35 + 1;
        goto LABEL_59;
      }
LABEL_77:
      hb_buffer_t::swap_buffers(a3);
    }
    v31 = a3[19].n64_u32[0];
    if ( v31 )
    {
LABEL_79:
      v51 = a3[21].n64_u64[0];
      v52 = 0;
      v53 = *(v51 + 15);
      v54 = (v51 + 35);
      do
      {
        v55 = v52;
        if ( v31 - 1 == v52 )
          break;
        v56 = *v54;
        v54 += 20;
        ++v52;
      }
      while ( v53 == v56 );
      v57 = 0;
      v58 = v55 + 1;
      LOBYTE(v59) = *(a3[21].n64_u64[0] + 15);
      while ( 1 )
      {
        v60 = a2[12];
        v61 = v59 & 0xF;
        v62 = v58;
        if ( v61 < 2 )
          goto LABEL_90;
        if ( v61 == 2 || v61 == 4 )
          break;
LABEL_91:
        v63 = a3[21].n64_u64[0];
        v64 = v62 + 1;
        v59 = *(v63 + 20LL * v62 + 15);
        do
        {
          v58 = v64;
          if ( v64 >= a3[19].n64_u32[0] )
            break;
          ++v64;
        }
        while ( v59 == *(v63 + 20LL * v58 + 15) );
        v57 = v62;
        if ( v62 >= v31 )
          return;
      }
      if ( hb_options )
      {
        if ( (hb_options & 2) != 0 )
          goto LABEL_89;
      }
      else
      {
        _hb_options_init();
        if ( (hb_options & 2) != 0 )
        {
LABEL_89:
          if ( *(a3[21].n64_u64[0] + 20LL * (v62 - 1) + 18) == 12 )
            goto LABEL_91;
        }
      }
LABEL_90:
      initial_reordering_consonant_syllable(a1, v60, a3, v57, v62);
      goto LABEL_91;
    }
  }
}
// 600120: conditional instruction was optimized away because w20.4!=0
// 600390: conditional instruction was optimized away because w20.4!=0

//----- (000000000090DEEC) ----------------------------------------------------
void __fastcall initial_reordering(__int64 a1, __int64 a2, int32x2_t *a3)
{
  unsigned int v3; // w22
  __int64 v5; // x9
  _BYTE *v6; // x8
  unsigned __int32 v7; // w8
  unsigned __int32 v8; // w8
  int v9; // w21
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x10
  int v12; // w22
  __int64 v13; // x8
  int v14; // w9
  __int128 v15; // q0
  __int64 v16; // x8
  unsigned __int32 v17; // w9
  unsigned __int64 v18; // x10
  __int64 v19; // x12
  int v20; // w8
  unsigned __int8 *v21; // x10
  int v22; // w11
  int v23; // t1
  unsigned __int64 v24; // x8
  unsigned int v25; // w1
  unsigned int v26; // w10
  unsigned __int32 v27; // w9
  unsigned int v28; // w21
  unsigned __int64 v29; // x10
  int v30; // w11
  unsigned int v31; // w12
  int v32; // w11
  unsigned int v33; // w9
  _BYTE *v34; // x9
  unsigned int v35; // w11
  unsigned __int64 v36; // x12
  unsigned __int64 v37; // x13
  _BYTE *v38; // x15
  unsigned __int64 v39; // x16
  unsigned __int64 v40; // x12
  _BYTE *v41; // x10
  unsigned __int64 v42; // x11
  unsigned __int64 v43; // x14
  _BYTE *v44; // x14
  unsigned __int64 v45; // x15
  unsigned __int64 v46; // x10
  _BYTE *v47; // x11
  unsigned __int64 v48; // x9
  unsigned __int64 v49; // x10
  unsigned __int64 v50; // x8
  _BYTE *v51; // x9
  int v52; // w10
  int v53; // w11
  int v54; // w11
  unsigned int v55; // w12
  __int128 v56; // [xsp+0h] [xbp-80h] BYREF
  int v57; // [xsp+10h] [xbp-70h]
  _BYTE v58[20]; // [xsp+18h] [xbp-68h] BYREF
  int v59; // [xsp+2Ch] [xbp-54h] BYREF

  v3 = a3[19].n64_u32[0];
  if ( v3 )
  {
    v5 = a3[19].n64_u32[0];
    v6 = (a3[21].n64_u64[0] + 15);
    while ( (*v6 & 0xF) != 2 )
    {
      --v5;
      v6 += 20;
      if ( !v5 )
        goto LABEL_24;
    }
    v59 = 0;
    if ( (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 9676, &v59, *(*(a2 + 120) + 104LL)) )
    {
      *&v58[4] = 0u;
      *v58 = 9676;
      set_myanmar_properties(v58);
      *v58 = v59;
      hb_buffer_t::clear_output(a3);
      v7 = a3[19].n64_u32[0];
      a3[18].n64_u32[1] = 0;
      if ( v7 )
      {
        v8 = 0;
        v9 = 0;
        while ( 1 )
        {
          if ( a3[18].n64_u8[0] )
            goto LABEL_22;
          v10 = a3[21].n64_u64[0];
          v11 = v10 + 20LL * v8;
          v12 = *(v11 + 15);
          if ( v9 != v12 && (v12 & 0xF) == 2 )
          {
            v56 = *v58;
            v57 = *&v58[16];
            *(&v56 + 4) = *(v10 + 20LL * v8 + 4);
            HIBYTE(v56) = *(v11 + 15);
            hb_buffer_t::output_info(a3, &v56);
            v9 = v12;
            goto LABEL_19;
          }
          if ( !a3[18].n64_u8[1] )
            goto LABEL_18;
          if ( a3[22].n64_u64[0] == v10 )
          {
            v17 = v8;
            if ( a3[19].n64_u32[1] == v8 )
              goto LABEL_17;
          }
          if ( (hb_buffer_t::make_room_for(a3, 1, 1) & 1) != 0 )
            break;
LABEL_19:
          v8 = a3[18].n64_u32[1];
          if ( v8 >= a3[19].n64_u32[0] )
            goto LABEL_22;
        }
        v13 = a3[21].n64_u64[0] + 20LL * a3[18].n64_u32[1];
        v14 = *(v13 + 16);
        v15 = *v13;
        v16 = a3[22].n64_u64[0] + 20LL * a3[19].n64_u32[1];
        *(v16 + 16) = v14;
        *v16 = v15;
        v17 = a3[19].n64_u32[1];
        v8 = a3[18].n64_u32[1];
LABEL_17:
        a3[19].n64_u32[1] = v17 + 1;
LABEL_18:
        a3[18].n64_u32[1] = v8 + 1;
        goto LABEL_19;
      }
LABEL_22:
      hb_buffer_t::swap_buffers(a3);
    }
    v3 = a3[19].n64_u32[0];
    if ( v3 )
    {
LABEL_24:
      v18 = a3[21].n64_u64[0];
      v19 = 0;
      v20 = *(v18 + 15);
      v21 = (v18 + 35);
      do
      {
        v22 = v19;
        if ( v3 - 1 == v19 )
          break;
        v23 = *v21;
        v21 += 20;
        ++v19;
      }
      while ( v20 == v23 );
      v24 = a3[21].n64_u64[0];
      v25 = 0;
      v26 = v22 + 1;
      v27 = v3;
      do
      {
        v28 = v26;
        if ( (*(v24 + 20LL * v25 + 15) & 0xD | 2) != 2 )
          goto LABEL_85;
        v29 = v25;
        if ( v25 + 3 <= v28 && *(v24 + 20LL * v25 + 18) == 16 && *(v24 + 20LL * (v25 + 1) + 18) == 18 )
        {
          v30 = *(v24 + 20LL * (v25 + 2) + 18);
          if ( v30 == 4 )
            v31 = v25 + 3;
          else
            v31 = v25;
          if ( v30 == 4 )
            v32 = 3;
          else
            v32 = 0;
        }
        else
        {
          v32 = 0;
          v31 = v25;
        }
        v33 = v25;
        if ( v31 < v28 )
        {
          v34 = (v24 + 20LL * v31 + 18);
          if ( (*(v24 + 20LL * v31 + 12) & 0x20) == 0 )
          {
LABEL_44:
            if ( ((1 << *v34) & 0x31806) != 0 )
            {
              v33 = v31;
              goto LABEL_47;
            }
          }
          while ( 1 )
          {
            ++v31;
            v34 += 20;
            if ( v28 == v31 )
              break;
            if ( (*(v34 - 6) & 0x20) == 0 )
              goto LABEL_44;
          }
          v33 = v25;
        }
LABEL_47:
        v35 = v32 + v25;
        LODWORD(v36) = v25;
        if ( v35 > v25 )
        {
          v37 = v35 - v25;
          if ( v37 <= 1 )
            goto LABEL_56;
          v29 = (v37 & 0xFFFFFFFFFFFFFFFELL) + v25;
          v38 = (v24 + 20LL * v25 + 19);
          v39 = v37 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *v38 = 5;
            v38[20] = 5;
            v39 -= 2LL;
            v38 += 40;
          }
          while ( v39 );
          if ( v37 != (v37 & 0xFFFFFFFFFFFFFFFELL) )
          {
LABEL_56:
            v40 = v35 - v29;
            v41 = (v24 + 20 * v29 + 19);
            do
            {
              --v40;
              *v41 = 5;
              v41 += 20;
            }
            while ( v40 );
          }
          LODWORD(v36) = v35;
          if ( v35 >= v33 )
          {
LABEL_49:
            if ( v36 >= v28 )
              goto LABEL_50;
            goto LABEL_66;
          }
        }
        else if ( v25 >= v33 )
        {
          goto LABEL_49;
        }
        v36 = v36;
        v42 = v33 - v36;
        if ( v42 <= 1 )
          goto LABEL_63;
        v43 = v24 + 20LL * v36;
        v36 = (v42 & 0xFFFFFFFFFFFFFFFELL) + v36;
        v44 = (v43 + 19);
        v45 = v42 & 0xFFFFFFFFFFFFFFFELL;
        do
        {
          *v44 = 3;
          v44[20] = 3;
          v45 -= 2LL;
          v44 += 40;
        }
        while ( v45 );
        if ( v42 != (v42 & 0xFFFFFFFFFFFFFFFELL) )
        {
LABEL_63:
          v46 = v33 - v36;
          v47 = (v24 + 20 * v36 + 19);
          do
          {
            --v46;
            *v47 = 3;
            v47 += 20;
          }
          while ( v46 );
        }
        LODWORD(v36) = v33;
        if ( v33 >= v28 )
        {
LABEL_50:
          if ( v36 < v28 )
            goto LABEL_67;
          goto LABEL_84;
        }
LABEL_66:
        v48 = v24 + 20LL * v36;
        LODWORD(v36) = v36 + 1;
        *(v48 + 19) = 4;
        if ( v36 < v28 )
        {
LABEL_67:
          v49 = v24 + 20LL * v36;
          v50 = v28 - v36;
          v51 = (v49 + 19);
          v52 = 5;
          do
          {
            v54 = *(v51 - 1);
            if ( v54 == 22 )
            {
              LOBYTE(v53) = 3;
            }
            else
            {
              if ( *v51 < 4u )
                goto LABEL_70;
              if ( v52 == 5 && v54 == 27 )
              {
                LOBYTE(v53) = 8;
                v52 = 8;
              }
              else if ( v52 == 8 )
              {
                if ( v54 == 10 )
                {
                  v52 = 8;
                  LOBYTE(v53) = 7;
                }
                else
                {
                  if ( v54 == 27 )
                    v53 = 8;
                  else
                    v53 = 9;
                  v52 = v53;
                }
              }
              else
              {
                LOBYTE(v53) = v52;
              }
            }
            *v51 = v53;
LABEL_70:
            --v50;
            v51 += 20;
          }
          while ( v50 );
        }
LABEL_84:
        hb_buffer_t::sort(a3, v25, v28, compare_myanmar_order);
        v27 = a3[19].n64_u32[0];
        v24 = a3[21].n64_u64[0];
LABEL_85:
        v55 = v28 + 1;
        do
        {
          v26 = v55;
          if ( v55 >= v27 )
            break;
          ++v55;
        }
        while ( *(v24 + 20LL * v28 + 15) == *(v24 + 20LL * v26 + 15) );
        v25 = v28;
      }
      while ( v28 < v3 );
    }
  }
}
// 90DF40: conditional instruction was optimized away because w22.4!=0
// 90E0E0: conditional instruction was optimized away because w22.4!=0
