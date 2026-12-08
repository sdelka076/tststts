//
// Group: scHapticFeedbackImpl_Android
// Total functions: 2
//

//----- (00000000004149B8) ----------------------------------------------------
void __fastcall scHapticFeedbackImpl_Android::play(__int64 a1)
{
  titan::com::supercell::titan::GameApp::hapticFeedback(*(a1 + 12));
}

//----- (000000000092996C) ----------------------------------------------------
// Alternative name is '_ZN28scHapticFeedbackImpl_AndroidC1E20scHapticFeedbackType'
__int64 __fastcall scHapticFeedbackImpl_Android::scHapticFeedbackImpl_Android(__int64 result, int a2)
{
  *result = off_D2E008;
  *(result + 8) = a2;
  *(result + 12) = 6;
  return result;
}
// D2E008: using guessed type __int64 (__fastcall *off_D2E008[2])(scHapticFeedbackImpl_Android *__hidden this);
