//
// Group: ps_hints_close
// Total functions: 1
//

//----- (0000000000AA0F8C) ----------------------------------------------------
FT_Error __fastcall _ps_hints_close(PS_Hints hints, FT_UInt end_point)
{
  FT_Error result; // w0
  FT_MemoryRec_ *memory; // x21

  result = hints->error;
  if ( !result )
  {
    memory = hints->memory;
    result = _ps_dimension_end(hints->dimension, end_point, hints->memory);
    if ( !result )
      return _ps_dimension_end(&hints->dimension[1], end_point, memory);
  }
  return result;
}
