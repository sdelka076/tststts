//
// Group: hb_buffer_get_glyph_positions
// Total functions: 1
//

//----- (00000000005E9470) ----------------------------------------------------
__int64 __fastcall _hb_buffer_get_glyph_positions(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x10
  __int64 v5; // x9
  void *v6; // x0

  if ( !*(a1 + 146) && *a1 != -1 )
  {
    v4 = *(a1 + 152);
    v5 = *(a1 + 168);
    v6 = *(a1 + 184);
    *(a1 + 145) = 256;
    *(a1 + 156) = 0;
    *(a1 + 176) = v5;
    __memset(v6, 0, 20 * v4);
  }
  if ( a2 )
    *a2 = *(a1 + 152);
  return *(a1 + 184);
}
