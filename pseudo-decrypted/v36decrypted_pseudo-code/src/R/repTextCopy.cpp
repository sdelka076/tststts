//
// Group: repTextCopy
// Total functions: 1
//

//----- (00000000001A2BBC) ----------------------------------------------------
__int64 __fastcall repTextCopy(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, int *a6)
{
  __int64 v9; // x21
  __int64 result; // x0
  int v14; // w10
  signed int v15; // w22
  unsigned int v16; // w10
  unsigned int v17; // w24
  int v18; // w8
  signed int v19; // w23
  unsigned int v20; // w9
  unsigned int v21; // w25
  _BOOL4 v22; // w8
  _BOOL4 v23; // w10
  int v24; // w11
  int v25; // w8
  int v26; // w8
  void (__fastcall **v27)(icu_58::UnicodeString *__hidden); // [xsp+8h] [xbp-88h] BYREF
  __int16 v28; // [xsp+10h] [xbp-80h]
  __int64 v29; // [xsp+48h] [xbp-48h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = *(a1 + 72);
  result = (*(*v9 + 64LL))(v9);
  if ( *a6 <= 0 )
  {
    if ( a2 <= a3 && (a2 >= a4 || a4 >= a3) )
    {
      if ( result >= a2 )
        v14 = a2;
      else
        v14 = result;
      if ( a2 >= 0 )
        v15 = v14;
      else
        v15 = 0;
      if ( result >= a3 )
        v16 = a3;
      else
        v16 = result;
      if ( a3 >= 0 )
        v17 = v16;
      else
        v17 = 0;
      if ( result >= a4 )
        v18 = a4;
      else
        v18 = result;
      if ( a4 >= 0 )
        v19 = v18;
      else
        v19 = 0;
      (*(*v9 + 40LL))(v9, v15, v17, v19);
      if ( a5 )
      {
        v28 = 2;
        v20 = v17 - v15;
        v27 = off_D73458;
        if ( v19 >= v15 )
          v20 = 0;
        v21 = v20 + v17;
        if ( v19 < v15 )
          v15 = v17;
        (*(*v9 + 32LL))(v9, v15, v21, &v27);
        icu_58::UnicodeString::~UnicodeString(&v27);
        v17 = v21;
      }
      v22 = a5 != 0;
      v23 = v15 < v19;
      if ( v22 && v23 )
        v24 = v15;
      else
        v24 = v19;
      v25 = v22 && v23;
      if ( *(a1 + 16) > v24 )
      {
        *(a1 + 16) = 0;
        *(a1 + 36) = 0;
        *(a1 + 28) = 0;
        *(a1 + 44) = 0;
      }
      if ( v25 )
        v26 = v19;
      else
        v26 = v17 + v19 - v15;
      return repTextAccess(a1, v26, 1u);
    }
    else
    {
      *a6 = 8;
    }
  }
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);
