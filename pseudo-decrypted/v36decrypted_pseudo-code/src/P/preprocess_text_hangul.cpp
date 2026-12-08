//
// Group: preprocess_text_hangul
// Total functions: 1
//

//----- (0000000000771B30) ----------------------------------------------------
int32x2_t __fastcall preprocess_text_hangul(__int64 a1, int32x2_t *a2, __int64 a3)
{
  unsigned int v5; // w8
  __int64 v6; // x8
  __int64 v7; // x21
  unsigned int v8; // w22
  int glyph_h_advance; // w0
  int v10; // w9
  int v11; // w8
  unsigned int v12; // w23
  unsigned __int64 v13; // x9
  unsigned int v14; // w24
  bool v15; // zf
  unsigned __int32 v16; // w9
  __int64 v17; // x8
  int v18; // w9
  __int128 v19; // q0
  unsigned __int64 v20; // x8
  unsigned int v21; // w9
  unsigned __int64 v22; // x10
  __int128 v23; // q0
  _DWORD *v24; // x21
  int v25; // w8
  unsigned int v26; // w10
  int v27; // w11
  int v28; // w12
  _BOOL4 v29; // w13
  int v30; // w22
  int v31; // w12
  int v32; // w0
  unsigned int v33; // w8
  unsigned int v34; // w26
  unsigned int v35; // w28
  int v36; // w24
  unsigned int v37; // w8
  int v38; // w8
  int32x2_t result; // d0
  unsigned int v40; // w8
  int v41; // w8
  unsigned int v42; // w22
  unsigned __int64 v43; // x23
  __int64 v44; // x8
  int v45; // w9
  __int128 v46; // q0
  __int64 v47; // x8
  unsigned __int32 v48; // w8
  __int64 v49; // x8
  int v50; // w9
  __int128 v51; // q0
  __int64 v52; // x8
  unsigned __int32 v53; // w8
  __int64 v54; // x8
  int v55; // w9
  __int128 v56; // q0
  __int64 v57; // x8
  unsigned __int32 v58; // w8
  unsigned int v59; // w1
  __int64 v60; // x8
  int v61; // w9
  __int128 v62; // q0
  __int64 v63; // x8
  unsigned __int32 v64; // w8
  unsigned int v65; // w8
  __int64 v66; // x8
  int v67; // w9
  __int128 v68; // q0
  __int64 v69; // x8
  unsigned __int32 v70; // w8
  __int64 v71; // x8
  int v72; // w9
  __int128 v73; // q0
  __int64 v74; // x8
  unsigned __int32 v75; // w8
  int v76; // w8
  unsigned int v77; // [xsp+0h] [xbp-B0h]
  unsigned int v78; // [xsp+4h] [xbp-ACh] BYREF
  unsigned int v79; // [xsp+8h] [xbp-A8h]
  unsigned int v80; // [xsp+Ch] [xbp-A4h]
  unsigned int v81; // [xsp+10h] [xbp-A0h] BYREF
  unsigned int v82; // [xsp+14h] [xbp-9Ch] BYREF
  int v83[2]; // [xsp+18h] [xbp-98h] BYREF
  __int128 v84; // [xsp+20h] [xbp-90h]
  int v85; // [xsp+30h] [xbp-80h]
  int v86; // [xsp+3Ch] [xbp-74h] BYREF
  int v87; // [xsp+40h] [xbp-70h] BYREF
  int v88; // [xsp+44h] [xbp-6Ch] BYREF
  int v89; // [xsp+48h] [xbp-68h] BYREF
  _DWORD v90[3]; // [xsp+4Ch] [xbp-64h] BYREF
  _DWORD v91[2]; // [xsp+58h] [xbp-58h] BYREF

  hb_buffer_t::clear_output(a2);
  v5 = a2[19].n64_u32[0];
  a2[18].n64_u32[1] = 0;
  v77 = v5;
  if ( v5 )
  {
    LODWORD(v6) = 0;
    LODWORD(v7) = 0;
    v8 = 0;
    if ( !a2[18].n64_u8[0] )
    {
      while ( 1 )
      {
        v13 = a2[21].n64_u64[0];
        v12 = *(v13 + 20LL * v6);
        if ( v12 >> 1 == 6167 )
        {
          v14 = v8 - v7;
          if ( v8 > v7 && v8 == a2[19].n64_u32[1] )
          {
            if ( a2[18].n64_u8[1] )
            {
              if ( v8 != v6 || (v15 = a2[22].n64_u64[0] == v13, v16 = v6, !v15) )
              {
                if ( (hb_buffer_t::make_room_for(a2, 1, 1) & 1) != 0 )
                {
                  v17 = a2[21].n64_u64[0] + 20LL * a2[18].n64_u32[1];
                  v18 = *(v17 + 16);
                  v19 = *v17;
                  v6 = a2[22].n64_u64[0] + 20LL * a2[19].n64_u32[1];
                  *(v6 + 16) = v18;
                  *v6 = v19;
                  v16 = a2[19].n64_u32[1];
                  LODWORD(v6) = a2[18].n64_u32[1];
                  goto LABEL_23;
                }
LABEL_25:
                if ( !_hb_font_get_glyph(a3, v12, 0, &v86) || _hb_font_get_glyph_h_advance(a3) )
                {
                  hb_buffer_t::merge_out_clusters(a2, v7, v8 + 1);
                  v20 = a2[22].n64_u64[0];
                  v21 = v7 + 1;
                  v22 = v20 + 20LL * v8;
                  v23 = *v22;
                  v24 = (v20 + 20LL * v7);
                  v85 = *(v22 + 16);
                  v84 = v23;
                  __memmove((v20 + 20LL * v21), v24, 20LL * v14);
                  v25 = v85;
                  *v24 = v84;
                  v24[4] = v25;
                }
LABEL_12:
                LODWORD(v7) = a2[19].n64_u32[1];
                v8 = v7;
                goto LABEL_13;
              }
LABEL_23:
              a2[19].n64_u32[1] = v16 + 1;
            }
            a2[18].n64_u32[1] = v6 + 1;
            goto LABEL_25;
          }
          v87 = 0;
          if ( (*(*(a3 + 120) + 328LL))(a3, *(a3 + 128), 9676, &v87, *(*(a3 + 120) + 104LL)) )
          {
            if ( _hb_font_get_glyph(a3, v12, 0, &v88) )
            {
              glyph_h_advance = _hb_font_get_glyph_h_advance(a3);
              if ( glyph_h_advance )
                v10 = v12;
              else
                v10 = 9676;
              if ( glyph_h_advance )
                v11 = 9676;
              else
                v11 = v12;
              v12 = v10;
            }
            else
            {
              v11 = 9676;
            }
            v83[0] = v12;
            v83[1] = v11;
            hb_buffer_t::replace_glyphs(a2, 1u, 2u, v83);
            goto LABEL_12;
          }
          if ( a2[18].n64_u8[1] )
          {
            if ( a2[22].n64_u64[0] != a2[21].n64_u64[0] || (v53 = a2[19].n64_u32[1], v53 != a2[18].n64_u32[1]) )
            {
              if ( (hb_buffer_t::make_room_for(a2, 1, 1) & 1) == 0 )
                goto LABEL_12;
              v49 = a2[21].n64_u64[0] + 20LL * a2[18].n64_u32[1];
              v50 = *(v49 + 16);
              v51 = *v49;
              v52 = a2[22].n64_u64[0] + 20LL * a2[19].n64_u32[1];
              *(v52 + 16) = v50;
              *v52 = v51;
              v53 = a2[19].n64_u32[1];
            }
            a2[19].n64_u32[1] = v53 + 1;
          }
          ++a2[18].n64_u32[1];
          goto LABEL_12;
        }
        v7 = a2[19].n64_u32[1];
        v26 = v12 - 4352;
        if ( (v12 - 4352 < 0x60 || v12 - 43360 <= 0x1C) && v6 + 1 < v77 )
        {
          v27 = *(v13 + 20LL * (v6 + 1));
          if ( (v27 - 4448) >= 0x48 && (v27 - 55216) > 0x16 )
            goto LABEL_78;
          v6 = v6;
          if ( v6 + 2 >= v77 )
          {
            v31 = 0;
            v30 = 0;
            if ( v26 > 0x12 )
              goto LABEL_99;
          }
          else
          {
            v28 = *(v13 + 20LL * (v6 + 2));
            v29 = (v28 - 4520) < 0x58 || (v28 - 55243) < 0x31;
            if ( v29 )
              v30 = *(v13 + 20LL * (v6 + 2));
            else
              v30 = 0;
            if ( v29 )
              v31 = v28 - 4519;
            else
              v31 = 0;
            if ( v26 > 0x12 )
              goto LABEL_99;
          }
          if ( (v27 - 4449) <= 0x14 && (!v30 || (v30 - 4520) <= 0x1A) )
          {
            v91[1] = 0;
            v82 = 28 * v27 + 588 * v12 + v31 - 2639516;
            if ( (*(*(a3 + 120) + 328LL))(a3, *(a3 + 128)) )
            {
              if ( v30 )
                v59 = 3;
              else
                v59 = 2;
              hb_buffer_t::replace_glyphs(a2, v59, 1u, &v82);
              if ( a2[18].n64_u8[0] )
                return result;
              goto LABEL_97;
            }
            v13 = a2[21].n64_u64[0];
            v6 = a2[18].n64_u32[1];
          }
LABEL_99:
          *(v13 + 20 * v6 + 18) = 1;
          if ( a2[18].n64_u8[1] )
          {
            if ( a2[22].n64_u64[0] == a2[21].n64_u64[0] )
            {
              v64 = a2[19].n64_u32[1];
              if ( v64 == a2[18].n64_u32[1] )
              {
LABEL_104:
                a2[19].n64_u32[1] = v64 + 1;
                goto LABEL_105;
              }
            }
            if ( (hb_buffer_t::make_room_for(a2, 1, 1) & 1) != 0 )
            {
              v60 = a2[21].n64_u64[0] + 20LL * a2[18].n64_u32[1];
              v61 = *(v60 + 16);
              v62 = *v60;
              v63 = a2[22].n64_u64[0] + 20LL * a2[19].n64_u32[1];
              *(v63 + 16) = v61;
              *v63 = v62;
              v64 = a2[19].n64_u32[1];
              goto LABEL_104;
            }
            v65 = a2[18].n64_u32[1];
          }
          else
          {
LABEL_105:
            v65 = a2[18].n64_u32[1] + 1;
            a2[18].n64_u32[1] = v65;
          }
          *(a2[21].n64_u64[0] + 20LL * v65 + 18) = 2;
          if ( a2[18].n64_u8[1] )
          {
            if ( a2[22].n64_u64[0] == a2[21].n64_u64[0] )
            {
              v70 = a2[19].n64_u32[1];
              if ( v70 == a2[18].n64_u32[1] )
              {
LABEL_111:
                a2[19].n64_u32[1] = v70 + 1;
                goto LABEL_112;
              }
            }
            if ( (hb_buffer_t::make_room_for(a2, 1, 1) & 1) != 0 )
            {
              v66 = a2[21].n64_u64[0] + 20LL * a2[18].n64_u32[1];
              v67 = *(v66 + 16);
              v68 = *v66;
              v69 = a2[22].n64_u64[0] + 20LL * a2[19].n64_u32[1];
              *(v69 + 16) = v67;
              *v69 = v68;
              v70 = a2[19].n64_u32[1];
              goto LABEL_111;
            }
          }
          else
          {
LABEL_112:
            ++a2[18].n64_u32[1];
          }
          if ( v30 )
          {
            *(a2[21].n64_u64[0] + 20LL * a2[18].n64_u32[1] + 18) = 3;
            if ( !a2[18].n64_u8[1] )
              goto LABEL_121;
            if ( a2[22].n64_u64[0] == a2[21].n64_u64[0] && (v75 = a2[19].n64_u32[1], v75 == a2[18].n64_u32[1]) )
            {
LABEL_120:
              a2[19].n64_u32[1] = v75 + 1;
LABEL_121:
              ++a2[18].n64_u32[1];
            }
            else if ( (hb_buffer_t::make_room_for(a2, 1, 1) & 1) != 0 )
            {
              v71 = a2[21].n64_u64[0] + 20LL * a2[18].n64_u32[1];
              v72 = *(v71 + 16);
              v73 = *v71;
              v74 = a2[22].n64_u64[0] + 20LL * a2[19].n64_u32[1];
              *(v74 + 16) = v72;
              *v74 = v73;
              v75 = a2[19].n64_u32[1];
              goto LABEL_120;
            }
            v76 = 3;
          }
          else
          {
            v76 = 2;
          }
          v8 = v7 + v76;
          if ( a2[11].n64_u32[1] )
            goto LABEL_13;
          goto LABEL_132;
        }
        if ( (v12 - 44032) >> 2 > 0xAE8 )
          goto LABEL_78;
        v91[0] = 0;
        v32 = (*(*(a3 + 120) + 328LL))(a3, *(a3 + 128), v12, v91, *(*(a3 + 120) + 104LL));
        v33 = (v12 + 21504) % 0x24Cu;
        v34 = v33 / 0x1C;
        v35 = v33 % 0x1C;
        v36 = v32;
        if ( !(v33 % 0x1C) )
        {
          v37 = a2[18].n64_u32[1] + 1;
          if ( v37 < v77 )
          {
            v38 = *(a2[21].n64_u64[0] + 20LL * v37);
            if ( (v38 - 4520) <= 0x1A )
            {
              v90[2] = 0;
              v81 = v12 + v38 - 4519;
              if ( (*(*(a3 + 120) + 328LL))(a3, *(a3 + 128)) )
              {
                hb_buffer_t::replace_glyphs(a2, 2u, 1u, &v81);
                if ( a2[18].n64_u8[0] )
                  return result;
LABEL_97:
                v8 = v7 + 1;
                goto LABEL_13;
              }
            }
          }
        }
        if ( v36 )
        {
          if ( v35 )
            goto LABEL_76;
          v40 = a2[18].n64_u32[1] + 1;
          if ( v40 >= v77 )
            goto LABEL_76;
          v41 = *(a2[21].n64_u64[0] + 20LL * v40);
          if ( (v41 - 4520) >= 0x58 && (v41 - 55243) > 0x30 )
            goto LABEL_76;
        }
        v90[1] = 0;
        v80 = (v35 + 4519);
        v78 = ((v12 + 21504) / 0x24Cu) | 0x1100;
        v79 = (v34 + 4449);
        if ( !(*(*(a3 + 120) + 328LL))(a3, *(a3 + 128))
          || (v90[0] = 0, !(*(*(a3 + 120) + 328LL))(a3, *(a3 + 128), v79, v90, *(*(a3 + 120) + 104LL)))
          || v35 && (v89 = 0, !(*(*(a3 + 120) + 328LL))(a3, *(a3 + 128), v80, &v89, *(*(a3 + 120) + 104LL))) )
        {
          if ( v36 )
          {
LABEL_76:
            v8 = v7 + 1;
            if ( !a2[18].n64_u8[1] )
              goto LABEL_84;
          }
          else
          {
LABEL_78:
            if ( !a2[18].n64_u8[1] )
            {
LABEL_84:
              ++a2[18].n64_u32[1];
              goto LABEL_13;
            }
          }
          if ( a2[22].n64_u64[0] != a2[21].n64_u64[0] || (v58 = a2[19].n64_u32[1], v58 != a2[18].n64_u32[1]) )
          {
            if ( (hb_buffer_t::make_room_for(a2, 1, 1) & 1) == 0 )
              goto LABEL_13;
            v54 = a2[21].n64_u64[0] + 20LL * a2[18].n64_u32[1];
            v55 = *(v54 + 16);
            v56 = *v54;
            v57 = a2[22].n64_u64[0] + 20LL * a2[19].n64_u32[1];
            *(v57 + 16) = v55;
            *v57 = v56;
            v58 = a2[19].n64_u32[1];
          }
          a2[19].n64_u32[1] = v58 + 1;
          goto LABEL_84;
        }
        if ( v35 )
          v42 = 3;
        else
          v42 = 2;
        hb_buffer_t::replace_glyphs(a2, 1u, v42, &v78);
        if ( a2[18].n64_u8[0] )
          return result;
        v43 = a2[22].n64_u64[0];
        if ( !v35 )
        {
          if ( v36 )
            break;
        }
LABEL_129:
        v8 = v42 + v7;
        *(v43 + 20 * v7 + 18) = 1;
        *(v43 + 20LL * (v7 + 1) + 18) = 2;
        if ( v7 + 2 < v8 )
          *(v43 + 20LL * (v7 + 2) + 18) = 3;
        if ( a2[11].n64_u32[1] )
          goto LABEL_13;
LABEL_132:
        hb_buffer_t::merge_out_clusters(a2, v7, v8);
LABEL_13:
        LODWORD(v6) = a2[18].n64_u32[1];
        if ( v6 >= v77 || a2[18].n64_u8[0] )
          return hb_buffer_t::swap_buffers(a2);
      }
      if ( a2[18].n64_u8[1] )
      {
        if ( v43 != a2[21].n64_u64[0] || (v48 = a2[19].n64_u32[1], v48 != a2[18].n64_u32[1]) )
        {
          if ( (hb_buffer_t::make_room_for(a2, 1, 1) & 1) == 0 )
          {
LABEL_128:
            ++v42;
            goto LABEL_129;
          }
          v44 = a2[21].n64_u64[0] + 20LL * a2[18].n64_u32[1];
          v45 = *(v44 + 16);
          v46 = *v44;
          v47 = a2[22].n64_u64[0] + 20LL * a2[19].n64_u32[1];
          *(v47 + 16) = v45;
          *v47 = v46;
          v48 = a2[19].n64_u32[1];
        }
        a2[19].n64_u32[1] = v48 + 1;
      }
      ++a2[18].n64_u32[1];
      goto LABEL_128;
    }
  }
  return hb_buffer_t::swap_buffers(a2);
}
