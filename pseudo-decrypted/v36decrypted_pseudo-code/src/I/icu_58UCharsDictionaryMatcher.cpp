//
// Group: icu_58UCharsDictionaryMatcher
// Total functions: 4
//

//----- (000000000027886C) ----------------------------------------------------
// Alternative name is '_ZN6icu_5823UCharsDictionaryMatcherD1Ev'
long double __fastcall icu_58::UCharsDictionaryMatcher::~UCharsDictionaryMatcher(_QWORD *a1)
{
  _OWORD *v1; // x8

  v1 = a1[2];
  *a1 = off_D5E0A0;
  return _udata_close_58(v1);
}
// D5E0A0: using guessed type void (__fastcall *off_D5E0A0[2])(icu_58::UCharsDictionaryMatcher *__hidden this);

//----- (00000000003F2460) ----------------------------------------------------
__int64 icu_58::UCharsDictionaryMatcher::getType()
{
  return 1;
}

//----- (00000000005940A0) ----------------------------------------------------
void __fastcall icu_58::UCharsDictionaryMatcher::~UCharsDictionaryMatcher(_QWORD *a1)
{
  _OWORD *v2; // x0

  v2 = a1[2];
  *a1 = off_D5E0A0;
  _udata_close_58(v2);
  icu_58::UMemory::operator delete(a1);
}
// D5E0A0: using guessed type void (__fastcall *off_D5E0A0[2])(icu_58::UCharsDictionaryMatcher *__hidden this);

//----- (00000000006E3BD8) ----------------------------------------------------
__int64 __fastcall icu_58::UCharsDictionaryMatcher::matches(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  unsigned __int16 *v10; // x8
  int NativeIndex_58; // w27
  int v16; // w0
  int v17; // w2
  unsigned int v18; // w20
  int v19; // w8
  int v20; // w19
  int Impl; // w0
  int v22; // w28
  int v23; // w8
  unsigned int v24; // w9
  unsigned int v25; // w9
  unsigned int v26; // w9
  void *v29; // [xsp+18h] [xbp-78h] BYREF
  unsigned __int16 *v30; // [xsp+20h] [xbp-70h]
  unsigned __int16 *v31; // [xsp+28h] [xbp-68h]
  int v32; // [xsp+30h] [xbp-60h]
  __int64 v33; // [xsp+38h] [xbp-58h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10 = *(a1 + 8);
  v29 = 0;
  v30 = v10;
  v31 = v10;
  v32 = -1;
  NativeIndex_58 = _utext_getNativeIndex_58(a2);
  v16 = _utext_next32_58(a2);
  if ( (v16 & 0x80000000) == 0 )
  {
    v17 = v16;
    v18 = 0;
    v19 = 1;
    while ( 1 )
    {
      v20 = v19;
      if ( v19 == 1 )
      {
        v32 = -1;
        Impl = icu_58::UCharsTrie::nextImpl(&v29, v30, v17);
      }
      else
      {
        Impl = icu_58::UCharsTrie::next(&v29, v17);
      }
      v22 = Impl;
      v23 = _utext_getNativeIndex_58(a2) - NativeIndex_58;
      if ( v22 >= 2 )
        break;
      if ( !v22 )
        goto LABEL_31;
LABEL_13:
      if ( v23 < a3 )
      {
        v17 = _utext_next32_58(a2);
        v19 = v20 + 1;
        if ( (v17 & 0x80000000) == 0 )
          continue;
      }
      goto LABEL_31;
    }
    if ( v18 >= a4 )
    {
LABEL_28:
      if ( v22 == 2 )
        goto LABEL_31;
      goto LABEL_13;
    }
    if ( !a7 )
    {
LABEL_23:
      if ( a5 )
        *(a5 + 4LL * v18) = v23;
      if ( a6 )
        *(a6 + 4LL * v18) = v20;
      ++v18;
      goto LABEL_28;
    }
    v24 = *v31;
    if ( (v24 & 0x8000) != 0 )
    {
      v26 = v24 & 0x7FFF;
      if ( v26 < 0x4000 )
        goto LABEL_22;
      if ( v26 != 0x7FFF )
      {
        v26 = (v31[1] | ((v26 & 0x7FFF) << 16)) - 0x40000000;
        goto LABEL_22;
      }
    }
    else
    {
      v25 = v24 >> 6;
      if ( v25 <= 0x100 )
      {
        v26 = v25 - 1;
LABEL_22:
        *(a7 + 4LL * v18) = v26;
        goto LABEL_23;
      }
      if ( v25 <= 0x1FE )
      {
        v26 = (v31[1] | ((v25 & 0x1FF) << 16)) - 16842752;
        goto LABEL_22;
      }
    }
    v26 = v31[2] | (v31[1] << 16);
    goto LABEL_22;
  }
  v20 = 0;
  v18 = 0;
LABEL_31:
  if ( a8 )
    *a8 = v20;
  icu_58::UCharsTrie::~UCharsTrie(&v29);
  return v18;
}
