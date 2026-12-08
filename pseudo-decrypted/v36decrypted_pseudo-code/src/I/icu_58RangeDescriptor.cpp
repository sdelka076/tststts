//
// Group: icu_58RangeDescriptor
// Total functions: 5
//

//----- (00000000002C67B8) ----------------------------------------------------
void __fastcall icu_58::RangeDescriptor::setDictionaryFlag(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w20
  __int64 v4; // x0
  __int64 v5; // x8
  _DWORD *v6; // x8
  int v7; // w2
  int v8; // w9
  int v9; // w4
  int v10; // w5
  unsigned __int8 v11; // w0
  _BYTE *v12; // x3
  int v13; // w26
  _BYTE v14[8]; // [xsp+8h] [xbp-C8h] BYREF
  unsigned __int16 v15; // [xsp+10h] [xbp-C0h]
  _BYTE v16[14]; // [xsp+12h] [xbp-BEh] BYREF
  _BYTE *v17; // [xsp+20h] [xbp-B0h]
  void (__fastcall **v18)(icu_58::UnicodeString *__hidden); // [xsp+48h] [xbp-88h] BYREF
  unsigned __int16 v19; // [xsp+50h] [xbp-80h]
  int v20; // [xsp+54h] [xbp-7Ch]
  __int64 v21; // [xsp+88h] [xbp-48h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 16);
  if ( *(v2 + 8) >= 1 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = icu_58::UVector::elementAt(v2, v3);
      v18 = off_D73458;
      v19 = 2;
      v5 = *(v4 + 8);
      if ( v5 )
      {
        v6 = *(v5 + 8);
        if ( v6 )
        {
          if ( *v6 == 2 )
            icu_58::UnicodeString::operator=(&v18, (v6 + 12));
        }
      }
      icu_58::UnicodeString::UnicodeString(v14, 1, L"dictionary", 10);
      v7 = (v19 & 0x8000u) == 0 ? v19 >> 5 : v20;
      v8 = (v15 & 0x8000u) == 0 ? v15 >> 5 : *&v16[2];
      if ( (v15 & 1) != 0 )
      {
        v11 = (v19 & 1) == 0;
      }
      else
      {
        v9 = v8 & (v8 >> 31);
        if ( v8 < 0 )
          v10 = 0;
        else
          v10 = v8 - v9 >= v8 ? v8 : v8 - v9;
        v12 = (v15 & 2) != 0 ? v16 : v17;
        v11 = icu_58::UnicodeString::doCompare(&v18, 0, v7, v12, v9, v10);
      }
      v13 = v11;
      icu_58::UnicodeString::~UnicodeString(v14);
      if ( !v13 )
        break;
      icu_58::UnicodeString::~UnicodeString(&v18);
      v2 = *(a1 + 16);
      if ( ++v3 >= *(v2 + 8) )
        return;
    }
    *(a1 + 8) |= 0x4000u;
    icu_58::UnicodeString::~UnicodeString(&v18);
  }
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000472C08) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RangeDescriptorC1ER10UErrorCode'
char *__fastcall icu_58::RangeDescriptor::RangeDescriptor(__int64 a1, int *a2)
{
  int v2; // w22
  char *result; // x0
  char *v6; // x21

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 24) = 0;
  v2 = *a2;
  result = icu_58::UMemory::operator new(0x28u);
  v6 = result;
  if ( result )
    result = icu_58::UVector::UVector(result, a2);
  *(a1 + 16) = v6;
  if ( v2 > 0 )
    goto LABEL_7;
  if ( !v6 && *a2 <= 0 )
  {
    v2 = 7;
LABEL_7:
    *a2 = v2;
  }
  return result;
}

//----- (000000000061BEC0) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RangeDescriptorC1ERKS0_R10UErrorCode'
char *__fastcall icu_58::RangeDescriptor::RangeDescriptor(__int64 a1, __int64 a2, int *a3)
{
  int v6; // w8
  int v7; // w23
  char *result; // x0
  char *v9; // x22
  __int64 v10; // x0
  int v11; // w22
  void *v12; // x23
  __int64 v13; // x0

  *a1 = *a2;
  v6 = *(a2 + 8);
  *(a1 + 24) = 0;
  *(a1 + 8) = v6;
  v7 = *a3;
  result = icu_58::UMemory::operator new(0x28u);
  v9 = result;
  if ( result )
    result = icu_58::UVector::UVector(result, a3);
  *(a1 + 16) = v9;
  if ( v7 < 1 )
  {
    if ( *a3 <= 0 )
    {
      if ( v9 )
      {
        result = *(a2 + 16);
        if ( *(result + 2) >= 1 )
        {
          v10 = icu_58::UVector::elementAt(result, 0);
          icu_58::UVector::addElement(v9, v10, a3);
          result = *(a2 + 16);
          if ( *(result + 2) >= 2 )
          {
            v11 = 1;
            do
            {
              v12 = *(a1 + 16);
              v13 = icu_58::UVector::elementAt(result, v11);
              icu_58::UVector::addElement(v12, v13, a3);
              result = *(a2 + 16);
              ++v11;
            }
            while ( v11 < *(result + 2) );
          }
        }
      }
      else
      {
        *a3 = 7;
      }
    }
  }
  else
  {
    *a3 = v7;
  }
  return result;
}

//----- (000000000063DDC8) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RangeDescriptorD1Ev'
__int64 __fastcall icu_58::RangeDescriptor::~RangeDescriptor(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 16) = 0;
  return result;
}

//----- (00000000006EF66C) ----------------------------------------------------
void __fastcall icu_58::RangeDescriptor::split(__int64 a1, int a2, int *a3)
{
  __int64 v6; // x0
  _QWORD *v7; // x19
  __int64 v8; // x0
  __int64 v9; // x8

  v6 = icu_58::UMemory::operator new(0x20u);
  if ( v6 )
  {
    v7 = v6;
    icu_58::RangeDescriptor::RangeDescriptor(v6, a1, a3);
    if ( *a3 < 1 )
    {
      *v7 = a2;
      v9 = *(a1 + 24);
      *(a1 + 4) = a2 - 1;
      v7[3] = v9;
      *(a1 + 24) = v7;
    }
    else
    {
      v8 = v7[2];
      if ( v8 )
        (*(*v8 + 8LL))(v8);
      v7[2] = 0;
      icu_58::UMemory::operator delete(v7);
    }
  }
  else
  {
    *a3 = 7;
  }
}
