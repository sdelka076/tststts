//
// Group: gray_raster_new
// Total functions: 1
//

//----- (0000000000AAF248) ----------------------------------------------------
int __fastcall _gray_raster_new(FT_Memory memory, FT_Raster *araster)
{
  FT_RasterRec_ *v4; // x0
  FT_Error v5; // w8
  FT_Error p_error; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v8; // [xsp+8h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *araster = 0;
  v4 = __ft_mem_alloc(memory, 8, &p_error);
  v5 = p_error;
  if ( !p_error )
  {
    *v4 = memory;
    *araster = v4;
  }
  return v5;
}
