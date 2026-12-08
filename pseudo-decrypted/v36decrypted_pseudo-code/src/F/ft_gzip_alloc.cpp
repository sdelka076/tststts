//
// Group: ft_gzip_alloc
// Total functions: 1
//

//----- (0000000000AD810C) ----------------------------------------------------
voidpf __fastcall _ft_gzip_alloc(FT_Memory memory, uInt items, uInt size)
{
  FT_Error p_error; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v5; // [xsp+8h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  return __ft_mem_alloc(memory, size * items, &p_error);
}
