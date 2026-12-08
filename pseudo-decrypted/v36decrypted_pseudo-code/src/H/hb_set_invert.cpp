//
// Group: hb_set_invert
// Total functions: 1
//

//----- (00000000008DAA74) ----------------------------------------------------
int8x16_t __fastcall _hb_set_invert(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  int8x16_t v3; // q0
  int8x16_t v4; // q1
  int8x16_t result; // q0

  if ( !*(a1 + 80) )
  {
    v1 = 0;
    do
    {
      v2 = a1 + v1;
      v3 = *(a1 + v1 + 84);
      v4 = *(a1 + v1 + 100);
      v1 += 32;
      result = vmvnq_s8(v3);
      *(v2 + 84) = result;
      *(v2 + 100) = vmvnq_s8(v4);
    }
    while ( v1 != 0x2000 );
  }
  return result;
}
