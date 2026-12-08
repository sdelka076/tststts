//
// Group: uiter_setUTF16BE_58
// Total functions: 1
//

//----- (00000000006EC19C) ----------------------------------------------------
unsigned __int64 __fastcall _uiter_setUTF16BE_58(unsigned __int64 result, __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // x19
  _BYTE *v4; // x8

  if ( result )
  {
    v3 = result;
    if ( !a2 )
    {
LABEL_5:
      *(result + 32) = *off_D66C68;
      *result = ZL12noopIterator;
      *(result + 16) = xmmword_D66C58;
      *(result + 48) = *off_D66C78;
      *(result + 64) = *off_D66C88;
      *(result + 80) = *&off_D66C98;
      *(result + 96) = *off_D66CA8;
      return result;
    }
    if ( a3 == -1 )
    {
      *result = ZL15utf16BEIterator;
      *(result + 16) = xmmword_D4AC10;
      *(result + 32) = *off_D4AC20;
      *(result + 48) = *off_D4AC30;
      *(result + 64) = *off_D4AC40;
      *result = a2;
      *(result + 80) = *&off_D4AC50;
      *(result + 96) = *off_D4AC60;
      if ( (a2 & 1) != 0 )
      {
        v4 = a2;
        if ( !*a2 )
          goto LABEL_11;
        do
        {
          do
            v4 += 2;
          while ( *v4 );
LABEL_11:
          ;
        }
        while ( v4[1] );
        result = &v4[(&v4[-a2] < 0) - a2] >> 1;
      }
      else
      {
        result = _u_strlen_58(a2);
      }
    }
    else
    {
      if ( (a3 & 0x80000001) != 0 )
        goto LABEL_5;
      result = a3 >> 1;
      *v3 = ZL15utf16BEIterator;
      *(v3 + 16) = xmmword_D4AC10;
      *(v3 + 32) = *off_D4AC20;
      *(v3 + 48) = *off_D4AC30;
      *(v3 + 64) = *off_D4AC40;
      *v3 = a2;
      *(v3 + 80) = *&off_D4AC50;
      *(v3 + 96) = *off_D4AC60;
    }
    *(v3 + 8) = result;
    *(v3 + 20) = result;
  }
  return result;
}
// D4AC00: using guessed type __int128 ZL15utf16BEIterator;
// D4AC10: using guessed type __int128;
// D4AC20: using guessed type __int64 (__fastcall *off_D4AC20[7])();
// D4AC30: using guessed type __int64 (__fastcall *off_D4AC30[5])();
// D4AC40: using guessed type __int64 (__fastcall *off_D4AC40[3])();
// D4AC50: using guessed type __int64 (__fastcall *off_D4AC50)();
// D4AC60: using guessed type __int64 (__fastcall *off_D4AC60[2])();
// D66C48: using guessed type __int128 ZL12noopIterator;
// D66C58: using guessed type __int128 xmmword_D66C58;
// D66C68: using guessed type __int64 (__fastcall *off_D66C68[7])();
// D66C78: using guessed type __int64 (__fastcall *off_D66C78[5])();
// D66C88: using guessed type __int64 (__fastcall *off_D66C88[3])();
// D66C98: using guessed type __int64 (__fastcall *off_D66C98)();
// D66CA8: using guessed type __int64 (__fastcall *off_D66CA8[2])();
