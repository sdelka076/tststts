//
// Group: png_sig_cmp
// Total functions: 2
//

//----- (00000000001812A0) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_sig_cmp(png_const_bytep sig, png_size_t start, png_size_t num_to_check)
{
  return _png_sig_cmp(sig, start, num_to_check);
}

//----- (0000000000AE81B4) ----------------------------------------------------
int __fastcall _png_sig_cmp(png_const_bytep sig, png_size_t start, png_size_t num_to_check)
{
  const png_byte *v4; // x0

  if ( num_to_check > 8 )
  {
    num_to_check = 8;
    if ( start <= 7 )
      goto LABEL_7;
    return -1;
  }
  if ( !num_to_check || start > 7 )
    return -1;
LABEL_7:
  v4 = &sig[start];
  if ( num_to_check + start > 8 )
    num_to_check = 8 - start;
  return __memcmp(v4, &unk_BC90A8 + start, num_to_check);
}
