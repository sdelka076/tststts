//
// Group: zcalloc
// Total functions: 1
//

//----- (0000000000AD9EE8) ----------------------------------------------------
voidpf __fastcall _zcalloc(voidpf opaque, unsigned int items, unsigned int size)
{
  FT_Error p_error; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v5; // [xsp+8h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  return __ft_mem_alloc(opaque, size * items, &p_error);
}
