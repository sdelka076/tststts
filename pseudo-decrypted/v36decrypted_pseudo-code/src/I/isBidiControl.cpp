//
// Group: isBidiControl
// Total functions: 1
//

//----- (0000000000271300) ----------------------------------------------------
__int64 __fastcall isBidiControl(__int64 a1, unsigned int a2)
{
  void *Singleton_58; // x0

  Singleton_58 = _ubidi_getSingleton_58();
  return _ubidi_isBidiControl_58(Singleton_58, a2);
}
