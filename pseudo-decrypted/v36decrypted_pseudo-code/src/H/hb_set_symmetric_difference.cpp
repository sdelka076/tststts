//
// Group: hb_set_symmetric_difference
// Total functions: 1
//

//----- (0000000000905180) ----------------------------------------------------
int8x16_t __fastcall _hb_set_symmetric_difference(__int64 a1, __int64 a2)
{
  __int64 i; // x8
  __int64 v3; // x8
  __int64 v4; // x10
  int8x16_t v5; // q0
  int8x16_t v6; // q1
  int8x16_t v7; // q2
  int8x16_t v8; // q3
  int8x16_t result; // q0

  if ( !*(a1 + 80) )
  {
    if ( a1 + 84 >= (a2 + 8276) || a2 + 84 >= (a1 + 8276) )
    {
      v3 = 0;
      do
      {
        v4 = a1 + v3;
        v5 = *(a2 + v3 + 84);
        v6 = *(a2 + v3 + 100);
        v7 = *(a1 + v3 + 84);
        v8 = *(a1 + v3 + 100);
        v3 += 32;
        result = veorq_s8(v7, v5);
        *(v4 + 84) = result;
        *(v4 + 100) = veorq_s8(v8, v6);
      }
      while ( v3 != 0x2000 );
    }
    else
    {
      for ( i = 0; i != 0x2000; i += 4 )
        *(a1 + 84 + i) ^= *(a2 + 84 + i);
    }
  }
  return result;
}
