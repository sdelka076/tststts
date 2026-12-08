//
// Group: GLOBAL__sub_I_DropGUIContainer_cpp
// Total functions: 1
//

//----- (0000000000185A00) ----------------------------------------------------
__int64 _GLOBAL__sub_I_DropGUIContainer_cpp()
{
  String::String(&TID_PREFIX, "TID_");
  return ____cxa_atexit(String::~String, &TID_PREFIX, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
