//
// Group: deflatePrime
// Total functions: 1
//

//----- (00000000009495F8) ----------------------------------------------------
__int64 __fastcall _deflatePrime(_QWORD *a1, int a2, int a3)
{
  __int64 v3; // x21
  __int64 result; // x0
  int v5; // w8
  int v8; // w8
  int v9; // w24

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v3 = a1[7];
  if ( !v3 || *v3 != a1 )
    return 4294967294LL;
  v5 = *(v3 + 8);
  if ( ((v5 - 57) > 0x38 || ((1LL << (v5 - 57)) & 0x100400400011001LL) == 0) && v5 != 666 && v5 != 42 )
    return 4294967294LL;
  if ( *(v3 + 5904) < (*(v3 + 32) + 2LL) )
    return 4294967291LL;
  do
  {
    v8 = *(v3 + 5940);
    if ( 16 - v8 <= a2 )
      v9 = 16 - v8;
    else
      v9 = a2;
    *(v3 + 5936) |= (a3 & ~(-1 << v9)) << v8;
    *(v3 + 5940) = v9 + v8;
    _tr_flush_bits(v3);
    result = 0;
    a2 -= v9;
    a3 >>= v9;
  }
  while ( a2 );
  return result;
}
