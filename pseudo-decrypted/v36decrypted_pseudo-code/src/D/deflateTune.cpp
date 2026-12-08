//
// Group: deflateTune
// Total functions: 1
//

//----- (0000000000905900) ----------------------------------------------------
__int64 __fastcall _deflateTune(_QWORD *a1, int a2, int a3, int a4, int a5)
{
  __int64 v5; // x8
  int v7; // w9

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v5 = a1[7];
  if ( !v5 || *v5 != a1 )
    return 4294967294LL;
  v7 = *(v5 + 8);
  if ( ((v7 - 57) > 0x38 || ((1LL << (v7 - 57)) & 0x100400400011001LL) == 0) && v7 != 666 && v7 != 42 )
    return 4294967294LL;
  *(v5 + 188) = a5;
  *(v5 + 192) = a3;
  *(v5 + 204) = a2;
  *(v5 + 208) = a4;
  return 0;
}
