//
// Group: isMirrored
// Total functions: 1
//

//----- (00000000007F1CF0) ----------------------------------------------------
__int64 __fastcall isMirrored(__int64 a1, unsigned int a2)
{
  void *Singleton_58; // x0

  Singleton_58 = _ubidi_getSingleton_58();
  return _ubidi_isMirrored_58(Singleton_58, a2);
}
