//
// Group: af_latin_hints_detect_features
// Total functions: 1
//

//----- (0000000000AE394C) ----------------------------------------------------
FT_Error __fastcall _af_latin_hints_detect_features(
        AF_GlyphHints hints,
        FT_UInt width_count,
        AF_WidthRec *widths,
        AF_Dimension dim)
{
  AF_GlyphHints v7; // x19
  FT_Error result; // w0
  _QWORD *p_style_class; // x21
  _QWORD *v10; // x21
  __int64 v11; // t1
  char *v12; // x28
  __int64 v13; // x8
  int *v14; // x28
  __int64 v15; // x9
  __int64 v16; // x20
  AF_SegmentRec_ *v17; // x22
  FT_Long v18; // x27
  __int64 v19; // x23
  FT_Long v20; // x25
  FT_Long v21; // x26
  __int64 v22; // x0
  FT_Long v23; // x0
  unsigned __int64 v24; // x27
  char *v25; // x8
  FT_Long v26; // x24
  __int16 **v27; // x21
  AF_SegmentRec_ *v28; // x20
  FT_Long height; // x8
  AF_Direction dir; // w2
  __int64 v31; // x8
  __int64 v32; // x12
  __int64 v33; // x11
  __int16 *v34; // x13
  FT_Short pos; // w9
  __int64 v36; // x14
  __int64 v37; // x8
  AF_GlyphHintsRec_ *v38; // x21
  __int64 v39; // x19
  AF_Edge v40; // x23
  FT_Long v41; // x0
  FT_Long v42; // x0
  __int64 v43; // x9
  __int64 v44; // x10
  __int64 v45; // x8
  __int64 v46; // x11
  __int64 v47; // x9
  __int16 *p_fpos; // x8
  __int16 *v49; // x9
  __int16 *v50; // x10
  __int64 v51; // x11
  __int64 v52; // x12
  __int64 v53; // x14
  unsigned int v54; // w12
  unsigned int v55; // w13
  _QWORD *v56; // x11
  _QWORD *v57; // x10
  __int64 v58; // x15
  __int64 v59; // x16
  __int64 v60; // x3
  __int16 **v61; // x0
  __int64 *v62; // x1
  __int16 *v63; // x17
  __int64 v64; // x0
  __int64 v65; // x3
  __int64 v66; // x4
  __int64 v67; // x1
  __int64 v68; // x2
  __int64 v69; // x14
  __int16 **v70; // [xsp+8h] [xbp-88h]
  FT_Long b_; // [xsp+10h] [xbp-80h]
  FT_MemoryRec_ *memory; // [xsp+28h] [xbp-68h]
  FT_Bool top_to_bottom_hinting; // [xsp+34h] [xbp-5Ch]
  AF_Edge anedge; // [xsp+38h] [xbp-58h] BYREF

  v7 = hints;
  result = _af_latin_hints_compute_segments(hints, dim);
  if ( !result )
  {
    _af_latin_hints_link_segments(v7, width_count, widths, dim);
    p_style_class = &v7->metrics->style_class;
    top_to_bottom_hinting = 0;
    memory = v7->memory;
    v11 = *p_style_class;
    v10 = p_style_class + 10;
    v12 = v7 + 2536 * dim;
    v13 = *(v11 + 8);
    *(v12 + 22) = 0;
    v14 = (v12 + 88);
    if ( dim )
      v15 = 24;
    else
      v15 = 8;
    v16 = *(v14 - 4);
    v17 = *(v14 - 1);
    v18 = *(&v7->memory + v15);
    v19 = dim;
    if ( dim == AF_Dimension_::AF_DIMENSION_VERT )
      top_to_bottom_hinting = af_script_classes[v13]->top_to_bottom_hinting;
    if ( dim )
      v20 = 0;
    else
      v20 = __FT_DivFix(64, v7->y_scale);
    v21 = __FT_DivFix(32, v18);
    v22 = __FT_MulFix(v10[1343 * dim + 51], v18);
    if ( v22 >= 16 )
      v22 = 16;
    v23 = __FT_DivFix(v22, v18);
    if ( v16 >= 1 )
    {
      b_ = v18;
      v24 = &v17[v16];
      v25 = v7 + 2536 * dim;
      v26 = v23;
      v27 = (v25 + 96);
      v28 = v17;
      v70 = (v25 + 96);
      do
      {
        height = v28->height;
        if ( v20 <= height && v21 >= v28->delta )
        {
          dir = v28->dir;
          if ( dir != AF_Direction_::AF_DIR_NONE && (!v28->serif || 3 * v20 <= 2 * height) )
          {
            v31 = *v14;
            if ( v31 <= 0 )
            {
              pos = v28->pos;
LABEL_29:
              result = _af_axis_hints_new_edge((v14 - 4), pos, dir, top_to_bottom_hinting, memory, &anedge);
              if ( result )
                return result;
              v38 = v7;
              v39 = v19;
              v40 = anedge;
              *&anedge->link = 0u;
              *&v40->score = 0u;
              *&v40->pos = 0u;
              *&v40->scale = 0u;
              *&v40->fpos = 0u;
              v40->first = v28;
              v40->last = v28;
              v40->dir = v28->dir;
              v41 = v28->pos;
              v40->fpos = v41;
              v42 = __FT_MulFix(v41, b_);
              v40->opos = v42;
              v40->pos = v42;
              v19 = v39;
              v7 = v38;
              v27 = v70;
              v28->edge_next = v28;
            }
            else
            {
              v33 = 0;
              v34 = *v27;
              pos = v28->pos;
              while ( 1 )
              {
                v32 = v28->pos;
                v36 = v32 - *v34;
                if ( v36 < 0 )
                  v36 = *v34 - v32;
                if ( v36 < v26 && *(v34 + 25) == dir )
                  break;
                ++v33;
                v34 += 44;
                if ( v31 == v33 )
                  goto LABEL_29;
              }
              v37 = &(*v27)[44 * v33];
              v28->edge_next = *(v37 + 72);
              *(*(v37 + 80) + 24LL) = v28;
              *(v37 + 80) = v28;
            }
          }
        }
        ++v28;
      }
      while ( v28 < v24 );
      do
      {
        if ( v17->dir == 4 )
        {
          v43 = *v14;
          if ( v43 >= 1 )
          {
            v45 = (*v27 + 40);
            while ( 1 )
            {
              v44 = v17->pos;
              v46 = v44 - *(v45 - 80);
              if ( v46 < 0 )
                v46 = *(v45 - 80) - v44;
              if ( v46 < v26 )
                break;
              --v43;
              v45 += 88;
              if ( !v43 )
                goto LABEL_31;
            }
            if ( v45 != 80 )
            {
              v17->edge_next = *(v45 - 8);
              *(*v45 + 24LL) = v17;
              *v45 = v17;
            }
          }
        }
LABEL_31:
        ++v17;
      }
      while ( v17 < v24 );
    }
    v47 = *v14;
    if ( v47 >= 1 )
    {
      p_fpos = &v7->axis[v19].edges->fpos;
      v49 = &p_fpos[44 * v47];
      v50 = p_fpos;
      v51 = *(p_fpos + 9);
      if ( v51 )
        goto LABEL_46;
      while ( 1 )
      {
        v50 += 44;
        if ( v50 >= v49 )
          break;
        v51 = *(v50 + 9);
        if ( v51 )
        {
LABEL_46:
          v52 = v51;
          do
          {
            *(v52 + 16) = v50;
            v52 = *(v52 + 24);
          }
          while ( v52 != v51 );
        }
      }
LABEL_50:
      v53 = *(p_fpos + 9);
      v54 = 0;
      v55 = 0;
      v56 = p_fpos + 24;
      v57 = p_fpos + 28;
      v58 = v53;
      while ( 1 )
      {
        v59 = *(v58 + 40);
        if ( v59 )
          LODWORD(v59) = *(v59 + 16) != p_fpos && *(v59 + 16) != 0;
        v60 = *(v58 + 32);
        v54 += *v58 & 1;
        v55 += !(*v58 & 1);
        if ( v60 )
        {
          if ( v59 & 1 | (*(v60 + 16) != 0) )
            goto LABEL_59;
        }
        else if ( v59 )
        {
LABEL_59:
          if ( v59 )
            v61 = (p_fpos + 28);
          else
            v61 = (p_fpos + 24);
          if ( v59 )
            v62 = (v58 + 40);
          else
            v62 = (v58 + 32);
          v63 = *v61;
          v64 = *v62;
          if ( !v63 )
            goto LABEL_71;
          v65 = *(v58 + 2);
          v66 = *(v64 + 2);
          v67 = *p_fpos - *v63;
          if ( v67 < 0 )
            v67 = *v63 - *p_fpos;
          v68 = v65 - v66;
          if ( v65 - v66 < 0 )
            v68 = v66 - v65;
          if ( v68 < v67 )
LABEL_71:
            v63 = *(v64 + 16);
          if ( v59 )
          {
            *v57 = v63;
            *(v63 + 24) |= 2u;
          }
          else
          {
            *v56 = v63;
          }
        }
        v58 = *(v58 + 24);
        if ( v58 == v53 )
        {
          v69 = *(p_fpos + 7);
          *(p_fpos + 24) = v54 != 0 && v54 >= v55;
          if ( v69 && *v56 )
            *v57 = 0;
          p_fpos += 44;
          if ( p_fpos >= v49 )
            return 0;
          goto LABEL_50;
        }
      }
    }
    return 0;
  }
  return result;
}
