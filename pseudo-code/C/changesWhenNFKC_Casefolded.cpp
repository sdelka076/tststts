//
// Group: changesWhenNFKC_Casefolded
// Total functions: 1
//

//----- (0000000000457118) ----------------------------------------------------
__int64 __fastcall changesWhenNFKC_Casefolded(__int64 a1, unsigned int a2)
{
  __int64 NFKC_CFImpl; // x0
  unsigned int v4; // w20
  __int64 v5; // x19
  unsigned __int16 *v6; // x1
  int v7; // w8
  int v8; // w2
  int v9; // w8
  int v10; // w9
  __int64 v12; // [xsp+0h] [xbp-F0h] BYREF
  void (__fastcall ***v13)(icu_58::UnicodeString *__hidden); // [xsp+8h] [xbp-E8h]
  __int64 v14; // [xsp+10h] [xbp-E0h]
  __int64 v15; // [xsp+18h] [xbp-D8h]
  _QWORD v16[4]; // [xsp+20h] [xbp-D0h] BYREF
  int v17; // [xsp+44h] [xbp-ACh] BYREF
  void (__fastcall **v18)(icu_58::UnicodeString *__hidden); // [xsp+48h] [xbp-A8h] BYREF
  unsigned __int16 v19; // [xsp+50h] [xbp-A0h]
  int v20; // [xsp+54h] [xbp-9Ch]
  _BYTE v21[8]; // [xsp+88h] [xbp-68h] BYREF
  unsigned __int16 v22; // [xsp+90h] [xbp-60h]
  _BYTE v23[6]; // [xsp+92h] [xbp-5Eh] BYREF
  unsigned __int16 *v24; // [xsp+A0h] [xbp-50h]
  __int64 v25; // [xsp+C8h] [xbp-28h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v17 = 0;
  NFKC_CFImpl = icu_58::Normalizer2Factory::getNFKC_CFImpl(&v17);
  v4 = 0;
  if ( v17 <= 0 )
  {
    v5 = NFKC_CFImpl;
    icu_58::UnicodeString::UnicodeString(v21, a2);
    v15 = 0;
    memset(v16, 0, 13);
    v19 = 2;
    v14 = 0;
    v12 = v5;
    v13 = &v18;
    v18 = off_D73458;
    if ( icu_58::ReorderingBuffer::init(&v12, 5, &v17) )
    {
      if ( (v22 & 0x11) != 0 )
      {
        v6 = 0;
      }
      else if ( (v22 & 2) != 0 )
      {
        v6 = v23;
      }
      else
      {
        v6 = v24;
      }
      if ( (v22 & 0x8000u) == 0 )
        v7 = v22 >> 5;
      else
        v7 = *&v23[2];
      icu_58::Normalizer2Impl::compose(v5, v6, &v6[v7], 0, 1, &v12, &v17);
    }
    if ( v14 )
      icu_58::UnicodeString::releaseBuffer(v13, (v16[0] - v14) >> 1);
    if ( v17 <= 0 )
    {
      if ( (v19 & 1) != 0 )
      {
        v9 = v22 & 1;
      }
      else
      {
        if ( (v19 & 0x8000u) == 0 )
          v8 = v19 >> 5;
        else
          v8 = v20;
        v9 = 0;
        if ( (v22 & 0x8000u) == 0 )
          v10 = v22 >> 5;
        else
          v10 = *&v23[2];
        if ( (v22 & 1) == 0 && v8 == v10 )
          v9 = icu_58::UnicodeString::doEquals(&v18, v21, v8);
      }
      v4 = v9 ^ 1;
    }
    else
    {
      v4 = 0;
    }
    icu_58::UnicodeString::~UnicodeString(&v18);
    icu_58::UnicodeString::~UnicodeString(v21);
  }
  return v4;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);
