//
// Group: icu_58CharacterIterator
// Total functions: 8
//

//----- (00000000001A4F10) ----------------------------------------------------
_QWORD *__fastcall icu_58::CharacterIterator::CharacterIterator(_QWORD *result)
{
  result[1] = 0;
  result[2] = 0;
  *result = off_D74E60;
  return result;
}
// D74E60: using guessed type void (__fastcall *[2])(icu_58::ForwardCharacterIterator *__hidden this);

//----- (00000000001CF948) ----------------------------------------------------
__int64 __fastcall icu_58::CharacterIterator::first32PostInc(__int64 a1)
{
  (*(*a1 + 192LL))(a1, 0, 0);
  return (*(*a1 + 48LL))(a1);
}

//----- (0000000000254660) ----------------------------------------------------
long double __fastcall icu_58::CharacterIterator::operator=(__int64 a1, __int64 a2)
{
  long double result; // q0

  result = *(a2 + 8);
  *(a1 + 8) = result;
  return result;
}

//----- (000000000031FF08) ----------------------------------------------------
__int64 __fastcall icu_58::CharacterIterator::CharacterIterator(__int64 result, int a2, int a3)
{
  *(result + 8) = a2;
  *(result + 12) = a3;
  *(result + 16) = 0;
  *(result + 20) = a2;
  *result = off_D74E60;
  if ( (a2 & 0x80000000) == 0 )
  {
    if ( (a3 & 0x80000000) == 0 )
      goto LABEL_3;
LABEL_6:
    a2 = 0;
    goto LABEL_7;
  }
  a2 = 0;
  *(result + 20) = 0;
  *(result + 8) = 0;
  if ( a3 < 0 )
    goto LABEL_6;
LABEL_3:
  if ( a2 < a3 )
LABEL_7:
    *(result + 12) = a2;
  return result;
}
// D74E60: using guessed type void (__fastcall *off_D74E60[2])(icu_58::ForwardCharacterIterator *__hidden this);

//----- (000000000038FCE0) ----------------------------------------------------
__int64 __fastcall icu_58::CharacterIterator::firstPostInc(__int64 a1)
{
  (*(*a1 + 192LL))(a1, 0, 0);
  return (*(*a1 + 40LL))(a1);
}

//----- (00000000006622B0) ----------------------------------------------------
long double __fastcall icu_58::CharacterIterator::CharacterIterator(__int64 a1, __int64 a2)
{
  long double result; // q0

  *a1 = off_D74E60;
  result = *(a2 + 8);
  *(a1 + 8) = result;
  return result;
}
// D74E60: using guessed type void (__fastcall *off_D74E60[2])(icu_58::ForwardCharacterIterator *__hidden this);

//----- (00000000006EDC44) ----------------------------------------------------
__int64 __fastcall icu_58::CharacterIterator::CharacterIterator(__int64 result, int a2, int a3, int a4, int a5)
{
  int v5; // w8
  int v6; // w8

  *(result + 8) = a2;
  *(result + 12) = a5;
  *(result + 16) = a3;
  *(result + 20) = a4;
  *result = off_D74E60;
  if ( a2 < 0 )
  {
    a2 = 0;
    *(result + 8) = 0;
    if ( (a3 & 0x80000000) == 0 )
    {
LABEL_3:
      v5 = a2;
      if ( a2 >= a3 )
        goto LABEL_8;
      goto LABEL_7;
    }
  }
  else if ( (a3 & 0x80000000) == 0 )
  {
    goto LABEL_3;
  }
  v5 = 0;
LABEL_7:
  a3 = v5;
  *(result + 16) = v5;
LABEL_8:
  v6 = a3;
  if ( a3 > a4 || (v6 = a2, a2 < a4) )
  {
    a4 = v6;
    *(result + 20) = v6;
  }
  if ( a3 > a5 || (a3 = a4, a4 < a5) )
    *(result + 12) = a3;
  return result;
}
// D74E60: using guessed type void (__fastcall *off_D74E60[2])(icu_58::ForwardCharacterIterator *__hidden this);

//----- (0000000000913FCC) ----------------------------------------------------
__int64 __fastcall icu_58::CharacterIterator::CharacterIterator(__int64 result, int a2)
{
  *(result + 8) = a2;
  *(result + 12) = 0;
  *(result + 16) = 0;
  *(result + 20) = a2;
  *result = off_D74E60;
  if ( a2 < 0 )
  {
    *(result + 20) = 0;
    *(result + 8) = 0;
  }
  return result;
}
// D74E60: using guessed type void (__fastcall *off_D74E60[2])(icu_58::ForwardCharacterIterator *__hidden this);
