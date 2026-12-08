//
// Group: icu_58UnicodeStringAppendable
// Total functions: 6
//

//----- (00000000001AF630) ----------------------------------------------------
bool __fastcall icu_58::UnicodeStringAppendable::appendString(__int64 a1, __int64 a2, int a3)
{
  return (*(icu_58::UnicodeString::doAppend(*(a1 + 8), a2, 0, a3) + 8) & 0x11) == 0;
}

//----- (0000000000262520) ----------------------------------------------------
bool __fastcall icu_58::UnicodeStringAppendable::appendCodePoint(__int64 a1, unsigned int a2)
{
  int v2; // w3
  _WORD v4[2]; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v5; // [xsp+8h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !HIWORD(a2) )
  {
    v4[0] = a2;
    v2 = 1;
    return (*(icu_58::UnicodeString::doAppend(*(a1 + 8), v4, 0, v2) + 8) & 0x11) == 0;
  }
  if ( HIWORD(a2) <= 0x10u )
  {
    v2 = 2;
    v4[0] = (a2 >> 10) - 10304;
    v4[1] = a2 & 0x3FF | 0xDC00;
    return (*(icu_58::UnicodeString::doAppend(*(a1 + 8), v4, 0, v2) + 8) & 0x11) == 0;
  }
  return 0;
}

//----- (0000000000281638) ----------------------------------------------------
bool __fastcall icu_58::UnicodeStringAppendable::appendCodeUnit(__int64 a1, __int16 a2)
{
  __int16 v3; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v4; // [xsp+8h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = a2;
  return (*(icu_58::UnicodeString::doAppend(*(a1 + 8), &v3, 0, 1) + 8) & 0x11) == 0;
}

//----- (00000000002BDDA4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeStringAppendable::reserveAppendCapacity(__int64 a1, int a2)
{
  __int64 v2; // x0
  int v3; // w8

  v2 = *(a1 + 8);
  if ( *(v2 + 8) < 0 )
    v3 = *(v2 + 12);
  else
    v3 = *(v2 + 8) >> 5;
  return icu_58::UnicodeString::cloneArrayIfNeeded(v2, v3 + a2, -1, 1, 0, 0);
}

//----- (000000000041538C) ----------------------------------------------------
void __fastcall icu_58::UnicodeStringAppendable::~UnicodeStringAppendable(icu_58::Appendable *a1)
{
  icu_58::Appendable::~Appendable(a1);
  icu_58::UMemory::operator delete(a1);
}
// 5EC8E0: using guessed type void icu_58::Appendable::~Appendable(icu_58::Appendable *__hidden this);

//----- (00000000006E6F00) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeStringAppendable::getAppendBuffer(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        int *a6)
{
  __int64 v9; // x0
  int v11; // w23
  __int64 v12; // x8
  int v13; // w9

  if ( a2 < 1 || a5 < a2 )
  {
    a4 = 0;
    *a6 = 0;
  }
  else
  {
    v9 = *(a1 + 8);
    if ( *(v9 + 8) < 0 )
      v11 = *(v9 + 12);
    else
      v11 = *(v9 + 8) >> 5;
    if ( 2147483637 - v11 >= a2
      && 2147483637 - v11 >= a3
      && icu_58::UnicodeString::cloneArrayIfNeeded(v9, v11 + a2, v11 + a3, 1, 0, 0) )
    {
      v12 = *(a1 + 8);
      if ( (*(v12 + 8) & 2) != 0 )
        v13 = 27;
      else
        v13 = *(v12 + 16);
      *a6 = v13 - v11;
      if ( (*(v12 + 8) & 2) != 0 )
        return v12 + 10 + 2LL * v11;
      else
        return *(v12 + 24) + 2LL * v11;
    }
    else
    {
      *a6 = a5;
    }
  }
  return a4;
}
