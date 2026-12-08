//
// Group: png_destroy_png_struct
// Total functions: 2
//

//----- (0000000000181880) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_destroy_png_struct(png_structrp png_ptr)
{
  _png_destroy_png_struct(png_ptr);
}

//----- (0000000000B000A0) ----------------------------------------------------
void __fastcall _png_destroy_png_struct(png_structrp png_ptr)
{
  png_struct v2; // [xsp+8h] [xbp-548h] BYREF
  __int64 v3; // [xsp+528h] [xbp-28h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr )
  {
    __memcpy(&v2, png_ptr, sizeof(v2));
    __memset(png_ptr, 0, sizeof(png_struct));
    if ( v2.free_fn )
      v2.free_fn(&v2, png_ptr);
    else
      __free(png_ptr);
    __png_free_jmpbuf(&v2);
  }
}
