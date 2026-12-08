//
// Group: ftc_basic_family_init
// Total functions: 1
//

//----- (0000000000ADE2AC) ----------------------------------------------------
FT_Error __fastcall _ftc_basic_family_init(FTC_MruNode ftcfamily, FT_Pointer ftcquery, FT_Pointer ftccache)
{
  FTC_MruNodeRec_ *v3; // x8
  __int128 v4; // q0
  __int128 v5; // q1

  v3 = *(*(ftccache + 14) + 64LL);
  LODWORD(ftcfamily[1].next) = 0;
  ftcfamily[1].prev = ftccache;
  ftcfamily[2].next = v3;
  v5 = *(ftcquery + 1);
  v4 = *(ftcquery + 2);
  ftcfamily[4].prev = *(ftcquery + 6);
  *&ftcfamily[3].prev = v4;
  *&ftcfamily[2].prev = v5;
  return 0;
}
