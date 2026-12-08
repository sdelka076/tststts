//
// Group: getJoiningGroup
// Total functions: 1
//

//----- (00000000003EF2B8) ----------------------------------------------------
__int64 __fastcall getJoiningGroup(__int64 a1, int a2)
{
  _QWORD *Singleton_58; // x0

  Singleton_58 = _ubidi_getSingleton_58();
  return _ubidi_getJoiningGroup_58(Singleton_58, a2);
}
