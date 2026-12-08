//
// Group: hb_font_get_font_h_extents_parent
// Total functions: 1
//

//----- (000000000026A708) ----------------------------------------------------
__int64 __fastcall hb_font_get_font_h_extents_parent(__int64 a1, __int64 a2, int *a3)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x8
  _DWORD *v11; // x19
  int v12; // t1
  __int64 v13; // x11
  __int64 v14; // t1

  v4 = *(a1 + 88);
  *(a3 + 1) = 0u;
  *(a3 + 2) = 0u;
  *a3 = 0u;
  result = (*(*(v4 + 120) + 312LL))(v4, *(v4 + 128));
  if ( result )
  {
    v7 = *(a1 + 88);
    if ( v7 && (v8 = *(v7 + 108), v9 = *(a1 + 108), v8 != v9) )
    {
      v13 = v9 * a3[1] / v8;
      *a3 = v9 * *a3 / v8;
      a3[1] = v13;
      v14 = a3[2];
      v11 = a3 + 2;
      v10 = v9 * v14 / v8;
    }
    else
    {
      v12 = a3[2];
      v11 = a3 + 2;
      LODWORD(v10) = v12;
    }
    *v11 = v10;
  }
  return result;
}
