//
// Group: ft_var_apply_tuple
// Total functions: 1
//

//----- (0000000000AB86B8) ----------------------------------------------------
FT_Fixed __fastcall _ft_var_apply_tuple(
        GX_Blend blend,
        FT_UShort tupleIndex,
        FT_Fixed *tuple_coords,
        FT_Fixed *im_start_coords,
        FT_Fixed *im_end_coords)
{
  __int64 v10; // x24
  FT_Fixed result; // x0
  FT_Long v12; // x2
  FT_Long v13; // x1
  FT_Fixed v14; // x10
  FT_Fixed v15; // x11

  if ( !blend->num_axis )
    return 0x10000;
  v10 = 0;
  result = 0x10000;
  v12 = *tuple_coords;
  if ( v12 )
    goto LABEL_8;
  while ( ++v10 < blend->num_axis )
  {
    v12 = tuple_coords[v10];
    if ( v12 )
    {
LABEL_8:
      v13 = blend->normalizedcoords[v10];
      if ( !v13 )
        return 0;
      if ( v13 != v12 )
      {
        if ( (tupleIndex & 0x4000) != 0 )
        {
          v14 = im_start_coords[v10];
          if ( v13 < v14 )
            return 0;
          v15 = im_end_coords[v10];
          if ( v15 < v13 )
            return 0;
          if ( v13 >= v12 )
          {
            v12 = v15 - v12;
            v13 = v15 - v13;
          }
          else
          {
            v12 -= v14;
            v13 -= v14;
          }
        }
        else if ( v13 < (v12 & (v12 >> 63)) || v13 > (v12 & ~(v12 >> 63)) )
        {
          return 0;
        }
        result = __FT_MulDiv(result, v13, v12);
      }
    }
  }
  return result;
}
