//
// Group: png_get_pCAL
// Total functions: 1
//

//----- (0000000000AEDDC4) ----------------------------------------------------
png_uint_32 __fastcall _png_get_pCAL(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_charp *purpose,
        png_int_32 *X0,
        png_int_32 *X1,
        int *type,
        int *nparams,
        png_charp *units,
        png_charpp *params)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      result = 0;
      if ( params )
      {
        if ( units && nparams && type && X1 && X0 && purpose && (info_ptr->valid & 0x400) != 0 )
        {
          *purpose = info_ptr->pcal_purpose;
          *X0 = info_ptr->pcal_X0;
          *X1 = info_ptr->pcal_X1;
          *type = info_ptr->pcal_type;
          *nparams = info_ptr->pcal_nparams;
          *units = info_ptr->pcal_units;
          *params = info_ptr->pcal_params;
          return 1024;
        }
      }
    }
  }
  return result;
}
