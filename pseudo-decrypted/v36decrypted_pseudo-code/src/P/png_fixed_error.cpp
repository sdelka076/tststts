//
// Group: png_fixed_error
// Total functions: 2
//

//----- (0000000000180F90) ----------------------------------------------------
// attributes: thunk
void __fastcall __noreturn __png_fixed_error(png_const_structrp png_ptr, png_const_charp name)
{
  _png_fixed_error(png_ptr, name);
}

//----- (0000000000B01244) ----------------------------------------------------
void __fastcall __noreturn _png_fixed_error(png_const_structrp png_ptr, png_const_charp name)
{
  __int64 i; // x8
  _OWORD v3[14]; // [xsp+0h] [xbp-E0h] BYREF

  qmemcpy(v3, "fixed point overflow in ", 24);
  if ( name )
  {
    for ( i = 0; i != 195; ++i )
    {
      if ( !name[i] )
        break;
      *(&v3[1] + i + 8) = name[i];
    }
  }
  else
  {
    LODWORD(i) = 0;
  }
  *(&v3[1] + i + 8) = 0;
  __png_error(png_ptr, v3);
}
