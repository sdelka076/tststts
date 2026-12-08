//
// Group: icu_58BytesDictionaryMatcher
// Total functions: 5
//

//----- (00000000001BE3A0) ----------------------------------------------------
__int64 __fastcall icu_58::BytesDictionaryMatcher::matches(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  int v14; // w0
  int v15; // w8
  unsigned int v16; // w20
  int v17; // w9
  int v18; // w10
  int v19; // w21
  int v20; // w2
  int Impl; // w0
  int v22; // w19
  int v23; // w23
  __int64 v26; // [xsp+10h] [xbp-90h]
  int NativeIndex_58; // [xsp+20h] [xbp-80h]
  void *v29; // [xsp+28h] [xbp-78h] BYREF
  unsigned __int8 *v30; // [xsp+30h] [xbp-70h]
  unsigned __int8 *v31; // [xsp+38h] [xbp-68h]
  int v32; // [xsp+40h] [xbp-60h]
  __int64 v33; // [xsp+48h] [xbp-58h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v30 = *(a1 + 8);
  v31 = v30;
  v29 = 0;
  v32 = -1;
  NativeIndex_58 = _utext_getNativeIndex_58(a2);
  v14 = _utext_next32_58(a2);
  if ( (v14 & 0x80000000) == 0 )
  {
    v15 = v14;
    v16 = 0;
    v17 = 1;
    v26 = a7;
    while ( 1 )
    {
      v18 = *(a1 + 16);
      v19 = v17;
      if ( (v18 & 0x7F000000) != 0x1000000 )
        goto LABEL_7;
      if ( v15 == 8205 )
      {
        v15 = 255;
        if ( v17 != 1 )
          goto LABEL_13;
      }
      else
      {
        if ( v15 == 8204 )
        {
          v15 = 254;
LABEL_7:
          if ( v17 != 1 )
            goto LABEL_13;
          goto LABEL_8;
        }
        v15 -= v18 & 0x1FFFFF;
        if ( v15 > 0xFD )
          v15 = -1;
        if ( v17 != 1 )
        {
LABEL_13:
          Impl = icu_58::BytesTrie::next(&v29, v15);
          goto LABEL_14;
        }
      }
LABEL_8:
      if ( v15 >= 0 )
        v20 = v15;
      else
        v20 = v15 + 256;
      v32 = -1;
      Impl = icu_58::BytesTrie::nextImpl(&v29, v30, v20);
LABEL_14:
      v22 = Impl;
      v23 = _utext_getNativeIndex_58(a2) - NativeIndex_58;
      if ( v22 < 2 )
      {
        if ( !v22 )
          goto LABEL_34;
      }
      else
      {
        if ( v16 < a4 )
        {
          if ( v26 )
            *(v26 + 4LL * v16) = icu_58::BytesTrie::readValue(v31 + 1, *v31 >> 1);
          if ( a5 )
            *(a5 + 4LL * v16) = v23;
          if ( a6 )
            *(a6 + 4LL * v16) = v19;
          ++v16;
        }
        if ( v22 == 2 )
          goto LABEL_34;
      }
      if ( v23 < a3 )
      {
        v15 = _utext_next32_58(a2);
        v17 = v19 + 1;
        if ( (v15 & 0x80000000) == 0 )
          continue;
      }
      goto LABEL_34;
    }
  }
  v19 = 0;
  v16 = 0;
LABEL_34:
  if ( a8 )
    *a8 = v19;
  icu_58::BytesTrie::~BytesTrie(&v29);
  return v16;
}

//----- (00000000003F6A74) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822BytesDictionaryMatcherD1Ev'
long double __fastcall icu_58::BytesDictionaryMatcher::~BytesDictionaryMatcher(_QWORD *a1)
{
  _OWORD *v1; // x8

  v1 = a1[3];
  *a1 = off_D3C7B8;
  return _udata_close_58(v1);
}
// D3C7B8: using guessed type void (__fastcall *off_D3C7B8[2])(icu_58::BytesDictionaryMatcher *__hidden this);

//----- (0000000000668014) ----------------------------------------------------
void __fastcall icu_58::BytesDictionaryMatcher::~BytesDictionaryMatcher(_QWORD *a1)
{
  _OWORD *v2; // x0

  v2 = a1[3];
  *a1 = off_D3C7B8;
  _udata_close_58(v2);
  icu_58::UMemory::operator delete(a1);
}
// D3C7B8: using guessed type void (__fastcall *off_D3C7B8[2])(icu_58::BytesDictionaryMatcher *__hidden this);

//----- (0000000000739AF4) ----------------------------------------------------
__int64 __fastcall icu_58::BytesDictionaryMatcher::transform(__int64 a1, unsigned int a2)
{
  int v2; // w8
  __int64 result; // x0
  unsigned int v4; // w8

  v2 = *(a1 + 16);
  result = a2;
  if ( (v2 & 0x7F000000) == 0x1000000 )
  {
    if ( a2 == 8205 )
    {
      return 255;
    }
    else if ( a2 == 8204 )
    {
      return 254;
    }
    else
    {
      v4 = a2 - (v2 & 0x1FFFFF);
      if ( v4 > 0xFD )
        return 0xFFFFFFFFLL;
      else
        return v4;
    }
  }
  return result;
}

//----- (000000000091085C) ----------------------------------------------------
__int64 icu_58::BytesDictionaryMatcher::getType()
{
  return 0;
}
