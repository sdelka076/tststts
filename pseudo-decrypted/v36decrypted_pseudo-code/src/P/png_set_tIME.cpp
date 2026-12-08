//
// Group: png_set_tIME
// Total functions: 2
//

//----- (0000000000180BB0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_tIME(png_const_structrp png_ptr, png_inforp info_ptr, png_const_timep mod_time)
{
  _png_set_tIME(png_ptr, info_ptr, mod_time);
}

//----- (0000000000B02A44) ----------------------------------------------------
void __fastcall _png_set_tIME(png_const_structrp png_ptr, png_inforp info_ptr, png_const_timep mod_time)
{
  png_uint_32 valid; // w9

  if ( png_ptr && info_ptr && mod_time && (png_ptr->mode & 0x200) == 0 )
  {
    if ( mod_time->month - 1 <= 0xB
      && mod_time->day - 1 <= 0x1E
      && mod_time->hour <= 0x17u
      && mod_time->minute <= 0x3Bu
      && mod_time->second < 0x3Du )
    {
      valid = info_ptr->valid;
      info_ptr->mod_time = *mod_time;
      info_ptr->valid = valid | 0x200;
    }
    else
    {
      __png_warning(png_ptr, "Ignoring invalid time value");
    }
  }
}
