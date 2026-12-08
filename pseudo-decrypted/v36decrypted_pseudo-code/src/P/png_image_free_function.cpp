//
// Group: png_image_free_function
// Total functions: 1
//

//----- (0000000000AECCD4) ----------------------------------------------------
int __fastcall _png_image_free_function(png_voidp argument)
{
  __int64 *v1; // x20
  __int64 v2; // x8
  FILE *v4; // x0
  __int128 v5; // q0
  __int128 v6; // q2
  png_const_structrp png_ptr[2]; // [xsp+0h] [xbp-60h] BYREF
  __int128 v9; // [xsp+10h] [xbp-50h]
  __int128 v10; // [xsp+20h] [xbp-40h]
  __int64 v11; // [xsp+38h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *argument;
  v2 = **argument;
  if ( !v2 )
    return 0;
  if ( (v1[5] & 2) != 0 )
  {
    v4 = *(v2 + 320);
    *(v1 + 40) &= ~2u;
    if ( v4 )
    {
      *(v2 + 320) = 0;
      __fclose(v4);
    }
  }
  v5 = *(v1 + 2);
  v6 = *v1;
  v9 = *(v1 + 1);
  v10 = v5;
  *png_ptr = v6;
  *argument = png_ptr;
  __png_free(png_ptr[0], v1);
  if ( (BYTE8(v10) & 1) != 0 )
    __png_destroy_write_struct(png_ptr, &png_ptr[1]);
  else
    __png_destroy_read_struct(png_ptr, &png_ptr[1], 0);
  return 1;
}
