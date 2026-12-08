//
// Group: af_autofitter_init
// Total functions: 1
//

//----- (0000000000AE2118) ----------------------------------------------------
FT_Error __fastcall _af_autofitter_init(FT_Module ft_module)
{
  LOWORD(ft_module[1].library) = 256;
  ft_module[1].clazz = 0x110000003BLL;
  *(&ft_module[1].library + 4) = xmmword_BB39C0;
  *(&ft_module[2].clazz + 4) = xmmword_BB39D0;
  return 0;
}
// BB39C0: using guessed type __int128 xmmword_BB39C0;
// BB39D0: using guessed type __int128 xmmword_BB39D0;
