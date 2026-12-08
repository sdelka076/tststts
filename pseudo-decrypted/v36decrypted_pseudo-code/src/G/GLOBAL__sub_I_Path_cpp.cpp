//
// Group: GLOBAL__sub_I_Path_cpp
// Total functions: 1
//

//----- (0000000000183FA8) ----------------------------------------------------
__int64 _GLOBAL__sub_I_Path_cpp()
{
  String::String(&mRootPath, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14491);
  ____cxa_atexit(String::~String, &mRootPath, &_dso_handle_const);
  String::String(&s_tmpPath, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14491);
  ____cxa_atexit(String::~String, &s_tmpPath, &_dso_handle_const);
  String::String(&s_savePath, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14491);
  ____cxa_atexit(String::~String, &s_savePath, &_dso_handle_const);
  String::String(&s_updatePath, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14491);
  ____cxa_atexit(String::~String, &s_updatePath, &_dso_handle_const);
  String::String(&s_cachePath, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14491);
  return ____cxa_atexit(String::~String, &s_cachePath, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F0270: using guessed type int mRootPath;
