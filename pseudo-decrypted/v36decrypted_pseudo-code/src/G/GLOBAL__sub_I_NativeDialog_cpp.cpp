//
// Group: GLOBAL__sub_I_NativeDialog_cpp
// Total functions: 1
//

//----- (0000000000183508) ----------------------------------------------------
__int64 _GLOBAL__sub_I_NativeDialog_cpp()
{
  g_listeners = 0;
  qword_11EFFC8 = 2;
  g_listeners = ___Znam(16);
  ____cxa_atexit(LogicArrayList<NativeDialogCallbackParameters *>::~LogicArrayList, &g_listeners, &_dso_handle_const);
  appRateDialogListener = &off_D79280;
  qword_11F8060 = 0;
  return ____cxa_atexit(AppRateDialogListener::~AppRateDialogListener, &appRateDialogListener, &_dso_handle_const);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D79280: using guessed type __int64 (__fastcall *off_D79280)(AppRateDialogListener *__hidden this, int);
// 11EFFC0: using guessed type __int64 g_listeners;
// 11EFFC8: using guessed type __int64 qword_11EFFC8;
// 11F8058: using guessed type __int64 appRateDialogListener;
// 11F8060: using guessed type __int64 qword_11F8060;
