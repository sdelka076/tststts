//
// Group: T1_Set_Var_Design
// Total functions: 1
//

//----- (0000000000AC0418) ----------------------------------------------------
FT_Error __fastcall _T1_Set_Var_Design(T1_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  unsigned __int64 StatusReg; // x22
  FT_UInt v5; // w21
  unsigned __int64 v7; // x23
  unsigned __int64 v8; // x26
  FT_Fixed v9; // x0
  FT_Long v11[5]; // [xsp+8h] [xbp-68h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( num_coords >= 4 )
    v5 = 4;
  else
    v5 = num_coords;
  v11[4] = *(StatusReg + 40);
  if ( v5 )
  {
    v7 = 0;
    do
    {
      v8 = v7;
      v9 = __FT_RoundFix(coords[v7++]);
      v11[v8] = v9 >> 16;
    }
    while ( v7 < v5 );
  }
  return _T1_Set_MM_Design(face, v5, v11);
}
