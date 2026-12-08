//
// Group: icu_58UStack
// Total functions: 10
//

//----- (000000000018A99C) ----------------------------------------------------
__int64 __fastcall icu_58::UStack::search(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = icu_58::UVector::indexOf(a1, a2, 0);
  if ( (result & 0x80000000) == 0 )
    return (*(a1 + 8) - result);
  return result;
}

//----- (00000000001C356C) ----------------------------------------------------
// Alternative name is '_ZN6icu_586UStackC1EPFvPvEPFa8UElementS4_EiR10UErrorCode'
_QWORD *__fastcall icu_58::UStack::UStack(_QWORD *a1, __int64 a2, __int64 a3, int a4, int *a5)
{
  _QWORD *result; // x0

  result = icu_58::UVector::UVector(a1, a2, a3, a4, a5);
  *a1 = off_D2FA88;
  return result;
}
// D2FA88: using guessed type void (__fastcall *[2])(icu_58::UStack *__hidden this);

//----- (0000000000217838) ----------------------------------------------------
void __fastcall icu_58::UStack::~UStack(void *a1)
{
  icu_58::UVector::~UVector(a1);
  icu_58::UMemory::operator delete(a1);
}

//----- (00000000003B18E4) ----------------------------------------------------
__int64 __fastcall icu_58::UStack::popi(__int64 a1)
{
  int v1; // w8
  int v2; // w20
  unsigned int v4; // w21

  v1 = *(a1 + 8);
  v2 = v1 - 1;
  if ( v1 < 1 )
    return 0;
  v4 = icu_58::UVector::elementAti(a1, v2);
  icu_58::UVector::removeElementAt(a1, v2);
  return v4;
}

//----- (0000000000438DF8) ----------------------------------------------------
// Alternative name is '_ZN6icu_586UStackC1ER10UErrorCode'
char *__fastcall icu_58::UStack::UStack(char *a1, int *a2)
{
  char *result; // x0

  result = icu_58::UVector::UVector(a1, a2);
  *a1 = off_D2FA88;
  return result;
}
// D2FA88: using guessed type void (__fastcall *off_D2FA88[2])(icu_58::UStack *__hidden this);

//----- (0000000000533494) ----------------------------------------------------
void *icu_58::UStack::getDynamicClassID()
{
  return &icu_58::UStack::getStaticClassID(void)::classID;
}

//----- (0000000000540498) ----------------------------------------------------
void *icu_58::UStack::getStaticClassID()
{
  return &icu_58::UStack::getStaticClassID(void)::classID;
}

//----- (000000000055D5F8) ----------------------------------------------------
// Alternative name is '_ZN6icu_586UStackC1EPFvPvEPFa8UElementS4_ER10UErrorCode'
_QWORD *__fastcall icu_58::UStack::UStack(_QWORD *a1, __int64 a2, __int64 a3, int *a4)
{
  _QWORD *result; // x0

  result = icu_58::UVector::UVector(a1, a2, a3, a4);
  *a1 = off_D2FA88;
  return result;
}
// D2FA88: using guessed type void (__fastcall *off_D2FA88[2])(icu_58::UStack *__hidden this);

//----- (0000000000671E84) ----------------------------------------------------
// Alternative name is '_ZN6icu_586UStackC1EiR10UErrorCode'
char *__fastcall icu_58::UStack::UStack(char *a1, int a2, int *a3)
{
  char *result; // x0

  result = icu_58::UVector::UVector(a1, a2, a3);
  *a1 = off_D2FA88;
  return result;
}
// D2FA88: using guessed type void (__fastcall *off_D2FA88[2])(icu_58::UStack *__hidden this);

//----- (00000000006B68F0) ----------------------------------------------------
__int64 __fastcall icu_58::UStack::pop(__int64 a1)
{
  int v1; // w8
  int v2; // w20
  __int64 v4; // x21

  v1 = *(a1 + 8);
  v2 = v1 - 1;
  if ( v1 < 1 )
    return 0;
  v4 = icu_58::UVector::elementAt(a1, v2);
  icu_58::UVector::removeElementAt(a1, v2);
  return v4;
}
