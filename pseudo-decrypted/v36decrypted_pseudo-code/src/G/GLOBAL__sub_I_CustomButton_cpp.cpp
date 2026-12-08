//
// Group: GLOBAL__sub_I_CustomButton_cpp
// Total functions: 1
//

//----- (00000000001871A8) ----------------------------------------------------
__int64 _GLOBAL__sub_I_CustomButton_cpp()
{
  String::String(CustomButton::sm_defaultTimelineFileName);
  ____cxa_atexit(String::~String, CustomButton::sm_defaultTimelineFileName, &_dso_handle_const);
  String::String(CustomButton::sm_defaultTimelineExportName);
  return ____cxa_atexit(String::~String, CustomButton::sm_defaultTimelineExportName, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F00A8: using guessed type _QWORD CustomButton::sm_defaultTimelineExportName[2];
// 11F0500: using guessed type _QWORD CustomButton::sm_defaultTimelineFileName[2];
