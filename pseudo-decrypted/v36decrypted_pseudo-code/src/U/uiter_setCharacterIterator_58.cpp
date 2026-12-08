//
// Group: uiter_setCharacterIterator_58
// Total functions: 1
//

//----- (000000000042089C) ----------------------------------------------------
long double __fastcall _uiter_setCharacterIterator_58(_OWORD *a1, __int64 a2)
{
  long double result; // q0

  if ( a1 )
  {
    if ( a2 )
    {
      *a1 = ZL24characterIteratorWrapper;
      a1[1] = xmmword_D643E8;
      a1[2] = *off_D643F8;
      a1[3] = *off_D64408;
      a1[4] = *off_D64418;
      *a1 = a2;
      a1[5] = *&off_D64428;
      a1[6] = *off_D64438;
      return *off_D64438;
    }
    else
    {
      *a1 = ZL12noopIterator;
      a1[1] = xmmword_D66C58;
      a1[2] = *off_D66C68;
      a1[3] = *off_D66C78;
      a1[4] = *off_D66C88;
      a1[5] = *&off_D66C98;
      a1[6] = *off_D66CA8;
      return *&ZL12noopIterator;
    }
  }
  return result;
}
// D643D8: using guessed type __int128 ZL24characterIteratorWrapper;
// D643E8: using guessed type __int128;
// D643F8: using guessed type __int64 (__fastcall *off_D643F8[7])();
// D64408: using guessed type __int64 (__fastcall *off_D64408[5])();
// D64418: using guessed type __int64 (__fastcall *off_D64418[3])();
// D64428: using guessed type __int64 (__fastcall *off_D64428)();
// D64438: using guessed type __int64 (__fastcall *off_D64438[2])();
// D66C48: using guessed type __int128 ZL12noopIterator;
// D66C58: using guessed type __int128;
// D66C68: using guessed type __int64 (__fastcall *off_D66C68[7])();
// D66C78: using guessed type __int64 (__fastcall *off_D66C78[5])();
// D66C88: using guessed type __int64 (__fastcall *off_D66C88[3])();
// D66C98: using guessed type __int64 (__fastcall *off_D66C98)();
// D66CA8: using guessed type __int64 (__fastcall *off_D66CA8[2])();
