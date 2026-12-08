//
// Group: png_user_version_check
// Total functions: 2
//

//----- (000000000017F760) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_user_version_check(png_structrp png_ptr, png_const_charp user_png_ver)
{
  return _png_user_version_check(png_ptr, user_png_ver);
}

//----- (0000000000AE8300) ----------------------------------------------------
int __fastcall _png_user_version_check(png_structrp png_ptr, png_const_charp user_png_ver)
{
  __int64 v4; // x8
  unsigned int v5; // w9
  int v6; // w11
  png_uint_32 v8; // w8
  size_t v9; // x0
  size_t v10; // x0
  size_t v11; // x0
  char buffer[128]; // [xsp+8h] [xbp-A8h] BYREF
  __int64 v13; // [xsp+88h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( user_png_ver )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = user_png_ver[v4];
      if ( v6 != a1628[v4] )
        png_ptr->flags |= 0x20000u;
      if ( v6 == 46 )
        ++v5;
      if ( v5 > 1 )
        break;
      if ( v4 == 6 )
        break;
      ++v4;
    }
    while ( v6 );
    if ( (png_ptr->flags & 0x20000) == 0 )
      return 1;
  }
  else
  {
    v8 = png_ptr->flags | 0x20000;
    png_ptr->flags = v8;
    if ( (v8 & 0x20000) == 0 )
      return 1;
  }
  v9 = __png_safecat(buffer, 0x80u, 0, "Application built with libpng-");
  v10 = __png_safecat(buffer, 0x80u, v9, user_png_ver);
  v11 = __png_safecat(buffer, 0x80u, v10, " but running with ");
  __png_safecat(buffer, 0x80u, v11, "1.6.28");
  __png_warning(png_ptr, buffer);
  return 0;
}
