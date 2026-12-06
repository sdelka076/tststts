//
// Group: Base64decode_len
// Total functions: 1
//

//----- (0000000000412F64) ----------------------------------------------------
__int64 __fastcall Base64decode_len(unsigned __int8 *a1)
{
  unsigned __int8 *v1; // x8
  int v2; // t1
  unsigned __int8 *v3; // x8
  __int64 v4; // x9
  __int64 v5; // x8

  v1 = a1;
  do
    v2 = *v1++;
  while ( pr2six[v2] < 0x40u );
  v3 = (v1 - a1);
  v4 = (v3 + 2);
  v5 = (v3 + 5);
  if ( v4 >= 0 )
    v5 = v4;
  return 3 * (v5 >> 2) + 1;
}
