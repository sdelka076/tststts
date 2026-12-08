//
// Group: hb_font_get_ppem
// Total functions: 1
//

//----- (0000000000905DF8) ----------------------------------------------------
__int64 __fastcall _hb_font_get_ppem(__int64 result, _DWORD *a2, _DWORD *a3)
{
  if ( a2 )
    *a2 = *(result + 112);
  if ( a3 )
    *a3 = *(result + 116);
  return result;
}
