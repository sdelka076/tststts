//
// Group: cff_driver_init
// Total functions: 1
//

//----- (0000000000A8EA54) ----------------------------------------------------
FT_Error __fastcall _cff_driver_init(FT_Module module)
{
  LODWORD(module[2].library) = 1;
  BYTE4(module[2].library) = 1;
  *&module[2].memory = xmmword_BB39C0;
  *&module[3].library = xmmword_BB39D0;
  return 0;
}
// BB39C0: using guessed type __int128 xmmword_BB39C0;
// BB39D0: using guessed type __int128 xmmword_BB39D0;
