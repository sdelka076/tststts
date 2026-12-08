//
// Group: unorm2_normalize_58
// Total functions: 1
//

//----- (0000000000227C58) ----------------------------------------------------
__int64 __fastcall _unorm2_normalize_58(_QWORD *a1, __int64 a2, int a3, char *a4, int a5, int *a6)
{
  unsigned int v6; // w20
  __int64 v13; // x8
  __int64 v14; // x2
  LogicLocationThemeData *v16; // x0
  __int64 v17; // [xsp+8h] [xbp-108h] BYREF
  _BYTE *v18; // [xsp+10h] [xbp-100h]
  __int64 v19; // [xsp+18h] [xbp-F8h]
  __int64 v20; // [xsp+20h] [xbp-F0h]
  _QWORD v21[4]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v22[64]; // [xsp+48h] [xbp-C8h] BYREF
  _BYTE v23[64]; // [xsp+88h] [xbp-88h] BYREF
  __int64 v24; // [xsp+C8h] [xbp-48h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a6 > 0 )
    return 0;
  if ( a2 )
  {
    if ( a3 < -1 )
      goto LABEL_22;
  }
  else if ( a3 )
  {
    goto LABEL_22;
  }
  if ( !a4 )
  {
    if ( !a5 )
      goto LABEL_7;
LABEL_22:
    v6 = 0;
    *a6 = 1;
    return v6;
  }
  if ( a5 < 0 )
    goto LABEL_22;
LABEL_7:
  if ( a2 && a2 == a4 )
    goto LABEL_22;
  icu_58::UnicodeString::UnicodeString(v23, a4, 0, a5);
  if ( !a3 )
  {
LABEL_18:
    v6 = icu_58::UnicodeString::extract(v23, a4, a5, a6);
    icu_58::UnicodeString::~UnicodeString(v23);
    return v6;
  }
  if ( a1 )
  {
    v13 = a1[1];
    v20 = 0;
    memset(v21, 0, 13);
    v18 = v23;
    v19 = 0;
    v17 = v13;
    if ( icu_58::ReorderingBuffer::init(&v17, a3, a6) )
    {
      if ( a3 < 0 )
        v14 = 0;
      else
        v14 = a2 + 2LL * a3;
      (*(*a1 + 128LL))(a1, a2, v14, &v17, a6);
    }
    if ( v19 )
      icu_58::UnicodeString::releaseBuffer(v18, (v21[0] - v19) >> 1);
    goto LABEL_18;
  }
  v16 = icu_58::UnicodeString::UnicodeString(v22, a3 < 0, a2, a3);
  __break(1u);
  return LogicLocationThemeData::destruct(v16);
}
// 227DE4: using guessed type _QWORD LogicLocationThemeData::destruct(LogicLocationThemeData *__hidden this);
