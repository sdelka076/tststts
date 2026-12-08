//
// Group: png_write_tIME
// Total functions: 2
//

//----- (000000000017F310) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_tIME(png_structrp png_ptr, png_const_timep mod_time)
{
  _png_write_tIME(png_ptr, mod_time);
}

//----- (0000000000AF219C) ----------------------------------------------------
void __fastcall _png_write_tIME(png_structrp png_ptr, png_const_timep mod_time)
{
  int day; // w9
  unsigned int hour; // w10
  unsigned int second; // w11
  png_uint_16 year; // w12
  png_byte minute; // w8
  unsigned int v8; // w8
  png_byte ptr[8]; // [xsp+8h] [xbp-38h] BYREF
  png_byte data[8]; // [xsp+10h] [xbp-30h] BYREF
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( mod_time->month - 1 <= 0xB
    && (day = mod_time->day, (day - 1) <= 0x1E)
    && (hour = mod_time->hour, hour <= 0x17)
    && (second = mod_time->second, second < 0x3D) )
  {
    year = mod_time->year;
    ptr[2] = mod_time->month;
    ptr[3] = day;
    ptr[4] = hour;
    ptr[0] = HIBYTE(year);
    ptr[1] = year;
    minute = mod_time->minute;
    ptr[6] = second;
    ptr[5] = minute;
    if ( png_ptr )
    {
      png_ptr->io_state = 34;
      *data = 0x454D497407000000LL;
      __png_write_data(png_ptr, data, 8u);
      png_ptr->chunk_name = 1950960965;
      __png_reset_crc(png_ptr);
      __png_calculate_crc(png_ptr, &data[4], 4u);
      png_ptr->io_state = 66;
      __png_write_data(png_ptr, ptr, 7u);
      __png_calculate_crc(png_ptr, ptr, 7u);
      v8 = bswap32(png_ptr->crc);
      png_ptr->io_state = 130;
      *data = v8;
      __png_write_data(png_ptr, data, 4u);
    }
  }
  else
  {
    __png_warning(png_ptr, "Invalid time specified for tIME chunk");
  }
}
