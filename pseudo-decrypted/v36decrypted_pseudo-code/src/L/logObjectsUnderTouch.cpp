//
// Group: logObjectsUnderTouch
// Total functions: 1
//

//----- (000000000026B4E0) ----------------------------------------------------
__int64 __fastcall logObjectsUnderTouch(__int64 a1)
{
  return Stage::debugPrintObjectsUnderPoint(Stage::sm_pInstance, *(a1 + 52), *(a1 + 56));
}
// 66C9D4: using guessed type _QWORD Stage::debugPrintObjectsUnderPoint(Stage *__hidden this, float, float);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
