//
// Group: GLOBAL__sub_I_StringTable_cpp
// Total functions: 1
//

//----- (0000000000183A04) ----------------------------------------------------
__int64 _GLOBAL__sub_I_StringTable_cpp()
{
  qword_11EE7E0 = 0;
  qword_11EE7E8 = 0;
  StringTable::m_map = &qword_11EE7E0;
  ____cxa_atexit(std::map<String,String>::~map, &StringTable::m_map, &_dso_handle_const);
  String::String(&StringTable::EMPTY_STRING, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9202);
  ____cxa_atexit(String::~String, &StringTable::EMPTY_STRING, &_dso_handle_const);
  String::String(&TID_PROBLEM, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9202);
  return ____cxa_atexit(String::~String, &TID_PROBLEM, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE7D8: using guessed type __int64 StringTable::m_map;
// 11EE7E0: using guessed type __int64 qword_11EE7E0;
// 11EE7E8: using guessed type __int64 qword_11EE7E8;
