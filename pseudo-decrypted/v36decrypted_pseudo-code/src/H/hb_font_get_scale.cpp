//
// Group: hb_font_get_scale
// Total functions: 1
//

//----- (00000000005D6284) ----------------------------------------------------
__int64 __fastcall _hb_font_get_scale(__int64 result, _DWORD *a2, _DWORD *a3)
{
  if ( a2 )
    *a2 = *(result + 104);
  if ( a3 )
    *a3 = *(result + 108);
  return result;
}
