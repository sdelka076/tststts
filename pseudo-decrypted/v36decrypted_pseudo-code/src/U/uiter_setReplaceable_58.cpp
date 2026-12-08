//
// Group: uiter_setReplaceable_58
// Total functions: 1
//

//----- (0000000000550170) ----------------------------------------------------
long double __fastcall _uiter_setReplaceable_58(__int64 a1, __int64 a2)
{
  int v3; // w0
  long double result; // q0

  if ( a1 )
  {
    if ( a2 )
    {
      *a1 = ZL19replaceableIterator;
      *(a1 + 16) = xmmword_D5C228;
      *(a1 + 32) = *off_D5C238;
      *(a1 + 48) = *off_D5C248;
      *(a1 + 64) = *off_D5C258;
      *a1 = a2;
      *(a1 + 80) = *&off_D5C268;
      *(a1 + 96) = *off_D5C278;
      v3 = (*(*a2 + 64LL))(a2);
      *(a1 + 8) = v3;
      *(a1 + 20) = v3;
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
// D5C218: using guessed type __int128 ZL19replaceableIterator;
// D5C228: using guessed type __int128;
// D5C238: using guessed type __int64 (__fastcall *off_D5C238[7])();
// D5C248: using guessed type __int64 (__fastcall *off_D5C248[5])();
// D5C258: using guessed type __int64 (__fastcall *off_D5C258[3])();
// D5C268: using guessed type __int64 (__fastcall *off_D5C268)();
// D5C278: using guessed type __int64 (__fastcall *off_D5C278[2])();
// D66C48: using guessed type __int128 ZL12noopIterator;
// D66C58: using guessed type __int128 xmmword_D66C58;
// D66C68: using guessed type __int64 (__fastcall *off_D66C68[7])();
// D66C78: using guessed type __int64 (__fastcall *off_D66C78[5])();
// D66C88: using guessed type __int64 (__fastcall *off_D66C88[3])();
// D66C98: using guessed type __int64 (__fastcall *off_D66C98)();
// D66CA8: using guessed type __int64 (__fastcall *off_D66CA8[2])();
