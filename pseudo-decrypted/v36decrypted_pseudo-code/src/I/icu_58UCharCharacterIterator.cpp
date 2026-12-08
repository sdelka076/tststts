//
// Group: icu_58UCharCharacterIterator
// Total functions: 34
//

//----- (00000000001AEC40) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::first32PostInc(__int64 a1)
{
  int v1; // w12
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 result; // x0
  int v6; // w10

  v1 = *(a1 + 20);
  v2 = *(a1 + 16);
  *(a1 + 12) = v2;
  if ( v2 >= v1 )
    return 0xFFFF;
  v3 = *(a1 + 24);
  *(a1 + 12) = v2 + 1;
  result = *(v3 + 2 * v2);
  if ( v2 + 1 != v1 && (result & 0xFC00) == 0xD800 )
  {
    v6 = *(v3 + 2LL * (v2 + 1));
    if ( (v6 & 0xFC00) == 0xDC00 )
    {
      result = (v6 + (result << 10) - 56613888);
      *(a1 + 12) = v2 + 2;
    }
  }
  return result;
}

//----- (00000000001C01D8) ----------------------------------------------------
void *icu_58::UCharCharacterIterator::getStaticClassID()
{
  return &icu_58::UCharCharacterIterator::getStaticClassID(void)::classID;
}

//----- (000000000024209C) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::setIndex32(__int64 a1, int a2)
{
  int v2; // w9
  int v3; // w12
  int v5; // w10
  int v6; // w11
  __int64 v7; // x10
  __int64 result; // x0
  int v9; // w8

  v3 = *(a1 + 16);
  v2 = *(a1 + 20);
  if ( v2 >= a2 )
    v5 = a2;
  else
    v5 = *(a1 + 20);
  if ( v3 <= a2 )
    v6 = v5;
  else
    v6 = *(a1 + 16);
  if ( v6 >= v2 )
  {
    *(a1 + 12) = v6;
    return 0xFFFF;
  }
  else
  {
    v7 = *(a1 + 24);
    result = *(v7 + 2LL * v6);
    if ( v6 > v3 && (result & 0xFC00) == 0xDC00 )
    {
      if ( *(v7 + 2 * (v6 - 1LL)) >> 10 == 54 )
        --v6;
      result = *(v7 + 2LL * v6);
    }
    *(a1 + 12) = v6;
    if ( v6 + 1 != v2 && (result & 0xFC00) == 0xD800 )
    {
      v9 = *(v7 + 2LL * (v6 + 1));
      if ( (v9 & 0xFC00) == 0xDC00 )
        return (v9 + (result << 10) - 56613888);
    }
  }
  return result;
}

//----- (0000000000280CA8) ----------------------------------------------------
bool __fastcall icu_58::UCharCharacterIterator::hasPrevious(__int64 a1)
{
  return *(a1 + 12) > *(a1 + 16);
}

//----- (0000000000297E74) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::setText(__int64 result, __int64 a2, int a3)
{
  int v4; // w8

  if ( a3 < 0 || a2 == 0 )
    v4 = 0;
  else
    v4 = a3;
  *(result + 24) = a2;
  *(result + 16) = 0;
  *(result + 20) = v4;
  *(result + 8) = v4;
  *(result + 12) = 0;
  return result;
}

//----- (000000000029E794) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822UCharCharacterIteratorC1ERKS0_'
void __fastcall icu_58::UCharCharacterIterator::UCharCharacterIterator(_QWORD *a1, __int64 a2)
{
  icu_58::CharacterIterator::CharacterIterator(a1, a2);
  *a1 = off_D6D800;
  a1[3] = *(a2 + 24);
}
// D6D800: using guessed type void (__fastcall *off_D6D800[2])(icu_58::UCharCharacterIterator *__hidden this);

//----- (00000000002C45DC) ----------------------------------------------------
void __fastcall icu_58::UCharCharacterIterator::getText(__int64 a1, __int64 a2)
{
  _BYTE v3[64]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v4; // [xsp+48h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  icu_58::UnicodeString::UnicodeString(v3, *(a1 + 24), *(a1 + 8));
  icu_58::UnicodeString::moveFrom(a2, v3);
  icu_58::UnicodeString::~UnicodeString(v3);
}

//----- (00000000002C4D94) ----------------------------------------------------
void __fastcall icu_58::UCharCharacterIterator::~UCharCharacterIterator(icu_58::ForwardCharacterIterator *a1)
{
  icu_58::ForwardCharacterIterator::~ForwardCharacterIterator(a1);
  icu_58::UMemory::operator delete(a1);
}
// 762BAC: using guessed type void icu_58::ForwardCharacterIterator::~ForwardCharacterIterator(icu_58::ForwardCharacterIterator *__hidden this);

//----- (00000000002D4918) ----------------------------------------------------
void *icu_58::UCharCharacterIterator::getDynamicClassID()
{
  return &icu_58::UCharCharacterIterator::getStaticClassID(void)::classID;
}

//----- (00000000002E6E08) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::last(__int64 a1)
{
  int v1; // w8
  int v2; // w9
  __int64 v3; // x9
  int v4; // w8

  v2 = *(a1 + 16);
  v1 = *(a1 + 20);
  *(a1 + 12) = v1;
  if ( v1 <= v2 )
    return 0xFFFF;
  v3 = *(a1 + 24);
  v4 = v1 - 1;
  *(a1 + 12) = v4;
  return *(v3 + 2LL * v4);
}

//----- (000000000035E424) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::hashCode(__int64 a1)
{
  return *(a1 + 12) ^ _ustr_hashUCharsN_58(*(a1 + 24), *(a1 + 8)) ^ *(a1 + 16) ^ *(a1 + 20);
}

//----- (0000000000395A2C) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::nextPostInc(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9

  v1 = *(a1 + 12);
  if ( v1 >= *(a1 + 20) )
    return 0xFFFF;
  v2 = *(a1 + 24);
  *(a1 + 12) = v1 + 1;
  return *(v2 + 2 * v1);
}

//----- (000000000044909C) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822UCharCharacterIteratorC1EPKtii'
__int64 __fastcall icu_58::UCharCharacterIterator::UCharCharacterIterator(_QWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 result; // x0

  if ( a2 )
  {
    if ( a3 < 0 )
      a3 = _u_strlen_58(a2);
  }
  else
  {
    a3 = 0;
  }
  result = icu_58::CharacterIterator::CharacterIterator(a1, a3, a4);
  a1[3] = a2;
  *a1 = off_D6D800;
  return result;
}
// D6D800: using guessed type void (__fastcall *off_D6D800[2])(icu_58::UCharCharacterIterator *__hidden this);

//----- (00000000004591F0) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822UCharCharacterIteratorC1EPKtiiii'
__int64 __fastcall icu_58::UCharCharacterIterator::UCharCharacterIterator(
        _QWORD *a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  __int64 result; // x0

  if ( a2 )
  {
    if ( a3 < 0 )
      a3 = _u_strlen_58(a2);
  }
  else
  {
    a3 = 0;
  }
  result = icu_58::CharacterIterator::CharacterIterator(a1, a3, a4, a5, a6);
  a1[3] = a2;
  *a1 = off_D6D800;
  return result;
}
// D6D800: using guessed type void (__fastcall *off_D6D800[2])(icu_58::UCharCharacterIterator *__hidden this);

//----- (00000000004745DC) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822UCharCharacterIteratorC1EPKti'
__int64 __fastcall icu_58::UCharCharacterIterator::UCharCharacterIterator(_QWORD *a1, __int64 a2, int a3)
{
  __int64 result; // x0

  if ( a2 )
  {
    if ( a3 < 0 )
      a3 = _u_strlen_58(a2);
  }
  else
  {
    a3 = 0;
  }
  result = icu_58::CharacterIterator::CharacterIterator(a1, a3);
  a1[3] = a2;
  *a1 = off_D6D800;
  return result;
}
// D6D800: using guessed type void (__fastcall *[2])(icu_58::UCharCharacterIterator *__hidden this);

//----- (000000000047634C) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::next32PostInc(__int64 a1)
{
  __int64 v1; // x9
  int v2; // w12
  __int64 v3; // x10
  __int64 result; // x0
  int v6; // w10

  v1 = *(a1 + 12);
  v2 = *(a1 + 20);
  if ( v1 >= v2 )
    return 0xFFFF;
  v3 = *(a1 + 24);
  *(a1 + 12) = v1 + 1;
  result = *(v3 + 2 * v1);
  if ( v1 + 1 != v2 && (result & 0xFC00) == 0xD800 )
  {
    v6 = *(v3 + 2LL * (v1 + 1));
    if ( (v6 & 0xFC00) == 0xDC00 )
    {
      result = (v6 + (result << 10) - 56613888);
      *(a1 + 12) = v1 + 2;
    }
  }
  return result;
}

//----- (000000000049ED84) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::first(__int64 a1)
{
  int v1; // w9
  __int64 v2; // x8

  v1 = *(a1 + 20);
  v2 = *(a1 + 16);
  *(a1 + 12) = v2;
  if ( v2 >= v1 )
    return 0xFFFF;
  else
    return *(*(a1 + 24) + 2 * v2);
}

//----- (0000000000523858) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::current32(__int64 a1)
{
  int v1; // w10
  __int64 v2; // x8
  int v3; // w11
  __int64 v4; // x9
  __int64 result; // x0
  int v6; // w8
  int v7; // w8
  int v8; // w8
  int v9; // w8

  v1 = *(a1 + 16);
  v2 = *(a1 + 12);
  if ( v2 < v1 )
    return 0xFFFF;
  v3 = *(a1 + 20);
  if ( v2 >= v3 )
    return 0xFFFF;
  v4 = *(a1 + 24);
  result = *(v4 + 2 * v2);
  if ( (result & 0xF800) != 0xD800 )
    return result;
  if ( (result & 0x400) != 0 )
  {
    if ( v2 > v1 )
    {
      v9 = *(v4 + 2LL * (v2 - 1));
      if ( (v9 & 0xFC00) == 0xD800 )
      {
        v8 = result + (v9 << 10);
        return (v8 - 56613888);
      }
    }
  }
  else
  {
    v6 = v2 + 1;
    if ( v6 != v3 )
    {
      v7 = *(v4 + 2LL * v6);
      if ( (v7 & 0xFC00) == 0xDC00 )
      {
        v8 = v7 + (result << 10);
        return (v8 - 56613888);
      }
    }
  }
  return result;
}

//----- (00000000005E1C18) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::last32(__int64 a1)
{
  int v1; // w9
  int v2; // w11
  __int64 v3; // x10
  __int64 result; // x0
  int v6; // w9
  int v7; // w10

  v2 = *(a1 + 16);
  v1 = *(a1 + 20);
  *(a1 + 12) = v1;
  if ( v1 <= v2 )
    return 0xFFFF;
  v3 = *(a1 + 24);
  *(a1 + 12) = v1 - 1;
  result = *(v3 + 2LL * (v1 - 1));
  if ( v1 - 1 > v2 && (result & 0xFC00) == 0xDC00 )
  {
    v6 = v1 - 2;
    v7 = *(v3 + 2LL * v6);
    if ( (v7 & 0xFC00) == 0xD800 )
    {
      *(a1 + 12) = v6;
      return (result + (v7 << 10) - 56613888);
    }
  }
  return result;
}

//----- (00000000005E40A8) ----------------------------------------------------
bool __fastcall icu_58::UCharCharacterIterator::operator==(__int64 a1, __int64 a2)
{
  if ( a1 == a2 )
    return 1;
  if ( *a1 == *a2
    && *(a1 + 24) == *(a2 + 24)
    && *(a1 + 8) == *(a2 + 8)
    && *(a1 + 12) == *(a2 + 12)
    && *(a1 + 16) == *(a2 + 16) )
  {
    return *(a1 + 20) == *(a2 + 20);
  }
  return 0;
}

//----- (00000000005F51B8) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::current(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 12);
  if ( v1 < *(a1 + 16) || v1 >= *(a1 + 20) )
    return 0xFFFF;
  else
    return *(*(a1 + 24) + 2 * v1);
}

//----- (00000000005F67C8) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822UCharCharacterIteratorC1Ev'
_QWORD *__fastcall icu_58::UCharCharacterIterator::UCharCharacterIterator(_QWORD *a1)
{
  _QWORD *result; // x0

  result = icu_58::CharacterIterator::CharacterIterator(a1);
  a1[3] = 0;
  *a1 = off_D6D800;
  return result;
}
// D6D800: using guessed type void (__fastcall *off_D6D800[2])(icu_58::UCharCharacterIterator *__hidden this);

//----- (0000000000624DD4) ----------------------------------------------------
_QWORD *__fastcall icu_58::UCharCharacterIterator::clone(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20

  v2 = icu_58::UMemory::operator new(0x20u);
  v3 = v2;
  if ( v2 )
  {
    icu_58::CharacterIterator::CharacterIterator(v2, a1);
    *v3 = off_D6D800;
    v3[3] = *(a1 + 24);
  }
  return v3;
}
// D6D800: using guessed type void (__fastcall *off_D6D800[2])(icu_58::UCharCharacterIterator *__hidden this);

//----- (00000000006AC950) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::move32(__int64 a1, int a2, int a3)
{
  int v3; // w10
  int v4; // w8
  __int64 v5; // x11
  __int64 v6; // x12
  __int64 v7; // x8
  int v8; // w9
  int v9; // w10
  __int64 v10; // x12
  __int64 v11; // x13
  __int64 v12; // x13
  int v13; // w8
  int v14; // w10
  __int64 v15; // x11
  __int64 v16; // x12
  int v17; // w8
  __int64 v18; // x11
  int v19; // w9
  __int64 v20; // x12
  __int64 v21; // x13
  __int64 v22; // x13

  switch ( a3 )
  {
    case 2:
      LODWORD(v7) = *(a1 + 20);
      *(a1 + 12) = v7;
      if ( a2 < 0 )
      {
        v8 = *(a1 + 16);
        v9 = -a2;
        if ( v7 > v8 )
        {
          do
          {
            v10 = *(a1 + 24);
            v11 = v7;
            v7 = v7 - 1LL;
            *(a1 + 12) = v7;
            if ( v7 > v8 && (*(v10 + 2 * v7) & 0xFC00) == 0xDC00 )
            {
              v12 = v11 - 2;
              if ( *(v10 + 2 * v12) >> 10 == 54 )
              {
                LODWORD(v7) = v12;
                *(a1 + 12) = v12;
              }
            }
            --v9;
          }
          while ( v9 > 0 && v7 > v8 );
        }
      }
      break;
    case 1:
      if ( a2 < 1 )
      {
        if ( a2 < 0 )
        {
          LODWORD(v18) = *(a1 + 12);
          v17 = *(a1 + 16);
          v19 = -a2;
          if ( v18 > v17 )
          {
            do
            {
              v20 = *(a1 + 24);
              v21 = v18;
              v18 = v18 - 1LL;
              *(a1 + 12) = v18;
              if ( v18 > v17 && (*(v20 + 2 * v18) & 0xFC00) == 0xDC00 )
              {
                v22 = v21 - 2;
                if ( *(v20 + 2 * v22) >> 10 == 54 )
                {
                  LODWORD(v18) = v22;
                  *(a1 + 12) = v22;
                }
              }
              --v19;
            }
            while ( v19 > 0 && v18 > v17 );
          }
        }
      }
      else
      {
        v13 = *(a1 + 20);
        v14 = *(a1 + 12);
        if ( v14 >= v13 )
          goto LABEL_31;
LABEL_30:
        v15 = *(a1 + 24);
        do
        {
          v16 = v14 + 1LL;
          *(a1 + 12) = v16;
          if ( v16 != v13 && (*(v15 + 2LL * v14) & 0xFC00) == 0xD800 && *(v15 + 2 * v16) >> 10 == 55 )
          {
            LODWORD(v16) = v14 + 2;
            *(a1 + 12) = v14 + 2;
          }
          --a2;
          v14 = v16;
          if ( a2 <= 0 )
            break;
          if ( v16 < v13 )
            goto LABEL_30;
LABEL_31:
          if ( (v13 & 0x80000000) == 0 )
            break;
          v15 = *(a1 + 24);
        }
        while ( *(v15 + 2LL * v14) );
      }
      break;
    case 0:
      v3 = *(a1 + 16);
      *(a1 + 12) = v3;
      if ( a2 >= 1 )
      {
        v4 = *(a1 + 20);
        if ( v3 >= v4 )
          goto LABEL_10;
LABEL_9:
        v5 = *(a1 + 24);
        do
        {
          v6 = v3 + 1LL;
          *(a1 + 12) = v6;
          if ( v6 != v4 && (*(v5 + 2LL * v3) & 0xFC00) == 0xD800 && *(v5 + 2 * v6) >> 10 == 55 )
          {
            LODWORD(v6) = v3 + 2;
            *(a1 + 12) = v3 + 2;
          }
          --a2;
          v3 = v6;
          if ( a2 <= 0 )
            break;
          if ( v6 < v4 )
            goto LABEL_9;
LABEL_10:
          if ( (v4 & 0x80000000) == 0 )
            break;
          v5 = *(a1 + 24);
        }
        while ( *(v5 + 2LL * v3) );
      }
      break;
  }
  return *(a1 + 12);
}

//----- (00000000006BDC78) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::setIndex(__int64 a1, int a2)
{
  int v2; // w9
  int v3; // w8
  int v5; // w8

  v2 = *(a1 + 16);
  if ( v2 <= a2 )
  {
    v5 = *(a1 + 20);
    if ( v5 < a2 )
    {
      *(a1 + 12) = v5;
      return 0xFFFF;
    }
    *(a1 + 12) = a2;
    if ( a2 < v5 )
      return *(*(a1 + 24) + 2LL * a2);
  }
  else
  {
    v3 = *(a1 + 20);
    *(a1 + 12) = v2;
    a2 = v2;
    if ( v2 < v3 )
      return *(*(a1 + 24) + 2LL * a2);
  }
  return 0xFFFF;
}

//----- (00000000006DA560) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::next32(__int64 a1)
{
  __int64 v1; // x11
  int v2; // w8
  __int64 v3; // x9
  int v4; // w10
  __int64 result; // x0
  __int64 v6; // x10
  int v7; // w8

  v1 = *(a1 + 12);
  v2 = *(a1 + 20);
  if ( v1 >= v2 )
    goto LABEL_11;
  v3 = *(a1 + 24);
  v4 = v1 + 1;
  *(a1 + 12) = v1 + 1;
  if ( v1 + 1 != v2 && (*(v3 + 2 * v1) & 0xFC00) == 0xD800 && *(v3 + 2LL * v4) >> 10 == 55 )
  {
    v4 = v1 + 2;
    *(a1 + 12) = v1 + 2;
  }
  if ( v4 >= v2 )
  {
LABEL_11:
    *(a1 + 12) = v2;
    return 0xFFFF;
  }
  else
  {
    result = *(v3 + 2LL * v4);
    v6 = v4 + 1LL;
    if ( v6 != v2 && (result & 0xFC00) == 0xD800 )
    {
      v7 = *(v3 + 2 * v6);
      if ( (v7 & 0xFC00) == 0xDC00 )
        return (v7 + (result << 10) - 56613888);
    }
  }
  return result;
}

//----- (00000000007BFCA0) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::move(_DWORD *a1, int a2, int a3)
{
  int v3; // w8
  signed int v4; // w8
  int v5; // w9

  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v3 = a1[3];
    }
    else
    {
      if ( a3 != 2 )
      {
        v4 = a1[3];
        goto LABEL_9;
      }
      v3 = a1[5];
    }
  }
  else
  {
    v3 = a1[4];
  }
  v4 = v3 + a2;
  a1[3] = v4;
LABEL_9:
  v5 = a1[4];
  if ( v4 < v5 || (v5 = a1[5], v4 > v5) )
  {
    v4 = v5;
    a1[3] = v5;
  }
  return v4;
}

//----- (00000000007E1B3C) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::firstPostInc(__int64 a1)
{
  int v1; // w9
  __int64 v2; // x8
  __int64 v3; // x9

  v1 = *(a1 + 20);
  v2 = *(a1 + 16);
  *(a1 + 12) = v2;
  if ( v2 >= v1 )
    return 0xFFFF;
  v3 = *(a1 + 24);
  *(a1 + 12) = v2 + 1;
  return *(v3 + 2 * v2);
}

//----- (0000000000862178) ----------------------------------------------------
bool __fastcall icu_58::UCharCharacterIterator::hasNext(__int64 a1)
{
  return *(a1 + 12) < *(a1 + 20);
}

//----- (000000000086B3D4) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::previous32(__int64 a1)
{
  int v1; // w9
  int v2; // w11
  __int64 v3; // x10
  __int64 result; // x0
  int v6; // w9
  int v7; // w10

  v1 = *(a1 + 12);
  v2 = *(a1 + 16);
  if ( v1 <= v2 )
    return 0xFFFF;
  v3 = *(a1 + 24);
  *(a1 + 12) = v1 - 1;
  result = *(v3 + 2LL * (v1 - 1));
  if ( v1 - 1 > v2 && (result & 0xFC00) == 0xDC00 )
  {
    v6 = v1 - 2;
    v7 = *(v3 + 2LL * v6);
    if ( (v7 & 0xFC00) == 0xD800 )
    {
      *(a1 + 12) = v6;
      return (result + (v7 << 10) - 56613888);
    }
  }
  return result;
}

//----- (00000000008DEFD8) ----------------------------------------------------
void __fastcall icu_58::UCharCharacterIterator::operator=(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  icu_58::CharacterIterator::operator=(a1, a2);
  *(v3 + 24) = *(a2 + 24);
}
// 8DEFF0: variable 'v3' is possibly undefined

//----- (00000000008F1DD0) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::first32(__int64 a1)
{
  int v1; // w10
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 result; // x0
  int v5; // w9
  int v6; // w8

  v1 = *(a1 + 20);
  v2 = *(a1 + 16);
  *(a1 + 12) = v2;
  if ( v2 >= v1 )
    return 0xFFFF;
  v3 = *(a1 + 24);
  result = *(v3 + 2 * v2);
  v5 = v2 + 1;
  if ( v5 != v1 && (result & 0xFC00) == 0xD800 )
  {
    v6 = *(v3 + 2LL * v5);
    if ( (v6 & 0xFC00) == 0xDC00 )
      return (v6 + (result << 10) - 56613888);
  }
  return result;
}

//----- (000000000092CBBC) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::previous(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x9
  int v3; // w8

  v1 = *(a1 + 12);
  if ( v1 <= *(a1 + 16) )
    return 0xFFFF;
  v2 = *(a1 + 24);
  v3 = v1 - 1;
  *(a1 + 12) = v3;
  return *(v2 + 2LL * v3);
}

//----- (000000000096ED48) ----------------------------------------------------
__int64 __fastcall icu_58::UCharCharacterIterator::next(__int64 a1)
{
  int v1; // w9
  __int64 v2; // x8
  __int64 v3; // x9

  v1 = *(a1 + 20);
  v2 = *(a1 + 12) + 1LL;
  if ( v2 >= v1 )
  {
    *(a1 + 12) = v1;
    return 0xFFFF;
  }
  else
  {
    v3 = *(a1 + 24);
    *(a1 + 12) = v2;
    return *(v3 + 2 * v2);
  }
}
