//
// Group: icu_58StringCharacterIterator
// Total functions: 14
//

//----- (000000000023F920) ----------------------------------------------------
// Alternative name is '_ZN6icu_5823StringCharacterIteratorD1Ev'
void __fastcall icu_58::StringCharacterIterator::~StringCharacterIterator(icu_58::UCharCharacterIterator *a1)
{
  *a1 = off_D24DD8;
  icu_58::UnicodeString::~UnicodeString(a1 + 32);
  icu_58::UCharCharacterIterator::~UCharCharacterIterator(a1);
}
// 7B4FBC: using guessed type void icu_58::UCharCharacterIterator::~UCharCharacterIterator(icu_58::UCharCharacterIterator *__hidden this);
// D24DD8: using guessed type void (__fastcall *off_D24DD8[2])(icu_58::StringCharacterIterator *__hidden this);

//----- (00000000002B82B0) ----------------------------------------------------
// Alternative name is '_ZN6icu_5823StringCharacterIteratorC1ERKNS_13UnicodeStringEiii'
__int64 __fastcall icu_58::StringCharacterIterator::StringCharacterIterator(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5)
{
  int v5; // w8
  __int64 v11; // x1
  int v12; // w2
  __int64 result; // x0
  __int16 v14; // w9
  __int64 v15; // x8

  v5 = *(a2 + 8);
  if ( (v5 & 0x11) != 0 )
  {
    v11 = 0;
  }
  else if ( (v5 & 2) != 0 )
  {
    v11 = a2 + 10;
  }
  else
  {
    v11 = *(a2 + 24);
  }
  if ( v5 >= 0 )
    v12 = v5 >> 5;
  else
    v12 = *(a2 + 12);
  icu_58::UCharCharacterIterator::UCharCharacterIterator(a1, v11, v12, a3, a4, a5);
  *a1 = off_D24DD8;
  result = icu_58::UnicodeString::UnicodeString(a1 + 32, a2);
  v14 = *(a1 + 40);
  if ( (v14 & 0x11) != 0 )
  {
    v15 = 0;
  }
  else if ( (v14 & 2) != 0 )
  {
    v15 = a1 + 42;
  }
  else
  {
    v15 = *(a1 + 56);
  }
  *(a1 + 24) = v15;
  return result;
}
// D24DD8: using guessed type void (__fastcall *off_D24DD8[2])(icu_58::StringCharacterIterator *__hidden this);

//----- (0000000000429604) ----------------------------------------------------
void __fastcall icu_58::StringCharacterIterator::~StringCharacterIterator(icu_58::UCharCharacterIterator *a1)
{
  *a1 = off_D24DD8;
  icu_58::UnicodeString::~UnicodeString(a1 + 32);
  icu_58::UCharCharacterIterator::~UCharCharacterIterator(a1);
  icu_58::UMemory::operator delete(a1);
}
// 7B4FBC: using guessed type void icu_58::UCharCharacterIterator::~UCharCharacterIterator(icu_58::UCharCharacterIterator *__hidden this);
// D24DD8: using guessed type void (__fastcall *off_D24DD8[2])(icu_58::StringCharacterIterator *__hidden this);

//----- (000000000044A170) ----------------------------------------------------
// Alternative name is '_ZN6icu_5823StringCharacterIteratorC1Ev'
_QWORD *__fastcall icu_58::StringCharacterIterator::StringCharacterIterator(__int64 a1)
{
  _QWORD *result; // x0

  result = icu_58::UCharCharacterIterator::UCharCharacterIterator(a1);
  *(a1 + 40) = 2;
  *a1 = off_D24DD8;
  *(a1 + 32) = off_D73458;
  return result;
}
// D24DD8: using guessed type void (__fastcall *off_D24DD8[2])(icu_58::StringCharacterIterator *__hidden this);
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (000000000045D9F0) ----------------------------------------------------
void *icu_58::StringCharacterIterator::getDynamicClassID()
{
  return &icu_58::StringCharacterIterator::getStaticClassID(void)::classID;
}

//----- (0000000000598B18) ----------------------------------------------------
// Alternative name is '_ZN6icu_5823StringCharacterIteratorC1ERKNS_13UnicodeStringEi'
__int64 __fastcall icu_58::StringCharacterIterator::StringCharacterIterator(__int64 a1, __int64 a2, int a3)
{
  int v3; // w8
  __int64 v7; // x1
  int v8; // w2
  __int64 result; // x0
  __int16 v10; // w9
  __int64 v11; // x8

  v3 = *(a2 + 8);
  if ( (v3 & 0x11) != 0 )
  {
    v7 = 0;
  }
  else if ( (v3 & 2) != 0 )
  {
    v7 = a2 + 10;
  }
  else
  {
    v7 = *(a2 + 24);
  }
  if ( v3 >= 0 )
    v8 = v3 >> 5;
  else
    v8 = *(a2 + 12);
  icu_58::UCharCharacterIterator::UCharCharacterIterator(a1, v7, v8, a3);
  *a1 = off_D24DD8;
  result = icu_58::UnicodeString::UnicodeString(a1 + 32, a2);
  v10 = *(a1 + 40);
  if ( (v10 & 0x11) != 0 )
  {
    v11 = 0;
  }
  else if ( (v10 & 2) != 0 )
  {
    v11 = a1 + 42;
  }
  else
  {
    v11 = *(a1 + 56);
  }
  *(a1 + 24) = v11;
  return result;
}
// D24DD8: using guessed type void (__fastcall *off_D24DD8[2])(icu_58::StringCharacterIterator *__hidden this);

//----- (00000000006128B8) ----------------------------------------------------
_QWORD *__fastcall icu_58::StringCharacterIterator::clone(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x19
  __int16 v4; // w8
  char *v5; // x8

  v2 = icu_58::UMemory::operator new(0x60u);
  v3 = v2;
  if ( v2 )
  {
    icu_58::UCharCharacterIterator::UCharCharacterIterator(v2, a1);
    *v3 = off_D24DD8;
    icu_58::UnicodeString::UnicodeString((v3 + 4), a1 + 32);
    v4 = *(v3 + 20);
    if ( (v4 & 0x11) != 0 )
    {
      v5 = 0;
    }
    else if ( (v4 & 2) != 0 )
    {
      v5 = v3 + 42;
    }
    else
    {
      v5 = v3[7];
    }
    v3[3] = v5;
  }
  return v3;
}
// D24DD8: using guessed type void (__fastcall *off_D24DD8[2])(icu_58::StringCharacterIterator *__hidden this);

//----- (00000000006863E8) ----------------------------------------------------
bool __fastcall icu_58::StringCharacterIterator::operator==(__int64 a1, __int64 a2)
{
  _BOOL8 result; // x0
  unsigned int v5; // w8
  int v6; // w2
  unsigned int v7; // w9
  unsigned int v8; // w8

  if ( a1 == a2 )
    return 1;
  if ( *a1 != *a2 )
    return 0;
  v5 = *(a1 + 40);
  if ( (v5 & 1) != 0 )
  {
    if ( (*(a2 + 40) & 1) == 0 )
      return 0;
  }
  else
  {
    if ( v5 < 0 )
      v6 = *(a1 + 44);
    else
      v6 = v5 >> 5;
    v7 = *(a2 + 40);
    v8 = *(a2 + 44);
    result = 0;
    if ( (v7 & 0x8000u) == 0 )
      v8 = v7 >> 5;
    if ( (v7 & 1) != 0 || v6 != v8 )
      return result;
    if ( !icu_58::UnicodeString::doEquals(a1 + 32, a2 + 32, v6) )
      return 0;
  }
  if ( *(a1 + 12) != *(a2 + 12) || *(a1 + 16) != *(a2 + 16) )
    return 0;
  return *(a1 + 20) == *(a2 + 20);
}

//----- (0000000000743520) ----------------------------------------------------
// Alternative name is '_ZN6icu_5823StringCharacterIteratorC1ERKNS_13UnicodeStringE'
__int64 __fastcall icu_58::StringCharacterIterator::StringCharacterIterator(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 v5; // x1
  int v6; // w2
  __int64 result; // x0
  __int16 v8; // w9
  __int64 v9; // x8

  v2 = *(a2 + 8);
  if ( (v2 & 0x11) != 0 )
  {
    v5 = 0;
  }
  else if ( (v2 & 2) != 0 )
  {
    v5 = a2 + 10;
  }
  else
  {
    v5 = *(a2 + 24);
  }
  if ( v2 >= 0 )
    v6 = v2 >> 5;
  else
    v6 = *(a2 + 12);
  icu_58::UCharCharacterIterator::UCharCharacterIterator(a1, v5, v6);
  *a1 = off_D24DD8;
  result = icu_58::UnicodeString::UnicodeString(a1 + 32, a2);
  v8 = *(a1 + 40);
  if ( (v8 & 0x11) != 0 )
  {
    v9 = 0;
  }
  else if ( (v8 & 2) != 0 )
  {
    v9 = a1 + 42;
  }
  else
  {
    v9 = *(a1 + 56);
  }
  *(a1 + 24) = v9;
  return result;
}
// D24DD8: using guessed type void (__fastcall *[2])(icu_58::StringCharacterIterator *__hidden this);

//----- (00000000007FC4C8) ----------------------------------------------------
__int64 __fastcall icu_58::StringCharacterIterator::getText(__int64 a1, __int64 a2)
{
  return icu_58::UnicodeString::operator=(a2, a1 + 32);
}

//----- (00000000008BCD28) ----------------------------------------------------
__int64 __fastcall icu_58::StringCharacterIterator::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int16 v5; // w9
  __int64 v6; // x8

  icu_58::UCharCharacterIterator::operator=(a1, a2);
  icu_58::UnicodeString::operator=(v4 + 32, a2 + 32);
  v5 = *(a1 + 40);
  if ( (v5 & 0x11) != 0 )
  {
    v6 = 0;
  }
  else if ( (v5 & 2) != 0 )
  {
    v6 = a1 + 42;
  }
  else
  {
    v6 = *(a1 + 56);
  }
  *(a1 + 24) = v6;
  return a1;
}
// 8BCD44: variable 'v4' is possibly undefined

//----- (000000000090C094) ----------------------------------------------------
// Alternative name is '_ZN6icu_5823StringCharacterIteratorC1ERKS0_'
__int64 __fastcall icu_58::StringCharacterIterator::StringCharacterIterator(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int16 v5; // w9
  __int64 v6; // x8

  icu_58::UCharCharacterIterator::UCharCharacterIterator(a1, a2);
  *a1 = off_D24DD8;
  result = icu_58::UnicodeString::UnicodeString(a1 + 32, a2 + 32);
  v5 = *(a1 + 40);
  if ( (v5 & 0x11) != 0 )
  {
    v6 = 0;
  }
  else if ( (v5 & 2) != 0 )
  {
    v6 = a1 + 42;
  }
  else
  {
    v6 = *(a1 + 56);
  }
  *(a1 + 24) = v6;
  return result;
}
// D24DD8: using guessed type void (__fastcall *off_D24DD8[2])(icu_58::StringCharacterIterator *__hidden this);

//----- (000000000090C104) ----------------------------------------------------
void *icu_58::StringCharacterIterator::getStaticClassID()
{
  return &icu_58::StringCharacterIterator::getStaticClassID(void)::classID;
}

//----- (00000000009557B4) ----------------------------------------------------
__int64 __fastcall icu_58::StringCharacterIterator::setText(__int64 a1, __int64 a2)
{
  int v3; // w8
  __int64 v4; // x1
  int v5; // w2

  icu_58::UnicodeString::operator=(a1 + 32, a2);
  v3 = *(a1 + 40);
  if ( (v3 & 0x11) == 0 )
  {
    if ( (v3 & 2) != 0 )
    {
      v4 = a1 + 42;
      if ( (v3 & 0x80000000) == 0 )
        goto LABEL_3;
    }
    else
    {
      v4 = *(a1 + 56);
      if ( (v3 & 0x80000000) == 0 )
        goto LABEL_3;
    }
LABEL_8:
    v5 = *(a1 + 44);
    return icu_58::UCharCharacterIterator::setText(a1, v4, v5);
  }
  v4 = 0;
  if ( v3 < 0 )
    goto LABEL_8;
LABEL_3:
  v5 = v3 >> 5;
  return icu_58::UCharCharacterIterator::setText(a1, v4, v5);
}
