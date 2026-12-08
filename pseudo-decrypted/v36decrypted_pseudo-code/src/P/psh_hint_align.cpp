//
// Group: psh_hint_align
// Total functions: 1
//

//----- (0000000000A9FF08) ----------------------------------------------------
void __fastcall _psh_hint_align(PSH_Hint hint, PSH_Globals globals, FT_Int dimension, PSH_Glyph glyph)
{
  __int64 v5; // x28
  FT_Long scale_mult; // x23
  FT_Fixed scale_delta; // x20
  FT_Pos v11; // x27
  FT_Long v12; // x0
  FT_Pos v13; // x20
  bool v14; // w26
  int do_vert_snapping; // w8
  FT_Int org_pos; // w10
  FT_UInt count; // w9
  FT_Int blue_fuzz; // w13
  int v19; // w14
  FT_Pos *p_cur_ref; // x12
  FT_Int v21; // w16
  FT_Pos v22; // x9
  int v23; // w13
  int v24; // w12
  __int64 v25; // x14
  FT_Int v26; // w16
  FT_Pos *p_cur_delta; // x15
  FT_Int v28; // w0
  PSH_Hint parent; // x25
  FT_Int v30; // w8
  int org_len; // w9
  FT_Pos cur_pos; // x24
  __int64 cur_len; // x25
  FT_Pos cur; // x8
  __int64 v35; // x9
  unsigned __int64 v36; // x9
  __int64 v37; // x9
  unsigned __int64 v38; // x8
  unsigned __int64 v39; // x11
  __int64 v40; // x10
  __int64 v41; // x9
  FT_Pos v42; // x10
  FT_Pos v43; // x8
  __int64 v44; // x8
  signed __int64 v45; // x10
  signed __int64 v46; // x11
  FT_Pos v47; // x8
  FT_Pos v48; // x9
  FT_Pos v49; // x8
  unsigned __int64 v50; // x11
  unsigned __int64 v51; // x8

  if ( (hint->flags & 8) == 0 )
  {
    v5 = dimension;
    scale_mult = globals->dimension[dimension].scale_mult;
    scale_delta = globals->dimension[dimension].scale_delta;
    v11 = __FT_MulFix(hint->org_pos, scale_mult) + scale_delta;
    v12 = __FT_MulFix(hint->org_len, scale_mult);
    v13 = v12;
    if ( dimension == 1 )
    {
      if ( glyph->do_vert_hints )
      {
        do_vert_snapping = glyph->do_vert_snapping;
        hint->cur_len = v12;
        org_pos = hint->org_pos;
        count = globals->blues.normal_top.count;
        v14 = do_vert_snapping != 0;
        if ( count )
        {
          blue_fuzz = globals->blues.blue_fuzz;
          v19 = hint->org_len + org_pos;
          p_cur_ref = &globals->blues.normal_top.zones[0].cur_ref;
          do
          {
            v21 = v19 - *(p_cur_ref - 1);
            if ( v21 < -blue_fuzz )
              break;
            if ( *(p_cur_ref - 2) + blue_fuzz >= v19 )
            {
              if ( !globals->blues.no_overshoots && v21 > globals->blues.blue_threshold )
                break;
              v22 = *p_cur_ref;
              v24 = 3;
              v23 = 1;
              v25 = globals->blues.normal_bottom.count;
              if ( v25 )
                goto LABEL_13;
              goto LABEL_58;
            }
            --count;
            p_cur_ref += 6;
          }
          while ( count );
        }
        v22 = 0;
        v23 = 0;
        v24 = 2;
        v25 = globals->blues.normal_bottom.count;
        if ( v25 )
        {
LABEL_13:
          v26 = globals->blues.blue_fuzz;
          p_cur_delta = &globals->blues.normal_top.zones[v25 + 15].cur_delta;
          do
          {
            v28 = *(p_cur_delta - 2) - org_pos;
            if ( v28 < -v26 )
              break;
            if ( *(p_cur_delta - 1) - v26 <= org_pos )
            {
              if ( globals->blues.no_overshoots || v28 < globals->blues.blue_threshold )
              {
                v42 = *p_cur_delta;
                goto LABEL_59;
              }
              break;
            }
            LODWORD(v25) = v25 - 1;
            p_cur_delta -= 6;
          }
          while ( v25 );
        }
LABEL_58:
        v42 = 0;
        v24 = v23;
        if ( v23 == 1 )
        {
          hint->cur_pos = v22 - v13;
          if ( !do_vert_snapping )
            goto LABEL_85;
          v43 = (v13 + 32) & 0xFFFFFFFFFFFFFFC0LL;
          if ( v13 < 64 )
            v43 = 64;
          hint->cur_pos = v22 - v43;
        }
        else
        {
LABEL_59:
          if ( v24 == 3 )
          {
            v43 = v22 - v42;
            hint->cur_pos = v42;
          }
          else
          {
            if ( v24 != 2 )
            {
LABEL_20:
              parent = hint->parent;
              if ( parent )
              {
                if ( (parent->flags & 8) == 0 )
                  _psh_hint_align(hint->parent, globals, dimension, glyph);
                v30 = parent->org_pos;
                org_len = parent->org_len;
                cur_pos = parent->cur_pos;
                cur_len = parent->cur_len;
                v11 = cur_pos
                    - (v13 >> 1)
                    + (cur_len >> 1)
                    + __FT_MulFix(hint->org_pos + (hint->org_len >> 1) - (v30 + (org_len >> 1)), scale_mult);
              }
              hint->cur_pos = v11;
              hint->cur_len = v13;
              if ( !glyph->do_stem_adjust )
                goto LABEL_71;
              if ( v13 <= 64 )
              {
                if ( v13 < 32 )
                {
                  v38 = (v11 + 32) & 0xFFFFFFFFFFFFFFC0LL;
                  if ( v13 < 1 )
                  {
                    v11 = (v11 + 32) & 0xFFFFFFFFFFFFFFC0LL;
                  }
                  else
                  {
                    v39 = (v11 + v13 + 32) & 0xFFFFFFFFFFFFFFC0LL;
                    v40 = v38 - v11;
                    v41 = v39 - (v11 + v13);
                    if ( (v38 - v11) < 0 )
                      v40 = v11 - v38;
                    if ( v41 < 0 )
                      v41 = v11 + v13 - v39;
                    if ( v40 <= v41 )
                      v11 = (v11 + 32) & 0xFFFFFFFFFFFFFFC0LL;
                    else
                      v11 = (v11 + v13 + 32) & 0xFFFFFFFFFFFFFFC0LL;
                  }
                }
                else
                {
                  v11 = (v11 + (v13 >> 1)) & 0xFFFFFFFFFFFFFFC0LL;
                  v13 = 64;
                }
                goto LABEL_71;
              }
              cur = globals->dimension[v5].stdw.widths[0].cur;
              v35 = v13 - cur;
              if ( v13 - cur < 0 )
                v35 = cur - v13;
              if ( v35 <= 39 && (v13 = globals->dimension[v5].stdw.widths[0].cur, cur < 49) )
              {
                v13 = 54;
              }
              else if ( v13 > 191 )
              {
                v13 = (v13 + 32) & 0xFFFFFFFFFFFFFFC0LL;
              }
              else
              {
                v36 = v13 & 0x3F;
                if ( v36 >= 0xA )
                {
                  if ( v36 <= 0x1F )
                  {
                    v37 = 10;
LABEL_70:
                    v13 = v13 & 0xFFFFFFFFFFFFFFC0LL | v37;
                    goto LABEL_71;
                  }
                  if ( v36 <= 0x35 )
                  {
                    v37 = 54;
                    goto LABEL_70;
                  }
                }
              }
LABEL_71:
              v44 = ((v11 + 32 + v13) & 0xFFFFFFFFFFFFFFC0LL) - v11 - v13;
              if ( (((v11 + 32) & 0xFFFFFFFFFFFFFFC0LL) - v11) >= 0 )
                v45 = ((v11 + 32) & 0xFFFFFFFFFFFFFFC0LL) - v11;
              else
                v45 = v11 - ((v11 + 32) & 0xFFFFFFFFFFFFFFC0LL);
              if ( v44 >= 0 )
                v46 = ((v11 + 32 + v13) & 0xFFFFFFFFFFFFFFC0LL) - v11 - v13;
              else
                v46 = v13 - (((v11 + 32 + v13) & 0xFFFFFFFFFFFFFFC0LL) - v11);
              if ( v45 <= v46 )
                v44 = ((v11 + 32) & 0xFFFFFFFFFFFFFFC0LL) - v11;
              v47 = v44 + v11;
              hint->cur_pos = v47;
              hint->cur_len = v13;
              if ( v14 )
              {
                v48 = (v13 + 32) & 0xFFFFFFFFFFFFFFC0LL;
                if ( v13 < 64 )
                  v48 = 64;
                v49 = (v48 >> 1) + v47;
                v50 = v49 & 0xFFFFFFFFFFFFFFC0LL | 0x20;
                v51 = (v49 + 32) & 0xFFFFFFFFFFFFFFC0LL;
                if ( (v48 & 0x40) != 0 )
                  v51 = v50;
                hint->cur_pos = v51 - (v48 >> 1);
                hint->cur_len = v48;
              }
              goto LABEL_85;
            }
            hint->cur_pos = v42;
            if ( !do_vert_snapping )
            {
LABEL_85:
              hint->flags |= 8u;
              return;
            }
            v43 = (v13 + 32) & 0xFFFFFFFFFFFFFFC0LL;
            if ( v13 < 64 )
              v43 = 64;
          }
        }
        hint->cur_len = v43;
        goto LABEL_85;
      }
    }
    else
    {
      if ( dimension )
      {
        v14 = 0;
        goto LABEL_19;
      }
      if ( glyph->do_horz_hints )
      {
        v14 = glyph->do_horz_snapping != 0;
LABEL_19:
        hint->cur_len = v12;
        goto LABEL_20;
      }
    }
    hint->cur_pos = v11;
    hint->cur_len = v12;
    goto LABEL_85;
  }
}
// AA01DC: conditional instruction was optimized away because w12.4 is in (2..3)
