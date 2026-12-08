//
// Group: FT_GlyphLoader_CheckPoints
// Total functions: 2
//

//----- (0000000000181050) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_GlyphLoader_CheckPoints(FT_GlyphLoader loader, FT_UInt n_points, FT_UInt n_contours)
{
  return _FT_GlyphLoader_CheckPoints(loader, n_points, n_contours);
}

//----- (0000000000A82930) ----------------------------------------------------
// local variable allocation has failed, the output may be wrong!
FT_Error __fastcall _FT_GlyphLoader_CheckPoints(FT_GlyphLoader loader, FT_UInt n_points, FT_UInt n_contours)
{
  __int64 max_points; // x25
  FT_Memory memory; // x20
  FT_UInt v5; // w8
  FT_UInt v7; // w21
  FT_UInt v8; // w8
  FT_Vector *points; // x27
  FT_UInt v10; // w28
  __int64 v11; // x22
  __int64 v12; // x0
  FT_Error v13; // w24
  char *tags; // x27
  int v15; // w8
  __int64 max_contours; // x23
  unsigned int v17; // w10
  unsigned int v18; // w8
  short *contours; // x20
  short v20; // w8
  short *v21; // x21
  FT_UInt v22; // w22
  __int64 v23; // x0
  FT_Vector *v24; // x0
  __int64 v25; // x0
  char *v26; // x0
  FT_Vector *extra_points; // x26
  __int64 v28; // x27
  __int64 v29; // x23
  __int64 v30; // x0
  FT_Vector *v31; // x25
  short *v32; // x0
  __int64 v33; // x9
  int use_extra; // w12
  char *v35; // x11
  __int64 v36; // x9
  FT_Vector *v37; // x8
  FT_Vector *v38; // x9
  FT_Vector *v39; // x0
  FT_Vector *v40; // x1
  FT_Memory v41; // x20
  char *v42; // x1
  short *v43; // x1
  FT_Vector *v44; // x1
  FT_SubGlyph subglyphs; // x1
  __int128 v46; // q0
  __int128 v47; // q1
  __int128 v48; // q2
  __int128 v49; // q0
  size_t v51; // [xsp+8h] [xbp-58h]

  max_points = loader->max_points;
  memory = loader->memory;
  v5 = loader->base.outline.n_points + n_points + loader->current.outline.n_points;
  v7 = n_contours;
  if ( v5 <= max_points )
  {
    v15 = 0;
    goto LABEL_14;
  }
  v8 = v5 + 7;
  if ( v8 >> 15 )
    return 10;
  points = loader->base.outline.points;
  v10 = v8 & 0xFFFFFFF8;
  v11 = v8 & 0xFFFFFFF8;
  if ( (v8 & 0xFFFFFFF8) != 0 )
  {
    if ( max_points )
    {
      v12 = memory->realloc(loader->memory, 16 * max_points, 16LL * v10, loader->base.outline.points);
      v13 = (v12 == 0) << 6;
      if ( v12 )
        points = v12;
      if ( v10 <= max_points )
        goto LABEL_34;
      goto LABEL_8;
    }
    v24 = memory->alloc(loader->memory, 16LL * v10);
    if ( !v24 )
    {
      loader->base.outline.points = 0;
      goto LABEL_80;
    }
    points = v24;
    __memset(v24, 0, 16LL * v10);
  }
  else if ( points )
  {
    memory->free(loader->memory, loader->base.outline.points);
    v13 = 0;
    points = 0;
    goto LABEL_34;
  }
  v13 = 0;
  if ( v10 <= max_points )
    goto LABEL_34;
LABEL_8:
  if ( !v13 )
  {
    __memset(&points[max_points], 0, 16 * (v10 - max_points));
    loader->base.outline.points = points;
    tags = loader->base.outline.tags;
    if ( !v10 )
      goto LABEL_10;
    goto LABEL_36;
  }
LABEL_34:
  loader->base.outline.points = points;
  if ( v13 )
    goto LABEL_81;
  tags = loader->base.outline.tags;
  if ( !v10 )
  {
LABEL_10:
    if ( tags )
    {
      memory->free(memory, tags);
      v13 = 0;
      tags = 0;
      if ( v10 <= max_points )
        goto LABEL_50;
      goto LABEL_40;
    }
LABEL_49:
    v13 = 0;
    if ( v10 <= max_points )
      goto LABEL_50;
    goto LABEL_40;
  }
LABEL_36:
  if ( !max_points )
  {
    v26 = memory->alloc(memory, v10);
    if ( !v26 )
    {
      loader->base.outline.tags = 0;
      goto LABEL_80;
    }
    tags = v26;
    __memset(v26, 0, v10);
    goto LABEL_49;
  }
  v25 = memory->realloc(memory, max_points, v10, tags);
  v13 = (v25 == 0) << 6;
  if ( v25 )
    tags = v25;
  if ( v10 <= max_points )
  {
LABEL_50:
    loader->base.outline.tags = tags;
    if ( v13 )
      goto LABEL_81;
    if ( !loader->use_extra )
      goto LABEL_76;
    goto LABEL_52;
  }
LABEL_40:
  if ( v13 )
    goto LABEL_50;
  __memset(&tags[max_points], 0, v10 - max_points);
  loader->base.outline.tags = tags;
  if ( !loader->use_extra )
    goto LABEL_76;
LABEL_52:
  extra_points = loader->base.extra_points;
  v51 = 16 * max_points;
  v28 = 2 * v10;
  v29 = (2 * max_points);
  if ( !v28 )
  {
    if ( extra_points )
      memory->free(memory, extra_points);
    v13 = 0;
    v31 = 0;
LABEL_74:
    *&n_contours = v51;
    loader->base.extra_points = v31;
    if ( v13 )
      goto LABEL_81;
    goto LABEL_75;
  }
  if ( v29 )
  {
    v30 = memory->realloc(memory, 16 * v29, 16 * v28, extra_points);
    v13 = (v30 == 0) << 6;
    if ( v30 )
      v31 = v30;
    else
      v31 = extra_points;
    if ( v28 <= v29 )
      goto LABEL_74;
  }
  else
  {
    v39 = memory->alloc(memory, 16 * v28);
    if ( !v39 )
    {
      loader->base.extra_points = 0;
      goto LABEL_80;
    }
    v31 = v39;
    __memset(v39, 0, 16 * v28);
    v13 = 0;
  }
  if ( v13 )
    goto LABEL_74;
  __memset(&v31[v29], 0, 16 * (v28 - v29));
  *&n_contours = v51;
  loader->base.extra_points = v31;
LABEL_75:
  __memmove(&v31[v11], v31 + *&n_contours, *&n_contours);
  loader->base.extra_points2 = &loader->base.extra_points[v11];
LABEL_76:
  v15 = 1;
  loader->max_points = v10;
LABEL_14:
  max_contours = loader->max_contours;
  v17 = loader->base.outline.n_contours + v7 + loader->current.outline.n_contours;
  if ( v17 <= max_contours )
  {
    if ( !v15 )
      return 0;
    contours = loader->base.outline.contours;
    v20 = loader->base.outline.n_contours;
    goto LABEL_63;
  }
  v18 = v17 + 3;
  if ( (v17 + 3) >> 15 )
    return 10;
  v21 = loader->base.outline.contours;
  v22 = v18 & 0xFFFFFFFC;
  if ( (v18 & 0xFFFFFFFC) == 0 )
  {
    if ( v21 )
      memory->free(memory, loader->base.outline.contours);
    v13 = 0;
    contours = 0;
    goto LABEL_61;
  }
  if ( !max_contours )
  {
    v32 = memory->alloc(memory, 2LL * v22);
    if ( v32 )
    {
      contours = v32;
      __memset(v32, 0, 2LL * v22);
      v13 = 0;
      if ( v22 )
        goto LABEL_25;
      goto LABEL_61;
    }
    loader->base.outline.contours = 0;
LABEL_80:
    v13 = 64;
    goto LABEL_81;
  }
  v23 = memory->realloc(memory, 2 * max_contours, 2LL * v22, loader->base.outline.contours);
  v13 = (v23 == 0) << 6;
  if ( v23 )
    contours = v23;
  else
    contours = v21;
  if ( v22 > max_contours )
  {
LABEL_25:
    if ( !v13 )
    {
      __memset(&contours[max_contours], 0, 2 * (v22 - max_contours));
      loader->base.outline.contours = contours;
LABEL_62:
      v20 = loader->base.outline.n_contours;
      loader->max_contours = v22;
LABEL_63:
      v33 = loader->base.outline.n_points;
      use_extra = loader->use_extra;
      v13 = 0;
      v35 = &loader->base.outline.tags[v33];
      loader->current.outline.points = &loader->base.outline.points[v33];
      loader->current.outline.tags = v35;
      loader->current.outline.contours = &contours[v20];
      if ( use_extra )
      {
        v36 = v33;
        v37 = &loader->base.extra_points[v36];
        v38 = &loader->base.extra_points2[v36];
        loader->current.extra_points = v37;
        loader->current.extra_points2 = v38;
      }
      return v13;
    }
  }
LABEL_61:
  loader->base.outline.contours = contours;
  if ( !v13 )
    goto LABEL_62;
LABEL_81:
  v40 = loader->base.outline.points;
  v41 = loader->memory;
  if ( v40 )
    (v41->free)(loader->memory, v40, *&n_contours);
  v42 = loader->base.outline.tags;
  loader->base.outline.points = 0;
  if ( v42 )
    (v41->free)(v41, v42, *&n_contours);
  v43 = loader->base.outline.contours;
  loader->base.outline.tags = 0;
  if ( v43 )
    (v41->free)(v41, v43, *&n_contours);
  v44 = loader->base.extra_points;
  loader->base.outline.contours = 0;
  if ( v44 )
    (v41->free)(v41, v44, *&n_contours);
  subglyphs = loader->base.subglyphs;
  loader->base.extra_points = 0;
  if ( subglyphs )
    (v41->free)(v41, subglyphs, *&n_contours);
  *&loader->base.outline.n_contours = 0;
  v46 = *&loader->base.outline.n_contours;
  v47 = *&loader->base.outline.tags;
  loader->base.extra_points2 = 0;
  loader->base.num_subglyphs = 0;
  v48 = *&loader->base.outline.flags;
  *&loader->current.outline.n_contours = v46;
  *&loader->current.outline.tags = v47;
  v49 = *&loader->base.extra_points2;
  loader->base.subglyphs = 0;
  *&loader->max_points = 0;
  loader->max_subglyphs = 0;
  loader->current.subglyphs = 0;
  *&loader->current.outline.flags = v48;
  *&loader->current.extra_points2 = v49;
  return v13;
}
// A82D24: conditional instruction was optimized away because w27.4!=0
// A82930: variables would overlap: w2.4 and x2.8
