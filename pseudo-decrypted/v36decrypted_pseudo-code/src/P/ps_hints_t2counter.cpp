//
// Group: ps_hints_t2counter
// Total functions: 1
//

//----- (0000000000AA1E48) ----------------------------------------------------
void __fastcall _ps_hints_t2counter(PS_Hints hints, FT_UInt bit_count, const FT_Byte *bytes)
{
  PS_DimensionRec *dimension; // x0
  FT_UInt v6; // w23
  FT_UInt num_hints; // t1
  FT_MemoryRec_ *memory; // x21
  FT_UInt v9; // w22
  PS_DimensionRec_ *v10; // x24
  FT_UInt v11; // t1
  FT_Error v13; // w0

  if ( !hints->error )
  {
    num_hints = hints->dimension[0].hints.num_hints;
    dimension = hints->dimension;
    v6 = num_hints;
    memory = hints->memory;
    v11 = hints->dimension[1].hints.num_hints;
    v10 = &hints->dimension[1];
    v9 = v11;
    if ( v11 + v6 == bit_count )
    {
      v13 = _ps_dimension_set_mask_bits(dimension, bytes, 0, v6, 0, hints->memory);
      if ( v13 || (v13 = _ps_dimension_set_mask_bits(v10, bytes, v6, v9, 0, memory)) != 0 )
        hints->error = v13;
    }
  }
}
