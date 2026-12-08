//
// Group: hb_font_get_extents_for_direction
// Total functions: 1
//

//----- (0000000000713AA8) ----------------------------------------------------
__int64 __fastcall _hb_font_get_extents_for_direction(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // x0
  int v6; // w8
  double v7; // d0
  int v8; // w8
  int v9; // w9
  int v10; // w9

  if ( (a2 & 0xFFFFFFFE) == 4 )
  {
    *(a3 + 16) = 0u;
    *(a3 + 32) = 0u;
    *a3 = 0u;
    result = (*(*(a1 + 120) + 312LL))(a1, *(a1 + 128), a3, *(*(a1 + 120) + 88LL));
    if ( !result )
    {
      v6 = *(a1 + 108);
      *(a3 + 8) = 0;
      v7 = v6 * 0.8;
      *a3 = v7;
      *(a3 + 4) = v6 - v7;
    }
  }
  else
  {
    *(a3 + 16) = 0u;
    *(a3 + 32) = 0u;
    *a3 = 0u;
    result = (*(*(a1 + 120) + 320LL))(a1, *(a1 + 128), a3, *(*(a1 + 120) + 96LL));
    if ( !result )
    {
      v8 = *(a1 + 104);
      if ( v8 >= 0 )
        v9 = *(a1 + 104);
      else
        v9 = v8 + 1;
      v10 = v9 >> 1;
      *a3 = v10;
      *(a3 + 4) = (v8 - v10);
    }
  }
  return result;
}
