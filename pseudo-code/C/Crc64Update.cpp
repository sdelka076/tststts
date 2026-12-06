//
// Group: Crc64Update
// Total functions: 1
//

//----- (00000000008E3C84) ----------------------------------------------------
unsigned __int64 __fastcall _Crc64Update(unsigned __int64 result, unsigned __int8 *a2, __int64 a3)
{
  unsigned int v3; // t1

  for ( ; a3; result = g_Crc64Table[result ^ v3] ^ (result >> 8) )
  {
    v3 = *a2++;
    --a3;
  }
  return result;
}
// 1214C20: using guessed type _QWORD g_Crc64Table[254];
