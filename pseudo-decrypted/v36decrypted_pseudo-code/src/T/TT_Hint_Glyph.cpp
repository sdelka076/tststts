//
// Group: TT_Hint_Glyph
// Total functions: 1
//

//----- (0000000000ABC18C) ----------------------------------------------------
FT_Error __fastcall _TT_Hint_Glyph(TT_Loader loader, FT_Bool is_composite)
{
  __int64 control_len; // x22
  FT_Driver driver; // x21
  TT_GraphicsState *p_GS; // x9
  __int128 v7; // q1
  __int128 v8; // q2
  __int128 v9; // q3
  TT_GraphicsState *v10; // x8
  __int128 v11; // q1
  FT_Vector *v12; // x8
  FT_Pos x; // x10
  FT_Pos y; // x9
  FT_Pos v15; // x10
  TT_ExecContext exec; // x9
  char *tags; // x23
  FT_Byte *glyphIns; // x8
  __int128 v19; // q1
  __int128 v20; // q2
  __int128 v21; // q3
  TT_ExecContext v22; // x0
  FT_Byte *base; // x9
  FT_Long size; // x10
  __int128 v25; // q3
  __int128 v26; // q2
  __int128 v27; // q1
  __int128 v28; // q0
  __int128 v29; // q0
  __int128 v30; // q1
  __int128 v31; // q2
  __int128 v32; // q3
  TT_Face face; // x8
  FT_Error result; // w0
  TT_ExecContext v35; // x8
  FT_Vector *v36; // x8

  control_len = loader->glyph->control_len;
  driver = loader->face->root.driver;
  if ( control_len >= 1 )
    __memcpy(loader->zone.org, loader->zone.cur, 16LL * loader->zone.n_points);
  p_GS = &loader->size->GS;
  v7 = *&loader->size->GS.scan_type;
  v8 = *&loader->size->GS.minimum_distance;
  v9 = *&loader->size->GS.control_value_cutin;
  v10 = &loader->exec->GS;
  *&v10->single_width_value = *&loader->size->GS.single_width_value;
  *&v10->scan_type = v7;
  *&v10->minimum_distance = v8;
  *&v10->control_value_cutin = v9;
  v11 = *&p_GS->freeVector.y;
  *&v10->rp0 = *&p_GS->rp0;
  *&v10->freeVector.y = v11;
  if ( is_composite )
  {
    *&loader->exec->metrics.x_scale = vdupq_n_s64(0x10000u);
    __memcpy(loader->zone.orus, loader->zone.cur, 16LL * loader->zone.n_points);
  }
  else
  {
    *&loader->exec->metrics.x_scale = *&loader->size->metrics.x_scale;
  }
  v12 = &loader->zone.cur[loader->zone.n_points];
  x = v12[-3].x;
  v12[-4].x = (v12[-4].x + 32) & 0xFFFFFFFFFFFFFFC0LL;
  y = v12[-2].y;
  v12[-3].x = (x + 32) & 0xFFFFFFFFFFFFFFC0LL;
  v15 = v12[-1].y;
  v12[-2].y = (y + 32) & 0xFFFFFFFFFFFFFFC0LL;
  v12[-1].y = (v15 + 32) & 0xFFFFFFFFFFFFFFC0LL;
  if ( control_len >= 1 )
  {
    exec = loader->exec;
    tags = loader->gloader->current.outline.tags;
    glyphIns = exec->glyphIns;
    exec->codeRangeTable[2].size = control_len;
    exec->is_composite = is_composite;
    exec->codeRangeTable[2].base = glyphIns;
    v19 = *&loader->zone.contours;
    v20 = *&loader->zone.memory;
    v21 = *&loader->zone.org;
    *&exec->pts.orus = *&loader->zone.orus;
    *&exec->pts.contours = v19;
    *&exec->pts.memory = v20;
    *&exec->pts.org = v21;
    v22 = loader->exec;
    base = v22->codeRangeTable[2].base;
    size = v22->codeRangeTable[2].size;
    v22->IP = 0;
    v22->curRange = 3;
    v22->code = base;
    v22->codeSize = size;
    v25 = *&v22->pts.org;
    *&v22->zp0.memory = *&v22->pts.memory;
    v26 = *&v22->pts.memory;
    *&v22->zp0.org = *&v22->pts.org;
    v27 = *&v22->pts.contours;
    *&v22->zp0.orus = *&v22->pts.orus;
    *&v22->zp0.contours = *&v22->pts.contours;
    v28 = *&v22->pts.orus;
    *&v22->zp1.contours = v27;
    *&v22->zp1.org = v25;
    *&v22->zp1.memory = v26;
    *&v22->zp1.orus = v28;
    v29 = *&v22->pts.memory;
    v30 = *&v22->pts.org;
    v31 = *&v22->pts.orus;
    v32 = *&v22->pts.contours;
    *&v22->GS.gep0 = 65537;
    v22->GS.gep2 = 1;
    *&v22->zp2.contours = v32;
    *&v22->zp2.orus = v31;
    *&v22->zp2.org = v30;
    *&v22->zp2.memory = v29;
    *&v22->GS.projVector.x = 0x400000004000LL;
    v22->GS.dualVector = 0x4000;
    face = v22->face;
    v22->GS.round_state = 1;
    v22->GS.loop = 1;
    v22->top = 0;
    v22->callTop = 0;
    result = (face->interpreter)();
    v35 = loader->exec;
    if ( result && v35->pedantic_hinting )
      return result;
    *tags |= (32 * LOBYTE(v35->GS.scan_type)) | 4;
  }
  if ( LODWORD(driver[2].root.library) == 40 && !loader->exec->backwards_compatibility )
    return 0;
  v36 = &loader->zone.cur[loader->zone.n_points];
  loader->pp1 = v36[-4];
  loader->pp2 = v36[-3];
  loader->pp3 = v36[-2];
  loader->pp4 = v36[-1];
  return 0;
}
