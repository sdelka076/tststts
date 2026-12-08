//
// Group: u_getFC_NFKC_Closure_58
// Total functions: 1
//

//----- (00000000001C7FF8) ----------------------------------------------------
__int64 __fastcall _u_getFC_NFKC_Closure_58(unsigned int a1, void *a2, int a3, int *a4)
{
  unsigned int v5; // w20
  unsigned __int64 v9; // x23
  __int64 NFKCInstance; // x22
  void *Singleton_58; // x0
  int v12; // w0
  unsigned int v13; // w24
  int v14; // w2
  unsigned int v15; // w3
  __int64 Impl; // x0
  __int64 *v17; // x9
  __int64 v18; // x8
  unsigned int v19; // w9
  int v20; // w9
  int v21; // w9
  int v22; // w9
  unsigned int v23; // w8
  unsigned int v24; // w0
  int v25; // w2
  int v26; // w8
  __int64 v27; // [xsp+0h] [xbp-160h] BYREF
  void (__fastcall **v28)(icu_58::UnicodeString *__hidden); // [xsp+8h] [xbp-158h] BYREF
  unsigned __int16 v29; // [xsp+10h] [xbp-150h]
  int v30; // [xsp+14h] [xbp-14Ch]
  _BYTE v31[64]; // [xsp+48h] [xbp-118h] BYREF
  void (__fastcall **v32)(icu_58::UnicodeString *__hidden); // [xsp+88h] [xbp-D8h] BYREF
  unsigned __int16 v33; // [xsp+90h] [xbp-D0h]
  int v34; // [xsp+94h] [xbp-CCh]
  void (__fastcall **v35)(icu_58::UnicodeString *__hidden); // [xsp+C8h] [xbp-98h] BYREF
  unsigned __int16 v36; // [xsp+D0h] [xbp-90h]
  int v37; // [xsp+D4h] [xbp-8Ch]
  __int64 v38; // [xsp+108h] [xbp-58h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a4 && *a4 <= 0 )
  {
    if ( a3 < 0 || (v9 = a1, !a2) && a3 )
    {
      v5 = 0;
      *a4 = 1;
      return v5;
    }
    NFKCInstance = icu_58::Normalizer2::getNFKCInstance(a4);
    Singleton_58 = _ucase_getSingleton_58();
    if ( *a4 <= 0 )
    {
      v35 = off_D73458;
      v36 = 2;
      v12 = _ucase_toFullFolding_58(Singleton_58, v9, &v27, 0);
      if ( (v12 & 0x80000000) == 0 )
      {
        v13 = v12;
        if ( v12 < 32 )
        {
          icu_58::UnicodeString::setTo(&v35, 0, v27, v12);
          goto LABEL_34;
        }
        icu_58::UnicodeString::unBogus(&v35);
        if ( (v36 & 0x8000u) == 0 )
          v14 = v36 >> 5;
        else
          v14 = v37;
        v15 = v13;
LABEL_33:
        icu_58::UnicodeString::replace(&v35, 0, v14, v15);
LABEL_34:
        v32 = off_D73458;
        v33 = 2;
        (*(*NFKCInstance + 24LL))(NFKCInstance, &v35, &v32, a4);
        icu_58::UnicodeString::UnicodeString(v31, &v32);
        icu_58::UnicodeString::foldCase(v31, 0);
        v28 = off_D73458;
        v29 = 2;
        (*(*NFKCInstance + 24LL))(NFKCInstance, v31, &v28, a4);
        if ( *a4 > 0 )
        {
LABEL_35:
          v24 = _u_terminateUChars_58(a2, a3, 0, a4);
LABEL_36:
          v5 = v24;
          icu_58::UnicodeString::~UnicodeString(&v28);
          icu_58::UnicodeString::~UnicodeString(v31);
          icu_58::UnicodeString::~UnicodeString(&v32);
LABEL_38:
          icu_58::UnicodeString::~UnicodeString(&v35);
          return v5;
        }
        if ( (v33 & 1) != 0 )
        {
          if ( (v29 & 1) != 0 )
            goto LABEL_35;
        }
        else
        {
          if ( (v33 & 0x8000u) == 0 )
            v25 = v33 >> 5;
          else
            v25 = v34;
          if ( (v29 & 0x8000u) == 0 )
            v26 = v29 >> 5;
          else
            v26 = v30;
          if ( (v29 & 1) == 0 && v25 == v26 && icu_58::UnicodeString::doEquals(&v32, &v28, v25) )
            goto LABEL_35;
        }
        v24 = icu_58::UnicodeString::extract(&v28, a2, a3, a4);
        goto LABEL_36;
      }
      Impl = icu_58::Normalizer2Factory::getImpl(NFKCInstance);
      v17 = *(Impl + 32);
      v18 = *v17;
      if ( v9 >> 11 > 0x1A )
      {
        if ( WORD1(v9) )
        {
          if ( v9 < 0x110000 )
          {
            if ( *(v17 + 11) > v9 )
            {
              v21 = *(v18 + 2 * (((v9 >> 5) & 0x3F) + *(v18 + 2LL * ((v9 >> 11) + 2080))));
              goto LABEL_25;
            }
            v22 = *(v17 + 12);
          }
          else
          {
            v22 = *(v17 + 6) + 128;
          }
LABEL_26:
          v23 = *(v18 + 2LL * v22);
          if ( v23 > 0xFF00 || *(Impl + 20) > v23 || *(Impl + 24) <= v23 )
          {
            v5 = _u_terminateUChars_58(a2, a3, 0, a4);
            goto LABEL_38;
          }
          icu_58::UnicodeString::unBogus(&v35);
          if ( (v36 & 0x8000u) == 0 )
            v14 = v36 >> 5;
          else
            v14 = v37;
          v15 = v9;
          goto LABEL_33;
        }
        if ( v9 >= 56320 )
          v20 = 0;
        else
          v20 = 320;
        v19 = v20 + (v9 >> 5);
      }
      else
      {
        v19 = v9 >> 5;
      }
      v21 = *(v18 + 2LL * v19);
LABEL_25:
      v22 = (v9 & 0x1F) + 4 * v21;
      goto LABEL_26;
    }
  }
  return 0;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);
