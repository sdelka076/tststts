//
// Group: icu_58ParsePosition
// Total functions: 4
//

//----- (000000000056C3D8) ----------------------------------------------------
void *icu_58::ParsePosition::getStaticClassID()
{
  return &icu_58::ParsePosition::getStaticClassID(void)::classID;
}

//----- (00000000006DF070) ----------------------------------------------------
_QWORD *__fastcall icu_58::ParsePosition::clone(__int64 a1)
{
  _QWORD *result; // x0

  result = icu_58::UMemory::operator new(0x10u);
  if ( result )
  {
    *result = off_D59220;
    result[1] = *(a1 + 8);
  }
  return result;
}
// D59220: using guessed type void (__fastcall *[2])(icu_58::ParsePosition *__hidden this);

//----- (000000000085ECFC) ----------------------------------------------------
void *icu_58::ParsePosition::getDynamicClassID()
{
  return &icu_58::ParsePosition::getStaticClassID(void)::classID;
}

//----- (00000000008A6E18) ----------------------------------------------------
void __fastcall icu_58::ParsePosition::~ParsePosition(icu_58::UObject *a1)
{
  icu_58::UObject::~UObject(a1);
  icu_58::UMemory::operator delete(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
