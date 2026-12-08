//
// Group: hb_font_set_ppem
// Total functions: 1
//

//----- (0000000000485618) ----------------------------------------------------
_DWORD *__fastcall _hb_font_set_ppem(_DWORD *result, int a2, int a3)
{
  if ( !result[20] )
  {
    result[28] = a2;
    result[29] = a3;
  }
  return result;
}
