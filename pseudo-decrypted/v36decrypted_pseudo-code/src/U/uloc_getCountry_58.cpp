//
// Group: uloc_getCountry_58
// Total functions: 1
//

//----- (000000000072A704) ----------------------------------------------------
__int64 __fastcall _uloc_getCountry_58(unsigned __int8 *default_58, __int64 a2, int a3, int *a4)
{
  int v8; // w9
  unsigned int Country_58; // w2
  __int64 v10; // x24
  __int64 v11; // x23
  int v12; // w0
  unsigned __int8 *v13; // x8
  unsigned __int8 *v14; // x9
  int v15; // w9
  _QWORD v16[2]; // [xsp+0h] [xbp-50h] BYREF

  v16[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v16[0] = default_58;
  if ( !a4 || *a4 > 0 )
    return 0;
  if ( !default_58 )
  {
    default_58 = _locale_get_default_58();
    v16[0] = default_58;
  }
  _ulocimp_getLanguage_58(default_58, 0, 0, v16);
  v8 = *v16[0];
  if ( v8 == 95 || (Country_58 = 0, v8 == 45) )
  {
    v10 = 0;
    v11 = v16[0] + 1LL;
    while ( 1 )
    {
      v12 = *(v11 + v10);
      if ( (v12 - 45) <= 0x32 && ((1LL << (v12 - 45)) & 0x4000000080003LL) != 0 )
        break;
      if ( !*(v11 + v10) || !_uprv_isASCIILetter_58(v12) )
        break;
      ++v10;
    }
    v13 = v16[0];
    v14 = (v11 + v10);
    if ( v10 != 4 )
      v14 = v11;
    if ( v14 != (v16[0] + 1LL) )
    {
      v13 = v14;
      v16[0] = v14;
    }
    v15 = *v13;
    if ( v15 == 95 || v15 == 45 )
      Country_58 = _ulocimp_getCountry_58((v13 + 1), a2, a3, 0);
    else
      Country_58 = 0;
  }
  return _u_terminateChars_58(a2, a3, Country_58, a4);
}
