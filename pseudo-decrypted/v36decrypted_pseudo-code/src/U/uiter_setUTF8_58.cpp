//
// Group: uiter_setUTF8_58
// Total functions: 1
//

//----- (000000000069B4B8) ----------------------------------------------------
long double __fastcall _uiter_setUTF8_58(__int64 a1, char *a2, int a3)
{
  long double result; // q0
  int v5; // w8

  if ( a1 )
  {
    if ( a2 && a3 >= -1 )
    {
      *a1 = ZL12utf8Iterator;
      result = *off_D29480;
      *(a1 + 16) = xmmword_D29430;
      *(a1 + 32) = *off_D29440;
      *(a1 + 48) = *off_D29450;
      *(a1 + 64) = *off_D29460;
      *a1 = a2;
      *(a1 + 80) = *&off_D29470;
      *(a1 + 96) = *off_D29480;
      if ( a3 < 0 )
        a3 = __strlen(a2);
      if ( a3 >= 2 )
        v5 = -1;
      else
        v5 = a3;
      *(a1 + 20) = a3;
      *(a1 + 8) = v5;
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
// D29420: using guessed type __int128 ZL12utf8Iterator;
// D29430: using guessed type __int128;
// D29440: using guessed type __int64 (__fastcall *off_D29440[7])();
// D29450: using guessed type __int64 (__fastcall *off_D29450[5])();
// D29460: using guessed type __int64 (__fastcall *off_D29460[3])();
// D29470: using guessed type __int64 (__fastcall *off_D29470)();
// D29480: using guessed type __int64 (__fastcall *off_D29480[2])();
// D66C48: using guessed type __int128 ZL12noopIterator;
// D66C58: using guessed type __int128 xmmword_D66C58;
// D66C68: using guessed type __int64 (__fastcall *off_D66C68[7])();
// D66C78: using guessed type __int64 (__fastcall *off_D66C78[5])();
// D66C88: using guessed type __int64 (__fastcall *off_D66C88[3])();
// D66C98: using guessed type __int64 (__fastcall *off_D66C98)();
// D66CA8: using guessed type __int64 (__fastcall *off_D66CA8[2])();
