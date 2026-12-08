//
// Group: normalizeSecondAndAppend
// Total functions: 1
//

//----- (00000000006742E0) ----------------------------------------------------
void __fastcall normalizeSecondAndAppend(
        _QWORD *a1,
        char *a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        int *a8)
{
  int v15; // w28
  int v16; // w27
  __int64 v17; // x8
  __int64 v18; // x2
  int v19; // w8
  char *v20; // x22
  int v21; // w8
  _QWORD *v22; // x0
  __int64 v23; // [xsp+0h] [xbp-160h] BYREF
  _BYTE *v24; // [xsp+8h] [xbp-158h]
  __int64 v25; // [xsp+10h] [xbp-150h]
  __int64 v26; // [xsp+18h] [xbp-148h]
  _QWORD v27[4]; // [xsp+20h] [xbp-140h] BYREF
  _BYTE v28[64]; // [xsp+40h] [xbp-120h] BYREF
  void (__fastcall **v29)(icu_58::UnicodeString *__hidden); // [xsp+80h] [xbp-E0h] BYREF
  unsigned __int16 v30; // [xsp+88h] [xbp-D8h]
  int v31; // [xsp+8Ch] [xbp-D4h]
  _BYTE v32[8]; // [xsp+C0h] [xbp-A0h] BYREF
  unsigned __int16 v33; // [xsp+C8h] [xbp-98h]
  int v34; // [xsp+CCh] [xbp-94h]
  __int64 v35; // [xsp+100h] [xbp-60h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a8 > 0 )
    return;
  if ( a5 )
  {
    if ( a6 < -1 )
      goto LABEL_12;
  }
  else if ( a6 )
  {
    goto LABEL_12;
  }
  if ( !a2 )
  {
    if ( !(a4 | a3) )
    {
      v15 = 0;
      goto LABEL_14;
    }
LABEL_12:
    *a8 = 1;
    return;
  }
  if ( a3 < -1 || a4 < 0 || a2 == a5 )
    goto LABEL_12;
  v15 = 1;
LABEL_14:
  icu_58::UnicodeString::UnicodeString(v32, a2, a3, a4);
  if ( (v33 & 0x8000u) == 0 )
    v16 = v33 >> 5;
  else
    v16 = v34;
  if ( !a6 )
    goto LABEL_38;
  if ( a1 )
  {
    v30 = 2;
    v29 = off_D73458;
    v17 = a1[1];
    v24 = v32;
    v25 = 0;
    v23 = v17;
    v26 = 0;
    memset(v27, 0, 13);
    if ( icu_58::ReorderingBuffer::init(&v23, a6 + v16 + 1, a8) )
    {
      if ( a6 < 0 )
        v18 = 0;
      else
        v18 = a5 + 2LL * a6;
      (*(*a1 + 136LL))(a1, a5, v18, a7, &v29, &v23, a8);
    }
    if ( v25 )
      icu_58::UnicodeString::releaseBuffer(v24, (v27[0] - v25) >> 1);
    if ( *a8 <= 0 )
    {
      v19 = v33 >> 5;
      if ( (v33 & 0x8000u) != 0 )
        v19 = v34;
      if ( v19 <= a4 || ((v15 ^ 1) & 1) != 0 )
        goto LABEL_37;
    }
    else if ( !v15 )
    {
LABEL_37:
      icu_58::UnicodeString::~UnicodeString(&v29);
LABEL_38:
      icu_58::UnicodeString::extract(v32, a2, a4, a8);
      icu_58::UnicodeString::~UnicodeString(v32);
      return;
    }
    v20 = &a2[2 * v16];
    v21 = v30 >> 5;
    if ( (v30 & 0x8000u) != 0 )
      v21 = v31;
    icu_58::UnicodeString::doExtract(&v29, 0, 0x7FFFFFFF, &v20[-2 * v21], 0);
    if ( v16 < a4 )
      *v20 = 0;
    goto LABEL_37;
  }
  v22 = icu_58::UnicodeString::UnicodeString(v28, a6 < 0, a5, a6);
  __break(1u);
  LogicUnlockSkinCommand::LogicUnlockSkinCommand(v22);
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);
