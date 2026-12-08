//
// Group: inflateValidate
// Total functions: 1
//

//----- (00000000006AE9BC) ----------------------------------------------------
__int64 __fastcall _inflateValidate(_QWORD *a1, int a2)
{
  __int64 v2; // x8
  int v3; // w9
  __int64 result; // x0
  unsigned int v5; // w10
  int v6; // w9

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v2 = a1[7];
  if ( !v2 || *v2 != a1 || (*(v2 + 8) - 16180) > 0x1F )
    return 4294967294LL;
  v3 = *(v2 + 16);
  result = 0;
  v5 = v3 & 0xFFFFFFFB;
  v6 = v3 | 4;
  if ( !a2 )
    v6 = v5;
  *(v2 + 16) = v6;
  return result;
}
