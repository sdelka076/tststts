//
// Group: GLOBAL__sub_I_BadgeSprite_cpp
// Total functions: 1
//

//----- (0000000000189BDC) ----------------------------------------------------
__int64 _GLOBAL__sub_I_BadgeSprite_cpp()
{
  off_11EEEF0 = 0;
  qword_11EEEF8 = 0;
  `anonymous namespace'::s_meshes = &off_11EEEF0;
  ____cxa_atexit(std::map<String,Mesh *>::~map, &`anonymous namespace'::s_meshes, &_dso_handle_const);
  off_11F0018 = 0;
  qword_11F0020 = 0;
  `anonymous namespace'::s_textures = &off_11F0018;
  return ____cxa_atexit(std::set<String>::~set, &`anonymous namespace'::s_textures, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EEEE8: using guessed type __int64 `anonymous namespace'::s_meshes;
// 11EEEF0: using guessed type _UNKNOWN *off_11EEEF0;
// 11EEEF8: using guessed type __int64 qword_11EEEF8;
// 11F0010: using guessed type __int64 `anonymous namespace'::s_textures;
// 11F0018: using guessed type _UNKNOWN *off_11F0018;
// 11F0020: using guessed type __int64 qword_11F0020;
