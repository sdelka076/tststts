//
// Group: getBiDiPairedBracketType
// Total functions: 1
//

//----- (000000000023AFE0) ----------------------------------------------------
__int64 __fastcall getBiDiPairedBracketType(__int64 a1, unsigned int a2)
{
  void *Singleton_58; // x0

  Singleton_58 = _ubidi_getSingleton_58();
  return _ubidi_getPairedBracketType_58(Singleton_58, a2);
}
