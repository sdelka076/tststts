//
// Group: GLOBAL__sub_I_MovieClipHelper_cpp
// Total functions: 1
//

//----- (0000000000187C68) ----------------------------------------------------
__int64 _GLOBAL__sub_I_MovieClipHelper_cpp()
{
  __int64 result; // x0

  qword_11FBF60 = 0;
  qword_11FBF68 = 0;
  s_alignMap = &qword_11FBF60;
  result = ____cxa_atexit(std::map<String,Align::Enum>::~map, &s_alignMap, &_dso_handle_const);
  s_alignMapEnd = 0;
  return result;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EEEC0: using guessed type __int64 s_alignMapEnd;
// 11FBF58: using guessed type __int64 s_alignMap;
// 11FBF60: using guessed type __int64 qword_11FBF60;
// 11FBF68: using guessed type __int64 qword_11FBF68;
