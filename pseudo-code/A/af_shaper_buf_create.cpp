//
// Group: af_shaper_buf_create
// Total functions: 1
//

//----- (0000000000AE177C) ----------------------------------------------------
void *__fastcall _af_shaper_buf_create(FT_Face face)
{
  FT_Error p_error; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v3; // [xsp+8h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  return __ft_mem_alloc(face->memory, 8, &p_error);
}
