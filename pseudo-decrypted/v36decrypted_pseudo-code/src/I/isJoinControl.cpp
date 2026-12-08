//
// Group: isJoinControl
// Total functions: 1
//

//----- (00000000006D9F24) ----------------------------------------------------
__int64 __fastcall isJoinControl(__int64 a1, unsigned int a2)
{
  void *Singleton_58; // x0

  Singleton_58 = _ubidi_getSingleton_58();
  return _ubidi_isJoinControl_58(Singleton_58, a2);
}
