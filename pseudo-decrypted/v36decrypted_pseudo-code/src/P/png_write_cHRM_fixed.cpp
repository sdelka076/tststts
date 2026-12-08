//
// Group: png_write_cHRM_fixed
// Total functions: 2
//

//----- (000000000017E0F0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_cHRM_fixed(png_structrp png_ptr, const png_xy *xy)
{
  _png_write_cHRM_fixed(png_ptr, xy);
}

//----- (0000000000AF0AB8) ----------------------------------------------------
void __fastcall _png_write_cHRM_fixed(png_structrp png_ptr, const png_xy *xy)
{
  unsigned int v4; // w8
  __int64 v5; // [xsp+0h] [xbp-50h] BYREF
  png_byte buf[4]; // [xsp+8h] [xbp-48h] BYREF
  png_byte v7[4]; // [xsp+Ch] [xbp-44h] BYREF
  png_byte v8[4]; // [xsp+10h] [xbp-40h] BYREF
  png_byte v9[4]; // [xsp+14h] [xbp-3Ch] BYREF
  png_byte v10[4]; // [xsp+18h] [xbp-38h] BYREF
  png_byte v11[4]; // [xsp+1Ch] [xbp-34h] BYREF
  png_byte v12[4]; // [xsp+20h] [xbp-30h] BYREF
  png_byte v13[4]; // [xsp+24h] [xbp-2Ch] BYREF
  __int64 v14; // [xsp+28h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  __png_save_int_32(buf, xy->whitex);
  __png_save_int_32(v7, xy->whitey);
  __png_save_int_32(v8, xy->redx);
  __png_save_int_32(v9, xy->redy);
  __png_save_int_32(v10, xy->greenx);
  __png_save_int_32(v11, xy->greeny);
  __png_save_int_32(v12, xy->bluex);
  __png_save_int_32(v13, xy->bluey);
  if ( png_ptr )
  {
    png_ptr->io_state = 34;
    v5 = 0x4D52486320000000LL;
    __png_write_data(png_ptr, &v5, 8u);
    png_ptr->chunk_name = 1665684045;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &v5 + 4, 4u);
    png_ptr->io_state = 66;
    __png_write_data(png_ptr, buf, 0x20u);
    __png_calculate_crc(png_ptr, buf, 0x20u);
    v4 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    LODWORD(v5) = v4;
    __png_write_data(png_ptr, &v5, 4u);
  }
}
