//
// Group: deflateGetDictionary
// Total functions: 1
//

//----- (000000000060C0FC) ----------------------------------------------------
__int64 __fastcall _deflateGetDictionary(_QWORD *a1, void *a2, unsigned int *a3)
{
  __int64 v3; // x8
  __int64 result; // x0
  int v5; // w9
  __int64 v7; // x9
  __int64 v8; // x10
  unsigned int v9; // w20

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
  v7 = *(v3 + 172);
  v8 = *(v3 + 180);
  if ( (v8 + v7) <= *(v3 + 80) )
    v9 = v8 + v7;
  else
    v9 = *(v3 + 80);
  if ( a2 && v9 )
    __memcpy(a2, (*(v3 + 96) + v7 + v8 - v9), v9);
  result = 0;
  if ( a3 )
    *a3 = v9;
  return result;
}
