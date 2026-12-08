//
// Group: T1_Get_Var_Design
// Total functions: 1
//

//----- (0000000000AC04C4) ----------------------------------------------------
FT_Error __fastcall _T1_Get_Var_Design(T1_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  PS_Blend blend; // x22
  FT_UInt num_axis; // w8
  unsigned __int64 v7; // x23
  unsigned __int64 v8; // x25
  FT_Long v9; // x8
  FT_Long v10; // x8
  FT_Fixed *blend_points; // x9
  FT_Fixed v12; // x8
  unsigned __int64 num_points; // x10
  __int64 v14; // x12
  __int64 v15; // x11
  FT_Fixed v16; // x13
  FT_Long *design_points; // x10
  __int64 v18; // x12
  __int64 v19; // x28
  FT_Long v20; // x21
  FT_Fixed axiscoords[5]; // [xsp+8h] [xbp-78h] BYREF

  axiscoords[4] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  blend = face->blend;
  if ( !blend )
    return 6;
  _mm_weights_unmap(blend->weight_vector, axiscoords, blend->num_axis);
  num_axis = blend->num_axis;
  if ( num_axis >= num_coords )
    num_axis = num_coords;
  if ( num_axis )
  {
    v7 = 0;
    v8 = num_axis;
    while ( 1 )
    {
      blend_points = blend->design_map[v7].blend_points;
      v12 = axiscoords[v7];
      if ( *blend_points >= v12 )
      {
        v9 = *blend->design_map[v7].design_points;
      }
      else
      {
        num_points = blend->design_map[v7].num_points;
        if ( num_points >= 2 )
        {
          v14 = 0;
          v15 = 1;
          while ( 1 )
          {
            v16 = blend_points[v15];
            if ( v16 >= v12 )
              break;
            ++v15;
            v14 += 0x100000000LL;
            if ( num_points == v15 )
              goto LABEL_14;
          }
          design_points = blend->design_map[v7].design_points;
          v18 = v14 >> 29;
          v19 = *(design_points + v18);
          v20 = design_points[v15] - v19;
          v10 = __FT_DivFix(v12 - *(blend_points + v18), v16 - *(blend_points + v18)) * v20 + (v19 << 16);
          goto LABEL_8;
        }
LABEL_14:
        v9 = blend->design_map[v7].design_points[num_points - 1];
      }
      v10 = v9 << 16;
LABEL_8:
      coords[v7++] = v10;
      if ( v7 >= v8 )
      {
        if ( v7 < num_coords )
          goto LABEL_17;
        return 0;
      }
    }
  }
  LODWORD(v7) = 0;
  if ( num_coords )
LABEL_17:
    __memset(&coords[v7], 0, 8LL * (~v7 + num_coords) + 8);
  return 0;
}
