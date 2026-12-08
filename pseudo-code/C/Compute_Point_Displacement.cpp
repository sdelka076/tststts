//
// Group: Compute_Point_Displacement
// Total functions: 1
//

//----- (0000000000ABD3EC) ----------------------------------------------------
FT_Bool __fastcall _Compute_Point_Displacement(
        TT_ExecContext exc,
        FT_F26Dot6 *x,
        FT_F26Dot6 *y,
        TT_GlyphZone zone,
        FT_UShort *refp)
{
  FT_UShort *p_rp1; // x12
  unsigned int n_points; // w8
  FT_Short n_contours; // w9
  __int128 v11; // q0
  __int128 v12; // q1
  FT_Vector *org; // x10
  FT_Vector *cur; // x11
  __int64 v15; // x12
  FT_Long v16; // x22
  FT_MemoryRec_ *memory; // [xsp+28h] [xbp-48h]
  int v19; // [xsp+30h] [xbp-40h]

  _ReadStatusReg(TPIDR_EL0);
  if ( (exc->opcode & 1) != 0 )
  {
    p_rp1 = &exc->GS.rp1;
    v19 = *&exc->zp0.max_points;
    memory = exc->zp0.memory;
    v11 = *&exc->zp0.contours;
    v12 = *&exc->zp0.orus;
    n_points = exc->zp0.n_points;
    n_contours = exc->zp0.n_contours;
    org = exc->zp0.org;
    cur = exc->zp0.cur;
  }
  else
  {
    p_rp1 = &exc->GS.rp2;
    v19 = *&exc->zp1.max_points;
    memory = exc->zp1.memory;
    n_points = exc->zp1.n_points;
    n_contours = exc->zp1.n_contours;
    v11 = *&exc->zp1.contours;
    v12 = *&exc->zp1.orus;
    org = exc->zp1.org;
    cur = exc->zp1.cur;
  }
  v15 = *p_rp1;
  if ( v15 >= n_points )
  {
    if ( exc->pedantic_hinting )
      exc->error = 134;
    *refp = 0;
    return 1;
  }
  else
  {
    zone->n_points = n_points;
    zone->n_contours = n_contours;
    zone->org = org;
    zone->cur = cur;
    *&zone->max_points = v19;
    zone->memory = memory;
    *&zone->orus = v12;
    *&zone->contours = v11;
    *refp = v15;
    v16 = exc->func_project(exc, cur[v15].x - org[v15].x, cur[v15].y - org[v15].y);
    *x = __FT_MulDiv(v16, exc->GS.freeVector.x, exc->F_dot_P);
    *y = __FT_MulDiv(v16, exc->GS.freeVector.y, exc->F_dot_P);
    return 0;
  }
}
