//
// Group: scHapticFeedback
// Total functions: 1
//

//----- (0000000000916600) ----------------------------------------------------
__int64 __fastcall scHapticFeedback::newFeedbackGenerator(int a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x10u);
  scHapticFeedbackImpl_Android::scHapticFeedbackImpl_Android(v2, a1);
  return v2;
}
