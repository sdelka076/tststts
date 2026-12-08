//
// Group: changesWhenCasefolded
// Total functions: 1
//

//----- (0000000000416F00) ----------------------------------------------------
bool __fastcall changesWhenCasefolded(__int64 a1, unsigned int a2)
{
  __int64 NFCInstance; // x0
  _BOOL4 v4; // w20
  unsigned __int16 v5; // w8
  int v6; // w20
  unsigned __int16 *v7; // x8
  unsigned int v8; // w0
  int v9; // w8
  void *Singleton_58; // x0
  unsigned __int16 *v12; // x2
  int v13; // w3
  unsigned int v14; // w0
  unsigned __int64 v15; // x3
  char *v16; // x0
  unsigned __int64 v17; // x1
  __int64 v18; // [xsp+0h] [xbp-F0h] BYREF
  int v19; // [xsp+8h] [xbp-E8h] BYREF
  char v20[124]; // [xsp+Ch] [xbp-E4h] BYREF
  void (__fastcall **v21)(icu_58::UnicodeString *__hidden); // [xsp+88h] [xbp-68h] BYREF
  unsigned __int16 v22; // [xsp+90h] [xbp-60h]
  _BYTE v23[2]; // [xsp+92h] [xbp-5Eh] BYREF
  unsigned int v24; // [xsp+94h] [xbp-5Ch]
  unsigned __int16 *v25; // [xsp+A0h] [xbp-50h]
  __int64 v26; // [xsp+C8h] [xbp-28h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v21 = off_D73458;
  v22 = 2;
  v19 = 0;
  NFCInstance = icu_58::Normalizer2::getNFCInstance(&v19);
  v4 = 0;
  if ( v19 <= 0 )
  {
    if ( (*(*NFCInstance + 48LL))(NFCInstance, a2, &v21) )
    {
      v5 = v22;
      if ( (v22 & 0x8000u) == 0 )
        v6 = v22 >> 5;
      else
        v6 = v24;
      if ( v6 == 1 )
      {
        if ( (v22 & 2) != 0 )
          v7 = v23;
        else
          v7 = v25;
        a2 = *v7;
        goto LABEL_19;
      }
      if ( v6 <= 2 )
      {
        v8 = icu_58::UnicodeString::char32At(&v21, 0);
        if ( v8 < 0x10000 )
          v9 = 1;
        else
          v9 = 2;
        if ( (v8 & 0x80000000) == 0 )
        {
          a2 = v8;
          if ( v6 == v9 )
            goto LABEL_19;
        }
        v5 = v22;
      }
      if ( (v5 & 0x11) != 0 )
      {
        v12 = 0;
      }
      else if ( (v5 & 2) != 0 )
      {
        v12 = v23;
      }
      else
      {
        v12 = v25;
      }
      if ( (v5 & 0x8000u) == 0 )
        v13 = v5 >> 5;
      else
        v13 = v24;
      v14 = _u_strFoldCase_58(v20, 62, v12, v13, 0, &v19);
      v4 = 0;
      if ( v19 <= 0 )
      {
        v15 = v14;
        if ( (v22 & 0x11) != 0 )
        {
          v16 = 0;
        }
        else if ( (v22 & 2) != 0 )
        {
          v16 = v23;
        }
        else
        {
          v16 = v25;
        }
        if ( (v22 & 0x8000u) == 0 )
          v17 = v22 >> 5;
        else
          v17 = v24;
        v4 = _u_strCompare_58(v16, v17, v20, v15, 0) != 0;
      }
    }
    else
    {
      if ( (a2 & 0x80000000) == 0 )
      {
LABEL_19:
        Singleton_58 = _ucase_getSingleton_58();
        v4 = _ucase_toFullFolding_58(Singleton_58, a2, &v18, 0) >= 0;
        goto LABEL_20;
      }
      v4 = 0;
    }
  }
LABEL_20:
  icu_58::UnicodeString::~UnicodeString(&v21);
  return v4;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);
