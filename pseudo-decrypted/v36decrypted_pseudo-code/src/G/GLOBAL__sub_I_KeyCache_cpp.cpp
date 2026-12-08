//
// Group: GLOBAL__sub_I_KeyCache_cpp
// Total functions: 1
//

//----- (00000000001897FC) ----------------------------------------------------
__int64 _GLOBAL__sub_I_KeyCache_cpp()
{
  off_11FC028 = 0;
  qword_11FC030 = 0;
  KeyCache::sm_map = &off_11FC028;
  return ____cxa_atexit(std::map<String,KeyCache::StringObject>::~map, &KeyCache::sm_map, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11FC020: using guessed type __int64 KeyCache::sm_map;
// 11FC028: using guessed type _UNKNOWN *off_11FC028;
// 11FC030: using guessed type __int64 qword_11FC030;
