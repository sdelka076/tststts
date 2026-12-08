//
// Group: hb_ot_shape_normalize
// Total functions: 1
//

//----- (00000000007067E4) ----------------------------------------------------
double __fastcall _hb_ot_shape_normalize(__int64 a1, int32x2_t *a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned int v5; // w23
  unsigned __int64 v6; // x9
  bool (__fastcall *v8)(__int64, int, int, _DWORD *); // x8
  bool (__fastcall *v9)(__int64, int, _DWORD *, _DWORD *); // x9
  unsigned int v10; // w24
  unsigned int i; // w27
  unsigned int v12; // w28
  __int64 v13; // x22
  __int64 v14; // x8
  unsigned __int64 v15; // x9
  int v16; // w10
  __int64 v17; // x11
  int v18; // w12
  __int64 v19; // x3
  unsigned int *v20; // x8
  __int64 v21; // x2
  unsigned int *v22; // x8
  __int64 v23; // x9
  __int64 v24; // x8
  int v25; // w9
  __int128 v26; // q0
  __int64 v27; // x8
  int v28; // w8
  int v29; // w0
  __int64 v30; // x8
  __int64 v31; // x9
  int *v32; // x3
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x8
  int v36; // w9
  __int128 v37; // q0
  __int64 v38; // x8
  int v39; // w8
  unsigned int v40; // w8
  unsigned int *v41; // x3
  __int64 v42; // x2
  __int64 v43; // x8
  int v44; // w9
  __int128 v45; // q0
  __int64 v46; // x8
  int v47; // w8
  __int64 v48; // x9
  int v49; // w2
  __int64 v50; // x8
  int v51; // w9
  __int128 v52; // q0
  __int64 v53; // x8
  int v54; // w8
  unsigned int *v55; // x3
  __int64 v56; // x2
  __int64 v57; // x8
  int v58; // w9
  __int128 v59; // q0
  __int64 v60; // x8
  int v61; // w8
  __int128 v62; // q0
  unsigned int v63; // w24
  unsigned int v64; // w1
  unsigned int v65; // w22
  unsigned __int64 v66; // x8
  unsigned int v67; // w9
  int v68; // w10
  unsigned int v69; // w9
  unsigned int v70; // w10
  int v71; // w11
  unsigned int v72; // w22
  __int64 v73; // x8
  int v74; // w9
  __int128 v75; // q0
  __int64 v76; // x8
  unsigned __int32 v77; // w8
  unsigned int v78; // w8
  unsigned int v79; // w21
  unsigned __int32 v80; // w8
  unsigned __int32 v81; // w8
  unsigned int v82; // w10
  unsigned __int32 v83; // w8
  unsigned __int64 v84; // x8
  unsigned __int64 v86; // x9
  unsigned int v87; // w11
  unsigned __int32 v88; // w12
  unsigned __int64 v89; // x10
  unsigned __int32 v90; // w12
  unsigned int v91; // w12
  int v92; // w13
  unsigned int v93; // w12
  __int64 v94; // x8
  int v95; // w9
  __int64 v96; // x8
  unsigned __int32 v97; // w8
  __int64 v98; // x8
  int v99; // w9
  __int128 v100; // q0
  __int64 v101; // x8
  unsigned int *v102; // x8
  double result; // d0
  __int64 v104; // [xsp+0h] [xbp-90h]
  unsigned int v105; // [xsp+8h] [xbp-88h] BYREF
  unsigned int v106; // [xsp+Ch] [xbp-84h] BYREF
  __int64 v107; // [xsp+10h] [xbp-80h] BYREF
  int32x2_t *v108; // [xsp+18h] [xbp-78h]
  __int64 v109; // [xsp+20h] [xbp-70h]
  unsigned __int64 v110; // [xsp+28h] [xbp-68h]
  bool (__fastcall *v111)(__int64, int, _DWORD *, _DWORD *); // [xsp+30h] [xbp-60h]
  __int64 (__fastcall *v112)(__int64 *, _QWORD, _QWORD, unsigned int *); // [xsp+38h] [xbp-58h]

  if ( a2[19].n64_u32[0] )
  {
    v3 = *(a1 + 32);
    v5 = *(v3 + 56);
    v107 = a1;
    v108 = a2;
    v6 = a2[10].n64_u64[0];
    v109 = a3;
    v110 = v6;
    v9 = *(v3 + 64);
    v8 = *(v3 + 72);
    if ( !v9 )
      v9 = decompose_unicode;
    v111 = v9;
    if ( !v8 )
      v8 = compose_unicode;
    v112 = v8;
    hb_buffer_t::clear_output(a2);
    v10 = a2[19].n64_u32[0];
    a2[18].n64_u32[1] = 0;
    if ( v10 )
    {
      for ( i = 0; i < v10; i = a2[18].n64_u32[1] )
      {
        if ( a2[18].n64_u8[0] )
          break;
        do
          v12 = i++;
        while ( i < v10 && ((1 << *(a2[21].n64_u64[0] + 20LL * i + 16)) & 0x1C00) != 0 );
        v13 = v108;
        v14 = v108[18].n64_u32[1];
        if ( v14 == v12 )
        {
          decompose_current_character(&v107, v5 == 0 || (v5 | 2) != 3);
          continue;
        }
        if ( v14 < i && !v108[18].n64_u8[0] )
        {
          v15 = v108[21].n64_u64[0];
          v16 = v14 - 1;
          v17 = 20 * v14;
          while ( 1 )
          {
            v18 = *(v15 + v17);
            if ( (v18 - 917760) < 0xF0 || (v18 & 0xFFFFFFF0) == 0xFE00 )
              break;
            ++v16;
            v17 += 20;
            if ( v12 == v16 )
            {
              do
                decompose_current_character(&v107, v5 == 0);
              while ( *(v13 + 148) < i && !*(v13 + 144) );
              goto LABEL_13;
            }
          }
          v104 = v109;
          if ( v14 < v12 )
          {
            while ( 1 )
            {
              v19 = *(v15 + 20LL * (v14 + 1));
              v20 = (v15 + 20LL * v14);
              v21 = *v20;
              v20[3] = 0;
              v22 = v20 + 3;
              v23 = *(v104 + 120);
              if ( (v19 - 917760) < 0xF0 || (v19 & 0xFFFFFFF0) == 0xFE00 )
                break;
              (*(v23 + 328))(v104, *(v104 + 128), v21, v22, *(v23 + 104));
              if ( !*(v13 + 145) )
                goto LABEL_33;
              if ( *(v13 + 176) == *(v13 + 168) )
              {
                v28 = *(v13 + 156);
                if ( v28 == *(v13 + 148) )
                  goto LABEL_32;
              }
              if ( (hb_buffer_t::make_room_for(v13, 1, 1) & 1) != 0 )
              {
                v24 = *(v13 + 168) + 20LL * *(v13 + 148);
                v25 = *(v24 + 16);
                v26 = *v24;
                v27 = *(v13 + 176) + 20LL * *(v13 + 156);
                *(v27 + 16) = v25;
                *v27 = v26;
                v28 = *(v13 + 156);
LABEL_32:
                *(v13 + 156) = v28 + 1;
LABEL_33:
                LODWORD(v14) = *(v13 + 148) + 1;
                *(v13 + 148) = v14;
LABEL_34:
                if ( v14 >= v12 )
                  goto LABEL_67;
                goto LABEL_35;
              }
              LODWORD(v14) = *(v13 + 148);
              if ( v14 >= v12 )
                goto LABEL_67;
LABEL_35:
              if ( *(v13 + 144) )
                goto LABEL_67;
              v15 = *(v13 + 168);
            }
            v29 = (*(v23 + 336))(v104, *(v104 + 128), v21, v19, v22, *(v23 + 112));
            v30 = *(v13 + 168);
            v31 = *(v13 + 148);
            v32 = (v30 + 20 * v31);
            if ( v29 )
            {
              hb_buffer_t::replace_glyphs(v13, 2u, 1u, v32);
              goto LABEL_55;
            }
            v33 = *v32;
            v34 = v30 + 20 * v31;
            *(v34 + 12) = 0;
            (*(*(v104 + 120) + 328LL))(v104, *(v104 + 128), v33, v34 + 12, *(*(v104 + 120) + 104LL));
            if ( *(v13 + 145) )
            {
              if ( *(v13 + 176) == *(v13 + 168) )
              {
                v39 = *(v13 + 156);
                if ( v39 == *(v13 + 148) )
                {
LABEL_46:
                  *(v13 + 156) = v39 + 1;
                  goto LABEL_47;
                }
              }
              if ( (hb_buffer_t::make_room_for(v13, 1, 1) & 1) != 0 )
              {
                v35 = *(v13 + 168) + 20LL * *(v13 + 148);
                v36 = *(v35 + 16);
                v37 = *v35;
                v38 = *(v13 + 176) + 20LL * *(v13 + 156);
                *(v38 + 16) = v36;
                *v38 = v37;
                v39 = *(v13 + 156);
                goto LABEL_46;
              }
              v40 = *(v13 + 148);
            }
            else
            {
LABEL_47:
              v40 = *(v13 + 148) + 1;
              *(v13 + 148) = v40;
            }
            v41 = (*(v13 + 168) + 20LL * v40);
            v42 = *v41;
            v41[3] = 0;
            (*(*(v104 + 120) + 328LL))(v104, *(v104 + 128), v42, v41 + 3, *(*(v104 + 120) + 104LL));
            if ( *(v13 + 145) )
            {
              if ( *(v13 + 176) == *(v13 + 168) )
              {
                v47 = *(v13 + 156);
                if ( v47 == *(v13 + 148) )
                {
LABEL_53:
                  *(v13 + 156) = v47 + 1;
                  goto LABEL_54;
                }
              }
              if ( (hb_buffer_t::make_room_for(v13, 1, 1) & 1) != 0 )
              {
                v43 = *(v13 + 168) + 20LL * *(v13 + 148);
                v44 = *(v43 + 16);
                v45 = *v43;
                v46 = *(v13 + 176) + 20LL * *(v13 + 156);
                *(v46 + 16) = v44;
                *v46 = v45;
                v47 = *(v13 + 156);
                goto LABEL_53;
              }
            }
            else
            {
LABEL_54:
              ++*(v13 + 148);
            }
LABEL_55:
            for ( LODWORD(v14) = *(v13 + 148); v14 < i; *(v13 + 148) = v14 )
            {
              v48 = *(v13 + 168);
              v49 = *(v48 + 20LL * v14);
              if ( (v49 - 917760) >= 0xF0 && (v49 & 0xFFFFFFF0) != 0xFE00 )
                break;
              *(v48 + 20LL * v14 + 12) = 0;
              (*(*(v104 + 120) + 328LL))(v104, *(v104 + 128));
              if ( *(v13 + 145) )
              {
                if ( *(v13 + 176) != *(v13 + 168) || (v54 = *(v13 + 156), v54 != *(v13 + 148)) )
                {
                  if ( (hb_buffer_t::make_room_for(v13, 1, 1) & 1) == 0 )
                    goto LABEL_55;
                  v50 = *(v13 + 168) + 20LL * *(v13 + 148);
                  v51 = *(v50 + 16);
                  v52 = *v50;
                  v53 = *(v13 + 176) + 20LL * *(v13 + 156);
                  *(v53 + 16) = v51;
                  *v53 = v52;
                  v54 = *(v13 + 156);
                }
                *(v13 + 156) = v54 + 1;
              }
              LODWORD(v14) = *(v13 + 148) + 1;
            }
            goto LABEL_34;
          }
LABEL_67:
          if ( v14 >= i )
            continue;
          v55 = (*(v13 + 168) + 20LL * v14);
          v56 = *v55;
          v55[3] = 0;
          (*(*(v104 + 120) + 328LL))(v104, *(v104 + 128), v56, v55 + 3, *(*(v104 + 120) + 104LL));
          if ( *(v13 + 145) )
          {
            if ( *(v13 + 176) != *(v13 + 168) || (v61 = *(v13 + 156), v61 != *(v13 + 148)) )
            {
              if ( (hb_buffer_t::make_room_for(v13, 1, 1) & 1) == 0 )
                continue;
              v57 = *(v13 + 168) + 20LL * *(v13 + 148);
              v58 = *(v57 + 16);
              v59 = *v57;
              v60 = *(v13 + 176) + 20LL * *(v13 + 156);
              *(v60 + 16) = v58;
              *v60 = v59;
              v61 = *(v13 + 156);
            }
            *(v13 + 156) = v61 + 1;
          }
          ++*(v13 + 148);
        }
LABEL_13:
        ;
      }
    }
    *&v62 = hb_buffer_t::swap_buffers(a2);
    v63 = a2[19].n64_u32[0];
    if ( v63 )
    {
      v64 = 0;
      do
      {
        v66 = a2[21].n64_u64[0];
        v67 = *(v66 + 20LL * v64 + 16);
        if ( v67 >= 0x100 && ((1 << v67) & 0x1C00) != 0 )
        {
          v68 = 1;
          do
          {
            v65 = v64 + v68;
            v69 = v68;
            if ( v64 + v68 >= v63 )
              break;
            v70 = *(v66 + 20LL * v65 + 16);
            if ( v70 < 0x100 )
              break;
            v71 = (1 << v70) & 0x1C00;
            v68 = v69 + 1;
          }
          while ( v71 );
          if ( v69 <= 0xA )
            hb_buffer_t::sort(a2, v64, v65, compare_combining_class);
        }
        else
        {
          v65 = v64;
        }
        v64 = v65 + 1;
      }
      while ( v65 + 1 < v63 );
    }
    if ( v5 >= 2 )
    {
      hb_buffer_t::clear_output(a2);
      v72 = a2[19].n64_u32[0];
      if ( a2[18].n64_u8[1] )
      {
        if ( a2[22].n64_u64[0] != a2[21].n64_u64[0] || (v77 = a2[19].n64_u32[1], v77 != a2[18].n64_u32[1]) )
        {
          if ( (hb_buffer_t::make_room_for(a2, 1, 1) & 1) == 0 )
          {
            v78 = a2[18].n64_u32[1];
            if ( v78 < v72 )
            {
LABEL_95:
              v79 = 0;
              if ( a2[18].n64_u8[0] )
                goto LABEL_134;
              do
              {
                v86 = a2[21].n64_u64[0];
                v87 = *(v86 + 20LL * v78 + 16);
                if ( ((1 << v87) & 0x1C00) != 0 )
                {
                  v88 = a2[19].n64_u32[1];
                  v89 = a2[22].n64_u64[0];
                  if ( v79 == v88 - 1 )
                    goto LABEL_118;
                  if ( v88 )
                    v90 = v88 - 1;
                  else
                    v90 = 0;
                  v91 = *(v89 + 20LL * v90 + 16);
                  v92 = 1 << v91;
                  v93 = v91 >> 8;
                  if ( (v92 & 0x1C00) == 0 )
                    v93 = 0;
                  if ( v93 < v87 >> 8 )
                  {
LABEL_118:
                    if ( (v112(&v107, *(v89 + 20LL * v79), *(v86 + 20LL * v78), &v106) & 1) != 0 )
                    {
                      v105 = 0;
                      if ( (*(*(a3 + 120) + 328LL))(a3, *(a3 + 128), v106, &v105, *(*(a3 + 120) + 104LL)) )
                      {
                        if ( !a2[18].n64_u8[1] )
                          goto LABEL_130;
                        if ( a2[22].n64_u64[0] == a2[21].n64_u64[0]
                          && (v97 = a2[19].n64_u32[1], v97 == a2[18].n64_u32[1]) )
                        {
LABEL_129:
                          a2[19].n64_u32[1] = v97 + 1;
LABEL_130:
                          ++a2[18].n64_u32[1];
                        }
                        else if ( (hb_buffer_t::make_room_for(a2, 1, 1) & 1) != 0 )
                        {
                          v94 = a2[21].n64_u64[0] + 20LL * a2[18].n64_u32[1];
                          v95 = *(v94 + 16);
                          v62 = *v94;
                          v96 = a2[22].n64_u64[0] + 20LL * a2[19].n64_u32[1];
                          *(v96 + 16) = v95;
                          *v96 = v62;
                          v97 = a2[19].n64_u32[1];
                          goto LABEL_129;
                        }
                        if ( a2[18].n64_u8[0] )
                          goto LABEL_135;
                        hb_buffer_t::merge_out_clusters(a2, v79, a2[19].n64_u32[1]--);
                        v102 = (a2[22].n64_u64[0] + 20LL * v79);
                        *v102 = v106;
                        v102[3] = v105;
                        _hb_glyph_info_set_unicode_props((a2[22].n64_u64[0] + 20LL * v79), a2);
                        goto LABEL_108;
                      }
                    }
                  }
                }
                if ( a2[18].n64_u8[1] )
                {
                  if ( a2[22].n64_u64[0] != a2[21].n64_u64[0] || (v80 = a2[19].n64_u32[1], v80 != a2[18].n64_u32[1]) )
                  {
                    if ( (hb_buffer_t::make_room_for(a2, 1, 1) & 1) == 0 )
                      goto LABEL_100;
                    v98 = a2[21].n64_u64[0] + 20LL * a2[18].n64_u32[1];
                    v99 = *(v98 + 16);
                    v100 = *v98;
                    v101 = a2[22].n64_u64[0] + 20LL * a2[19].n64_u32[1];
                    *(v101 + 16) = v99;
                    *v101 = v100;
                    v80 = a2[19].n64_u32[1];
                  }
                  a2[19].n64_u32[1] = v80 + 1;
                }
                ++a2[18].n64_u32[1];
LABEL_100:
                v81 = a2[19].n64_u32[1];
                v82 = v81 - 1;
                if ( v81 )
                  v83 = v81 - 1;
                else
                  v83 = 0;
                v84 = *(a2[22].n64_u64[0] + 20LL * v83 + 16);
                if ( ((1 << v84) & 0x1C00) == 0 || v84 < 0x100 )
                  v79 = v82;
LABEL_108:
                v78 = a2[18].n64_u32[1];
              }
              while ( v78 < v72 && !a2[18].n64_u8[0] );
            }
LABEL_134:
            *&v62 = hb_buffer_t::swap_buffers(a2);
            goto LABEL_135;
          }
          v73 = a2[21].n64_u64[0] + 20LL * a2[18].n64_u32[1];
          v74 = *(v73 + 16);
          v75 = *v73;
          v76 = a2[22].n64_u64[0] + 20LL * a2[19].n64_u32[1];
          *(v76 + 16) = v74;
          *v76 = v75;
          v77 = a2[19].n64_u32[1];
        }
        a2[19].n64_u32[1] = v77 + 1;
      }
      v78 = a2[18].n64_u32[1] + 1;
      a2[18].n64_u32[1] = v78;
      if ( v78 < v72 )
        goto LABEL_95;
      goto LABEL_134;
    }
  }
LABEL_135:
  *&result = v62;
  return result;
}
// 70712C: variable 'v62' is possibly undefined
