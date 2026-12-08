//
// Group: T42_Size_Init
// Total functions: 1
//

//----- (0000000000AC3820) ----------------------------------------------------
FT_Error __fastcall _T42_Size_Init(FT_Size size)
{
  FT_Error v2; // w19
  FT_SizeRec_ *v3; // x0
  FT_Size v5[2]; // [xsp+0h] [xbp-30h] BYREF

  v5[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = __FT_New_Size(size->face[3].available_sizes, v5);
  v3 = v5[0];
  size[1].face = v5[0];
  __FT_Activate_Size(v3);
  return v2;
}
