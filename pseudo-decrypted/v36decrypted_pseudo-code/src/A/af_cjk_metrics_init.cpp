//
// Group: af_cjk_metrics_init
// Total functions: 1
//

//----- (0000000000AE080C) ----------------------------------------------------
FT_Error __fastcall _af_cjk_metrics_init(AF_CJKMetrics metrics, FT_Face face)
{
  FT_CharMapRec_ *charmap; // x22
  const AF_Blue_StringRec *v5; // x25
  _QWORD *v6; // x0
  AF_Blue_String string; // w8
  _QWORD *v8; // x22
  unsigned int v9; // w12
  FT_Error *v10; // x11
  __int64 v11; // x11
  FT_UShort v12; // w11
  AF_Blue_String v13; // t1
  const char *cluster; // x23
  char v15; // w8
  AF_CJKAxisRec *axis; // x9
  char v17; // w19
  char v18; // t1
  FT_GlyphSlot glyph; // x11
  int n_contours; // w12
  FT_Vector *points; // x10
  short *contours; // x11
  __int64 v23; // x9
  int v24; // w15
  FT_Pos v25; // x8
  FT_Pos *p_y; // x13
  int v27; // w14
  __int64 v28; // x16
  int v29; // w16
  FT_UShort properties; // w17
  __int64 v31; // x17
  FT_Pos *v32; // x0
  FT_Pos v33; // x1
  FT_Pos v34; // t1
  __int64 v35; // x17
  FT_Vector *v36; // x0
  FT_Pos v37; // x1
  FT_Pos x; // t1
  __int64 v39; // x17
  FT_Pos *v40; // x0
  FT_Pos v41; // x1
  FT_Pos v42; // t1
  __int64 v43; // x17
  FT_Vector *v44; // x0
  FT_Pos v45; // x1
  FT_Pos v46; // t1
  __int64 v47; // x8
  __int64 v48; // x10
  __int64 v49; // x11
  __int64 v50; // x12
  __int64 v51; // x13
  __int64 v52; // x14
  __int64 v53; // x8
  __int64 v54; // x10
  __int64 v55; // x11
  __int64 v56; // x12
  __int64 v57; // x13
  __int64 v58; // x14
  __int64 blue_count; // x8
  char *v60; // x10
  __int64 *v61; // x9
  __int64 *v62; // x10
  __int64 v63; // x12
  __int64 v64; // x13
  __int64 v65; // x12
  FT_CharMapRec_ *v67; // [xsp+0h] [xbp-3D0h]
  AF_CJKAxisRec *v68; // [xsp+20h] [xbp-3B0h]
  __int64 v69; // [xsp+28h] [xbp-3A8h]
  unsigned int count; // [xsp+3Ch] [xbp-394h] BYREF
  _QWORD v71[51]; // [xsp+40h] [xbp-390h] BYREF
  FT_Error p_error[102]; // [xsp+1D8h] [xbp-1F8h] BYREF
  __int64 v73; // [xsp+370h] [xbp-60h]

  v73 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  charmap = face->charmap;
  metrics->units_per_em = face->units_per_EM;
  if ( !__FT_Select_Charmap(face, FT_Encoding_::FT_ENCODING_UNICODE) )
  {
    v67 = charmap;
    _af_cjk_metrics_init_widths(metrics, face);
    v5 = &af_blue_stringsets[metrics->root.style_class->blue_stringset];
    v6 = __ft_mem_alloc(face->memory, 8, p_error);
    string = v5->string;
    v8 = v6;
    if ( v5->string != AF_Blue_String_::AF_BLUE_STRING_MAX )
    {
      while ( 1 )
      {
        cluster = &af_blue_strings[string];
        v15 = *cluster;
        axis = metrics->axis;
        if ( (v5->properties & 2) == 0 )
          axis = &metrics->axis[1];
        v68 = axis;
        if ( *cluster )
        {
          v17 = 1;
          v69 = 0;
          while ( 1 )
          {
            while ( 1 )
            {
              ++cluster;
              while ( v15 == 32 )
              {
                v18 = *cluster++;
                v15 = v18;
              }
              if ( v15 != 124 )
                break;
              v17 = 0;
LABEL_19:
              v15 = *cluster;
              if ( !*cluster )
                goto LABEL_63;
            }
            cluster = __af_shaper_get_cluster(cluster - 1, &metrics->root, v8, &count);
            if ( count > 1 )
              goto LABEL_19;
            if ( !*v8 )
              goto LABEL_19;
            if ( __FT_Load_Glyph(face, *v8, 1) )
              goto LABEL_19;
            glyph = face->glyph;
            if ( glyph->outline.n_points < 3 )
              goto LABEL_19;
            n_contours = glyph->outline.n_contours;
            if ( n_contours < 1 )
            {
              v25 = 0;
            }
            else
            {
              points = glyph->outline.points;
              contours = glyph->outline.contours;
              v23 = 0;
              v24 = 0;
              v25 = 0;
              p_y = &points->y;
              v27 = -1;
              do
              {
                v29 = contours[v23];
                if ( v24 >= v29 )
                {
                  LODWORD(v28) = v29 + 1;
                }
                else
                {
                  properties = v5->properties;
                  v28 = contours[v23] + 1LL;
                  if ( (properties & 2) != 0 )
                  {
                    if ( (properties & 1) != 0 )
                    {
                      v35 = v28 - v24;
                      v36 = &points[v24];
                      do
                      {
                        x = v36->x;
                        ++v36;
                        v37 = x;
                        if ( v27 < 0 || x > v25 )
                        {
                          v25 = v37;
                          v27 = v24;
                        }
                        --v35;
                        ++v24;
                      }
                      while ( v35 );
                    }
                    else
                    {
                      v43 = v28 - v24;
                      v44 = &points[v24];
                      do
                      {
                        v46 = v44->x;
                        ++v44;
                        v45 = v46;
                        if ( v27 < 0 || v46 < v25 )
                        {
                          v25 = v45;
                          v27 = v24;
                        }
                        --v43;
                        ++v24;
                      }
                      while ( v43 );
                    }
                  }
                  else if ( (properties & 1) != 0 )
                  {
                    v31 = v28 - v24;
                    v32 = &p_y[2 * v24];
                    do
                    {
                      v34 = *v32;
                      v32 += 2;
                      v33 = v34;
                      if ( v27 < 0 || v34 > v25 )
                      {
                        v25 = v33;
                        v27 = v24;
                      }
                      --v31;
                      ++v24;
                    }
                    while ( v31 );
                  }
                  else
                  {
                    v39 = v28 - v24;
                    v40 = &p_y[2 * v24];
                    do
                    {
                      v42 = *v40;
                      v40 += 2;
                      v41 = v42;
                      if ( v27 < 0 || v42 < v25 )
                      {
                        v25 = v41;
                        v27 = v24;
                      }
                      --v39;
                      ++v24;
                    }
                    while ( v39 );
                  }
                }
                ++v23;
                v24 = v28;
              }
              while ( v23 != n_contours );
            }
            if ( v17 )
            {
              *&p_error[2 * HIDWORD(v69)] = v25;
              ++HIDWORD(v69);
              v15 = *cluster;
              if ( !*cluster )
                goto LABEL_63;
            }
            else
            {
              v17 = 0;
              v71[v69] = v25;
              LODWORD(v69) = v69 + 1;
              v15 = *cluster;
              if ( !*cluster )
                goto LABEL_63;
            }
          }
        }
        v69 = 0;
LABEL_63:
        if ( v69 )
          break;
LABEL_13:
        v13 = v5[1].string;
        ++v5;
        string = v13;
        if ( v13 == AF_Blue_String_::AF_BLUE_STRING_MAX )
          goto LABEL_83;
      }
      if ( HIDWORD(v69) >= 2 )
      {
        v47 = 0;
        v48 = 1;
        do
        {
          v49 = *&p_error[2 * v48];
          v50 = v47;
          do
          {
            v51 = *&p_error[2 * v50];
            if ( v49 >= v51 )
              break;
            v52 = v50;
            *&p_error[2 * v50-- + 2] = v51;
            *&p_error[2 * v52] = v49;
          }
          while ( v50 != -1 );
          ++v48;
          ++v47;
        }
        while ( v48 != HIDWORD(v69) );
      }
      if ( v69 >= 2 )
      {
        v53 = 0;
        v54 = 1;
        do
        {
          v55 = v71[v54];
          v56 = v53;
          do
          {
            v57 = v71[v56];
            if ( v55 >= v57 )
              break;
            v58 = v56;
            v71[v56-- + 1] = v57;
            v71[v58] = v55;
          }
          while ( v56 != -1 );
          ++v54;
          ++v53;
        }
        while ( v54 != v69 );
      }
      blue_count = v68->blue_count;
      v60 = v68 + 56 * blue_count;
      v61 = (v60 + 432);
      v62 = (v60 + 456);
      v68->blue_count = blue_count + 1;
      if ( v69 && HIDWORD(v69) )
      {
        v63 = *&p_error[2 * (HIDWORD(v69) >> 1)];
        *v61 = v63;
        v64 = v71[v69 >> 1];
        *v62 = v64;
        if ( v64 != v63 )
        {
          v12 = v5->properties;
          if ( (v12 & 1) != v64 < v63 )
          {
            v65 = (v64 + v63) / 2;
            *v62 = v65;
            *v61 = v65;
          }
          goto LABEL_12;
        }
      }
      else
      {
        if ( v69 )
          v9 = v69;
        else
          v9 = HIDWORD(v69);
        if ( v69 )
          v10 = v71;
        else
          v10 = p_error;
        v11 = *&v10[2 * (v9 >> 1)];
        *v62 = v11;
        *v61 = v11;
      }
      v12 = v5->properties;
LABEL_12:
      v68->blues[blue_count].flags = 2 * (v12 & 1);
      goto LABEL_13;
    }
LABEL_83:
    __ft_mem_free(face->memory, v8);
    _af_cjk_metrics_check_digits(metrics, face);
    charmap = v67;
  }
  __FT_Set_Charmap(face, charmap);
  return 0;
}
