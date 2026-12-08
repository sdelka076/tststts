//
// Group: FT_Outline_Decompose
// Total functions: 2
//

//----- (0000000000181920) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Outline_Decompose(FT_Outline_0 *outline, const FT_Outline_Funcs_0 *func_interface, void *user)
{
  return _FT_Outline_Decompose(outline, func_interface, user);
}

//----- (0000000000A87F20) ----------------------------------------------------
FT_Error __fastcall _FT_Outline_Decompose(FT_Outline_0 *outline, const FT_Outline_Funcs_0 *func_interface, void *user)
{
  unsigned __int64 shift; // x24
  FT_Pos delta; // x25
  __int64 v8; // x14
  int v9; // w8
  __int64 v10; // x15
  FT_Vector *points; // x11
  char *tags; // x13
  uint64x2_t *v13; // x23
  FT_Vector *v14; // x27
  char *v15; // x28
  FT_Pos v16; // x10
  FT_Pos v17; // x9
  FT_Pos y; // x11
  FT_Pos x; // x12
  FT_Pos v20; // x11
  FT_Pos v21; // x12
  __int64 v22; // x10
  FT_Pos v23; // x8
  __int64 v24; // x9
  FT_Error result; // w0
  uint64x2_t *v26; // x22
  char v27; // w10
  FT_Pos v28; // x8
  int v29; // w10
  FT_Pos v30; // x9
  bool v31; // cf
  char v32; // w8
  int v33; // [xsp+10h] [xbp-E0h]
  __int64 v34; // [xsp+18h] [xbp-D8h]
  int64x2_t v35; // [xsp+20h] [xbp-D0h]
  uint64x2_t v36; // [xsp+30h] [xbp-C0h]
  int64x2_t v37; // [xsp+40h] [xbp-B0h] BYREF
  int64x2_t v38; // [xsp+50h] [xbp-A0h] BYREF
  FT_Vector v39; // [xsp+60h] [xbp-90h] BYREF
  FT_Vector v40; // [xsp+70h] [xbp-80h] BYREF
  FT_Vector v_control; // [xsp+80h] [xbp-70h] BYREF
  __int64 v42; // [xsp+98h] [xbp-58h]

  v42 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !outline )
    return 20;
  if ( !func_interface )
    return 6;
  if ( outline->n_contours < 1 )
    return 0;
  shift = func_interface->shift;
  delta = func_interface->delta;
  v8 = 0;
  v9 = 0;
  v36 = vdupq_n_s64(shift);
  v35 = vdupq_n_s64(delta);
  do
  {
    v10 = outline->contours[v8];
    if ( v10 < 0 )
      return 20;
    points = outline->points;
    tags = outline->tags;
    v13 = &points[v9];
    v14 = &points[v10];
    v15 = &tags[v9];
    v40 = *v13;
    v16 = (v40.x << shift) - delta;
    v17 = (v40.y << shift) - delta;
    v40.x = v16;
    v40.y = v17;
    x = v14->x;
    y = v14->y;
    v_control = v40;
    v33 = v10;
    v34 = v8;
    if ( (*v15 & 3) != 0 )
    {
      if ( (*v15 & 3) == 2 )
        return 20;
    }
    else
    {
      v20 = y << shift;
      v21 = (x << shift) - delta;
      if ( (tags[v10] & 3) == 1 )
      {
        v40.x = v21;
        v40.y = v20 - delta;
        --v14;
      }
      else
      {
        v22 = v21 + v16;
        v23 = v20 - delta + v17;
        if ( v22 >= 0 )
          v24 = v22;
        else
          v24 = v22 + 1;
        v40.x = v24 >> 1;
        v40.y = v23 / 2;
      }
      --v13;
      --v15;
    }
    result = func_interface->move_to(&v40, user);
    if ( result )
      return result;
    if ( v13 < v14 )
    {
      do
      {
        v26 = v13 + 1;
        if ( (v15[1] & 3) != 0 )
        {
          if ( (v15[1] & 3) == 1 )
          {
            v39 = vsubq_s64(vshlq_u64(*v26, v36), v35);
            result = func_interface->line_to(&v39, user);
            ++v15;
            if ( result )
              return result;
          }
          else
          {
            if ( &v13[2] > v14 || (v15[2] & 3) != 2 )
              goto LABEL_49;
            v26 = v13 + 3;
            v39 = vsubq_s64(vshlq_u64(v13[1], v36), v35);
            v38 = vsubq_s64(vshlq_u64(v13[2], v36), v35);
            if ( &v13[3] > v14 )
            {
              result = func_interface->cubic_to(&v39, &v38, &v40, user);
              if ( !result )
                goto LABEL_42;
              return result;
            }
            v37 = vsubq_s64(vshlq_u64(*v26, v36), v35);
            result = func_interface->cubic_to(&v39, &v38, &v37, user);
            if ( result )
            {
LABEL_48:
              v32 = 0;
              goto LABEL_50;
            }
            v15 += 3;
          }
        }
        else
        {
          v_control = vsubq_s64(vshlq_u64(*v26, v36), v35);
          if ( v26 >= v14 )
          {
LABEL_41:
            result = func_interface->conic_to(&v_control, &v40, user);
            if ( result )
              return result;
            goto LABEL_42;
          }
          v15 += 2;
          v26 = v13 + 2;
          while ( 1 )
          {
            v27 = *v15;
            v28 = (v26->n128_u64[0] << shift) - delta;
            v39.x = v28;
            v29 = v27 & 3;
            v30 = (v26->n128_u64[1] << shift) - delta;
            v39.y = v30;
            if ( v29 )
              break;
            v38.n128_u64[0] = (v_control.x + v28) / 2;
            v38.n128_u64[1] = (v_control.y + v30) / 2;
            result = func_interface->conic_to(&v_control, &v38, user);
            if ( result )
              goto LABEL_48;
            v31 = v26++ >= v14;
            ++v15;
            v_control = v39;
            if ( v31 )
              goto LABEL_41;
          }
          if ( v29 != 1 )
          {
LABEL_49:
            result = 0;
            v32 = 1;
LABEL_50:
            if ( (v32 & 1) == 0 )
              return result;
            return 20;
          }
          result = func_interface->conic_to(&v_control, &v39, user);
          if ( result )
            goto LABEL_48;
        }
        v13 = v26;
      }
      while ( v26 < v14 );
    }
    result = func_interface->line_to(&v40, user);
    if ( result )
      return result;
LABEL_42:
    result = 0;
    v8 = v34 + 1;
    v9 = v33 + 1;
  }
  while ( v34 + 1 < outline->n_contours );
  return result;
}
