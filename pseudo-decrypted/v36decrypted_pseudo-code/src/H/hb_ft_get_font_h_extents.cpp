//
// Group: hb_ft_get_font_h_extents
// Total functions: 1
//

//----- (000000000026A314) ----------------------------------------------------
__int64 __fastcall hb_ft_get_font_h_extents(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // x10
  int v4; // w8
  int v5; // w9
  int v6; // w10

  v3 = *(*a2 + 160LL);
  v4 = v3[12];
  *a3 = v4;
  v5 = v3[14];
  a3[1] = v5;
  v6 = v5 - v4 + v3[16];
  a3[2] = v6;
  if ( (*(a1 + 108) & 0x80000000) != 0 )
  {
    *a3 = -v4;
    a3[1] = -v5;
    a3[2] = -v6;
  }
  return 1;
}
