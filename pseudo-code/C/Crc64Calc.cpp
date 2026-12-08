//
// Group: Crc64Calc
// Total functions: 1
//

//----- (0000000000354134) ----------------------------------------------------
unsigned __int64 __fastcall _Crc64Calc(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned int v3; // t1

  if ( !a2 )
    return 0;
  v2 = -1;
  do
  {
    v3 = *a1++;
    --a2;
    v2 = g_Crc64Table[v2 ^ v3] ^ (v2 >> 8);
  }
  while ( a2 );
  return ~v2;
}
// 1214C20: using guessed type _QWORD g_Crc64Table[254];
