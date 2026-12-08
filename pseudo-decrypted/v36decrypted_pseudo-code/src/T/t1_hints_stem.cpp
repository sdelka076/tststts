//
// Group: t1_hints_stem
// Total functions: 1
//

//----- (0000000000AA0FEC) ----------------------------------------------------
void __fastcall _t1_hints_stem(T1_Hints hints, FT_UInt dimension, FT_Fixed *coords)
{
  FT_Fixed v6; // x0
  FT_Fixed v7; // x8
  unsigned __int64 v8; // x21
  unsigned __int64 v9; // x0
  FT_Error v10; // w0

  v6 = __FT_RoundFix(*coords);
  v7 = coords[1];
  v8 = v6;
  v9 = __FT_RoundFix(v7);
  if ( !*(hints + 2) )
  {
    v10 = _ps_dimension_add_t1stem((hints + 48 * (dimension != 0) + 24), v8 >> 16, v9 >> 16, *hints, 0);
    if ( v10 )
      *(hints + 2) = v10;
  }
}
