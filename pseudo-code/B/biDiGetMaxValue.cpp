//
// Group: biDiGetMaxValue
// Total functions: 1
//

//----- (000000000057766C) ----------------------------------------------------
__int64 __fastcall biDiGetMaxValue(__int64 a1, int a2)
{
  void *Singleton_58; // x0

  Singleton_58 = _ubidi_getSingleton_58();
  return _ubidi_getMaxValue_58(Singleton_58, a2);
}
