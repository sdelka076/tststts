//
// Group: ps_hints_t2mask
// Total functions: 1
//

//----- (0000000000AA1DB4) ----------------------------------------------------
void __fastcall _ps_hints_t2mask(PS_Hints hints, FT_UInt end_point, FT_UInt bit_count, const FT_Byte *bytes)
{
  PS_DimensionRec *dimension; // x0
  FT_UInt v8; // w3
  FT_UInt num_hints; // t1
  FT_MemoryRec_ *memory; // x22
  FT_UInt v11; // w23
  PS_DimensionRec_ *v12; // x24
  FT_UInt v13; // t1
  FT_Error v15; // w0

  if ( !hints->error )
  {
    num_hints = hints->dimension[0].hints.num_hints;
    dimension = hints->dimension;
    v8 = num_hints;
    memory = hints->memory;
    v13 = hints->dimension[1].hints.num_hints;
    v12 = &hints->dimension[1];
    v11 = v13;
    if ( v13 + v8 == bit_count )
    {
      v15 = _ps_dimension_set_mask_bits(dimension, bytes, v11, v8, end_point, hints->memory);
      if ( v15 || (v15 = _ps_dimension_set_mask_bits(v12, bytes, 0, v11, end_point, memory)) != 0 )
        hints->error = v15;
    }
  }
}
