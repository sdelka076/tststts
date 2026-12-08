//
// Group: getJoiningType
// Total functions: 1
//

//----- (00000000006D0EA8) ----------------------------------------------------
__int64 __fastcall getJoiningType(__int64 a1, unsigned int a2)
{
  void *Singleton_58; // x0

  Singleton_58 = _ubidi_getSingleton_58();
  return _ubidi_getJoiningType_58(Singleton_58, a2);
}
