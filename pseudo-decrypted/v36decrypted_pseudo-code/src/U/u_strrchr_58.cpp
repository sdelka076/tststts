//
// Group: u_strrchr_58
// Total functions: 1
//

//----- (00000000008F0BCC) ----------------------------------------------------
__int64 __fastcall _u_strrchr_58(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // x8
  unsigned __int16 *v3; // x9
  int v4; // w10
  int v5; // t1
  unsigned __int16 v7; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v8; // [xsp+8h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = a2;
  if ( a2 >> 11 == 27 )
    return _u_strFindLast_58(a1, 0xFFFFFFFF, &v7, 1u);
  v2 = 0;
  v3 = a1;
  do
  {
    v5 = *v3++;
    v4 = v5;
    if ( v5 == a2 )
      v2 = a1;
    a1 = v3;
  }
  while ( v4 );
  return v2;
}
