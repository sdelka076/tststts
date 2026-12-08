//
// Group: ft_mem_dup
// Total functions: 1
//

//----- (0000000000A8B724) ----------------------------------------------------
FT_Pointer __fastcall _ft_mem_dup(FT_Memory memory, const void *address, FT_ULong size, FT_Error *p_error)
{
  void *v7; // x22
  FT_Error v8; // w23

  if ( size >= 1 )
  {
    v7 = memory->alloc(memory, size);
    v8 = (v7 == 0) << 6;
    if ( !address )
      goto LABEL_5;
    goto LABEL_3;
  }
  v7 = 0;
  if ( size )
    v8 = 6;
  else
    v8 = 0;
  if ( address )
  {
LABEL_3:
    if ( !v8 )
      __memcpy(v7, address, size);
  }
LABEL_5:
  *p_error = v8;
  return v7;
}
