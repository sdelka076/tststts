//
// Group: stbi_zlib_decode_noheader_buffer
// Total functions: 1
//

//----- (00000000008B6AFC) ----------------------------------------------------
__int64 __fastcall _stbi_zlib_decode_noheader_buffer(unsigned __int8 *a1, int a2, unsigned __int8 *a3, int a4)
{
  unsigned __int8 *v5[3]; // [xsp+0h] [xbp-1010h] BYREF
  int v6; // [xsp+18h] [xbp-FF8h]
  int v7; // [xsp+20h] [xbp-FF0h]

  v5[0] = a3;
  v5[1] = &a3[a4];
  if ( do_zlib(v5, a1, a2, 0, 0) )
    return (v6 - v7);
  else
    return 0xFFFFFFFFLL;
}
