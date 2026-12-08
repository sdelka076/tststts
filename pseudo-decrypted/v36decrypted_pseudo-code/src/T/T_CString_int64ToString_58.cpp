//
// Group: T_CString_int64ToString_58
// Total functions: 1
//

//----- (00000000003B463C) ----------------------------------------------------
__int64 __fastcall _T_CString_int64ToString_58(_BYTE *a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // x9
  const char *v4; // x8
  unsigned int v5; // w19
  char v6; // w15
  bool v7; // cf
  char v9; // [xsp+25h] [xbp-1Bh] BYREF
  __int64 v10; // [xsp+28h] [xbp-18h]

  v3 = 0;
  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a2 & 0x8000000000000000LL) != 0 && a3 == 10 )
  {
    a2 = -a2;
    v3 = 1;
    *a1 = 45;
  }
  v4 = &v9;
  v5 = v3;
  v9 = 0;
  do
  {
    if ( ((a2 % a3) & 0xFE) >= 0xA )
      v6 = 55;
    else
      v6 = 48;
    v7 = a2 >= a3;
    *--v4 = v6 + a2 % a3;
    ++v5;
    a2 /= a3;
  }
  while ( v7 );
  __strcpy(&a1[v3], v4);
  return v5;
}
