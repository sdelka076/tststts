//
// Group: tt_cmap0_char_next
// Total functions: 1
//

//----- (0000000000AA57BC) ----------------------------------------------------
FT_UInt32 __fastcall _tt_cmap0_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 v2; // w8
  FT_Byte *v3; // x9
  FT_UInt32 result; // w0

  v2 = *pchar_code;
  v3 = cmap->data + 6;
  while ( ++v2 <= 0xFF )
  {
    result = v3[v2];
    if ( v3[v2] )
    {
      *pchar_code = v2;
      return result;
    }
  }
  *pchar_code = 0;
  return 0;
}
