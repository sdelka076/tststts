//
// Group: preprocess_text_thai
// Total functions: 1
//

//----- (0000000000247754) ----------------------------------------------------
void __fastcall preprocess_text_thai(__int64 a1, int32x2_t *a2, __int64 a3)
{
  unsigned __int32 v6; // w24
  unsigned __int32 i; // w8
  unsigned __int64 v8; // x9
  unsigned int v9; // w10
  __int64 v10; // x8
  int v11; // w9
  __int128 v12; // q0
  __int64 v13; // x8
  unsigned __int32 v14; // w9
  unsigned int v15; // w2
  size_t v16; // x11
  __int64 v17; // x10
  __int64 v18; // x19
  __int64 v19; // x8
  int v20; // w8
  size_t v21; // x22
  int v22; // w13
  char v23; // w9
  unsigned int v24; // w23
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x10
  __int64 v27; // x19
  unsigned __int64 v28; // x8
  __int64 v29; // x12
  unsigned __int64 v30; // x20
  __int64 v31; // x22
  unsigned int v32; // w8
  unsigned int v33; // w28
  unsigned int *v34; // x24
  unsigned int v35; // w27
  __int64 v36; // x9
  __int64 v37; // x9
  int v38; // w10
  unsigned int v39; // w19
  int *v40; // x9
  int v41; // w8
  unsigned int *v42; // x23
  _DWORD *v43; // x26
  int v44; // w0
  unsigned int *v45; // x26
  unsigned int v46; // t1
  int glyph; // w0
  int v48; // w8
  __int64 v49; // x8
  __int64 v50; // x8
  unsigned int v51; // [xsp+Ch] [xbp-94h]
  __int64 v52; // [xsp+10h] [xbp-90h]
  __int64 v53; // [xsp+18h] [xbp-88h]
  __int128 v54; // [xsp+20h] [xbp-80h]
  int v55; // [xsp+30h] [xbp-70h]
  unsigned __int64 v56; // [xsp+38h] [xbp-68h] BYREF
  int v57; // [xsp+48h] [xbp-58h] BYREF
  int v58; // [xsp+4Ch] [xbp-54h] BYREF

  hb_buffer_t::clear_output(a2);
  v6 = a2[19].n64_u32[0];
  a2[18].n64_u32[1] = 0;
  if ( v6 )
  {
    for ( i = 0; i < v6; i = a2[18].n64_u32[1] )
    {
      if ( a2[18].n64_u8[0] )
        break;
      v8 = a2[21].n64_u64[0];
      v9 = *(v8 + 20LL * i);
      if ( (v9 & 0xFFFFFF7F) == 0xE33 )
      {
        v56 = vadd_s32(vdup_n_s32(v9), -4294967270LL).n64_u64[0];
        hb_buffer_t::replace_glyphs(a2, 1u, 2u, &v56);
        if ( a2[18].n64_u8[0] )
          return;
        v15 = a2[19].n64_u32[1];
        v16 = 0;
        v17 = 0;
        v18 = v15 - 2;
        v19 = a2[22].n64_u64[0] + 20LL * v18;
        *(v19 + 16) = *(v19 + 16) & 0xE0 | 0xC;
        while ( 1 )
        {
          v20 = v17;
          v21 = v16;
          if ( !(v18 + v17) )
            break;
          v22 = *(a2[22].n64_u64[0] + 20LL * (v15 - 3 + v17--));
          v16 += 20LL;
          if ( (v22 & 0xFFFFFF7F) != 0xE31 && (v22 & 0xFFFFFF7C) != 0xE34 && (v22 & 0xFFFFFF7F) - 3655 >= 8 )
          {
            v23 = 0;
            goto LABEL_22;
          }
        }
        v23 = 1;
LABEL_22:
        if ( v15 + v20 >= v15 )
        {
          if ( (v23 & 1) == 0 && !a2[11].n64_u32[1] )
            hb_buffer_t::merge_out_clusters(a2, v15 + v20 - 3, v15);
        }
        else
        {
          v24 = v18 + v20;
          hb_buffer_t::merge_out_clusters(a2, v18 + v20, v15);
          v25 = a2[22].n64_u64[0];
          v26 = v25 + 20 * v18;
          v27 = 20LL * v24;
          v55 = *(v26 + 16);
          v54 = *v26;
          __memmove((v25 + v27 + 20), (v25 + v27), v21);
          v28 = a2[22].n64_u64[0] + v27;
          *v28 = v54;
          *(v28 + 16) = v55;
        }
      }
      else
      {
        if ( !a2[18].n64_u8[1] )
          goto LABEL_11;
        if ( a2[22].n64_u64[0] == v8 )
        {
          v14 = i;
          if ( a2[19].n64_u32[1] == i )
            goto LABEL_10;
        }
        if ( (hb_buffer_t::make_room_for(a2, 1, 1) & 1) != 0 )
        {
          v10 = a2[21].n64_u64[0] + 20LL * a2[18].n64_u32[1];
          v11 = *(v10 + 16);
          v12 = *v10;
          v13 = a2[22].n64_u64[0] + 20LL * a2[19].n64_u32[1];
          *(v13 + 16) = v11;
          *v13 = v12;
          v14 = a2[19].n64_u32[1];
          i = a2[18].n64_u32[1];
LABEL_10:
          a2[19].n64_u32[1] = v14 + 1;
LABEL_11:
          a2[18].n64_u32[1] = i + 1;
        }
      }
    }
  }
  v53 = a3;
  hb_buffer_t::swap_buffers(a2);
  if ( *(a1 + 4) == 1416126825 && !*(a1 + 48) )
  {
    v29 = a2[19].n64_u32[0];
    if ( v29 )
    {
      v30 = a2[21].n64_u64[0];
      v31 = 0;
      v32 = 2;
      v33 = 3;
      v51 = 0;
      v52 = v29;
      while ( 1 )
      {
        v34 = (v30 + 20 * v31);
        v35 = *v34;
        v36 = 0;
        if ( *v34 == 3633 || (v35 & 0xFFFFFFFC) == 0xE34 )
          goto LABEL_36;
        if ( v35 - 3655 <= 7 && ((1 << (v35 - 71)) & 0xC1) != 0 )
        {
          v36 = 0;
          goto LABEL_36;
        }
        if ( v35 - 3640 < 3 )
        {
          v36 = 1;
          goto LABEL_36;
        }
        if ( v35 - 3656 < 5 )
        {
          v36 = 2;
LABEL_36:
          v37 = 2 * v36;
          v38 = ZL24thai_above_state_machine[6 * v33 + v37];
          v33 = ZL24thai_above_state_machine[6 * v33 + 1 + v37];
          v39 = ZL24thai_below_state_machine[6 * v32 + 1 + v37];
          if ( !v38 )
            v38 = ZL24thai_below_state_machine[6 * v32 + v37];
          switch ( v38 )
          {
            case 0:
              goto LABEL_62;
            case 1:
              v40 = &ZZL14thai_pua_shapej13thai_action_tP9hb_font_tE11SD_mappings;
              v41 = 3656;
              goto LABEL_44;
            case 2:
              v40 = &ZZL14thai_pua_shapej13thai_action_tP9hb_font_tE11SL_mappings;
              v41 = 3656;
              goto LABEL_44;
            case 3:
              v40 = &ZZL14thai_pua_shapej13thai_action_tP9hb_font_tE12SDL_mappings;
              v41 = 3656;
              goto LABEL_44;
            case 4:
              v34 = (v30 + 20LL * v51);
              v35 = *v34;
              if ( *v34 == 3597 )
              {
                v43 = &ZZL14thai_pua_shapej13thai_action_tP9hb_font_tE11RD_mappings;
              }
              else
              {
                if ( v35 != 3600 )
                  goto LABEL_62;
                v43 = &unk_BA4E84;
              }
              if ( _hb_font_get_glyph(v53, v43[1], 0, &v58) )
              {
                v29 = v52;
                v35 = v43[1];
              }
              else
              {
                v46 = v43[2];
                v45 = v43 + 2;
                glyph = _hb_font_get_glyph(v53, v46, 0, &v58);
                v29 = v52;
                if ( glyph )
                  v35 = *v45;
              }
              goto LABEL_62;
            default:
              v40 = 0;
              v41 = PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646;
              if ( !PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 )
                goto LABEL_62;
LABEL_44:
              v42 = (v40 + 2);
              break;
          }
          while ( v41 != v35 )
          {
            v41 = v42[1];
            v42 += 3;
            if ( !v41 )
              goto LABEL_62;
          }
          if ( _hb_font_get_glyph(v53, *(v42 - 1), 0, &v57) )
          {
            v29 = v52;
            v35 = *(v42 - 1);
          }
          else
          {
            v44 = _hb_font_get_glyph(v53, *v42, 0, &v57);
            v29 = v52;
            if ( v44 )
              v35 = *v42;
          }
LABEL_62:
          *v34 = v35;
          goto LABEL_63;
        }
        if ( v35 - 3597 > 0x12 )
          break;
        v48 = 1 << (v35 - 13);
        if ( (v48 & 0x54000) != 0 )
        {
          v49 = 1;
        }
        else
        {
          if ( (v48 & 9) == 0 )
            break;
          v49 = 2;
        }
LABEL_75:
        v50 = 4 * v49;
        v33 = *(&thai_above_start_state + v50);
        v39 = *(&thai_below_start_state + v50);
        v51 = v31;
LABEL_63:
        ++v31;
        v32 = v39;
        if ( v31 == v29 )
          return;
      }
      if ( (v35 | 1) == 0xE0F )
        v49 = 3;
      else
        v49 = 4LL * (v35 - 3585 > 0x2D);
      goto LABEL_75;
    }
  }
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// B9FC0C: using guessed type _DWORD ZL24thai_below_state_machine[18];
// BA2610: using guessed type int ZZL14thai_pua_shapej13thai_action_tP9hb_font_tE12SDL_mappings;
// BA3F48: using guessed type int ZZL14thai_pua_shapej13thai_action_tP9hb_font_tE11SL_mappings;
// BA472C: using guessed type int ZZL14thai_pua_shapej13thai_action_tP9hb_font_tE11SD_mappings;
// BA5216: using guessed type unsigned __int8 ucd_records[6937];
// BA6D68: using guessed type _DWORD ZL24thai_above_state_machine[24];
