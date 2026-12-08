//
// Group: hb_font_make_immutable
// Total functions: 1
//

//----- (0000000000606E48) ----------------------------------------------------
__int64 __fastcall _hb_font_make_immutable(__int64 result)
{
  __int64 v1; // x19

  if ( *result != -1 )
  {
    v1 = result;
    result = *(result + 88);
    if ( result )
      result = _hb_font_make_immutable();
    *(v1 + 80) = 1;
  }
  return result;
}
