//
// Group: T1_Set_MM_Blend
// Total functions: 1
//

//----- (0000000000ABFEE0) ----------------------------------------------------
FT_Error __fastcall _T1_Set_MM_Blend(T1_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  PS_Blend blend; // x20
  FT_UInt num_designs; // w9
  unsigned __int64 num_axis; // x8
  unsigned __int64 v7; // x21
  unsigned __int64 v8; // x23
  unsigned __int64 v9; // x25
  FT_Long v10; // x0
  __int64 v11; // x8
  FT_Long v12; // x1

  blend = face->blend;
  if ( !blend )
    return 6;
  num_designs = blend->num_designs;
  if ( blend->num_designs )
  {
    LODWORD(num_axis) = blend->num_axis;
    v7 = 0;
    if ( num_axis >= num_coords )
      v8 = num_coords;
    else
      v8 = num_axis;
    if ( !num_axis )
      goto LABEL_22;
LABEL_11:
    v9 = 0;
    v10 = 0x10000;
    if ( v8 )
      goto LABEL_18;
LABEL_12:
    v11 = 0x8000;
    while ( 1 )
    {
      v12 = ((1 << v9) & v7) != 0 ? v11 : 0x10000 - v11;
      v10 = __FT_MulFix(v10, v12);
      num_axis = blend->num_axis;
      if ( ++v9 >= num_axis )
        break;
      if ( v9 >= v8 )
        goto LABEL_12;
LABEL_18:
      v11 = coords[v9];
      if ( v11 < 1 )
      {
        v11 = 0;
      }
      else if ( v11 >= 0x10000 )
      {
        v11 = 0x10000;
      }
    }
    num_designs = blend->num_designs;
    while ( 1 )
    {
      blend->weight_vector[v7++] = v10;
      if ( v7 >= num_designs )
        break;
      if ( num_axis )
        goto LABEL_11;
LABEL_22:
      v10 = 0x10000;
    }
  }
  return 0;
}
