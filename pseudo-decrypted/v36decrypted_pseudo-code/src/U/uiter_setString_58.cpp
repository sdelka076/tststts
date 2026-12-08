//
// Group: uiter_setString_58
// Total functions: 1
//

//----- (00000000009673E0) ----------------------------------------------------
long double __fastcall _uiter_setString_58(__int64 a1, __int64 a2, int a3)
{
  long double result; // q0

  if ( a1 )
  {
    if ( a2 && a3 >= -1 )
    {
      *a1 = ZL14stringIterator;
      result = *off_D24DA0;
      *(a1 + 16) = xmmword_D24D50;
      *(a1 + 32) = *off_D24D60;
      *(a1 + 48) = *off_D24D70;
      *(a1 + 64) = *off_D24D80;
      *a1 = a2;
      *(a1 + 80) = *&off_D24D90;
      *(a1 + 96) = *off_D24DA0;
      if ( a3 < 0 )
        a3 = _u_strlen_58(a2);
      *(a1 + 8) = a3;
      *(a1 + 20) = a3;
    }
    else
    {
      *(a1 + 32) = *off_D66C68;
      *a1 = ZL12noopIterator;
      *(a1 + 16) = xmmword_D66C58;
      *(a1 + 48) = *off_D66C78;
      *(a1 + 64) = *off_D66C88;
      *(a1 + 80) = *&off_D66C98;
      *(a1 + 96) = *off_D66CA8;
      return *&ZL12noopIterator;
    }
  }
  return result;
}
// D24D40: using guessed type __int128 ZL14stringIterator;
// D24D50: using guessed type __int128;
// D24D60: using guessed type __int64 (__fastcall *off_D24D60[7])();
// D24D70: using guessed type __int64 (__fastcall *off_D24D70[5])();
// D24D80: using guessed type __int64 (__fastcall *off_D24D80[3])();
// D24D90: using guessed type __int64 (__fastcall *off_D24D90)();
// D24DA0: using guessed type __int64 (__fastcall *off_D24DA0[2])();
// D66C48: using guessed type __int128 ZL12noopIterator;
// D66C58: using guessed type __int128 xmmword_D66C58;
// D66C68: using guessed type __int64 (__fastcall *off_D66C68[7])();
// D66C78: using guessed type __int64 (__fastcall *off_D66C78[5])();
// D66C88: using guessed type __int64 (__fastcall *off_D66C88[3])();
// D66C98: using guessed type __int64 (__fastcall *off_D66C98)();
// D66CA8: using guessed type __int64 (__fastcall *off_D66CA8[2])();
