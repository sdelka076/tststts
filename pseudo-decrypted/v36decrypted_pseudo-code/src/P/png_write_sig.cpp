//
// Group: png_write_sig
// Total functions: 2
//

//----- (00000000001813C0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_sig(png_structrp png_ptr)
{
  _png_write_sig(png_ptr);
}

//----- (0000000000AEECA0) ----------------------------------------------------
void __fastcall _png_write_sig(png_structrp png_ptr)
{
  __int64 sig_bytes; // x8
  _QWORD v3[2]; // [xsp+0h] [xbp-20h] BYREF

  v3[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  sig_bytes = png_ptr->sig_bytes;
  v3[0] = 0xA1A0A0D474E5089LL;
  png_ptr->io_state = 18;
  __png_write_data(png_ptr, v3 + sig_bytes, 8 - sig_bytes);
  if ( png_ptr->sig_bytes <= 2u )
    png_ptr->mode |= 0x1000u;
}
