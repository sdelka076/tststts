//
// Group: Xz_WriteVarInt
// Total functions: 1
//

//----- (00000000006F7040) ----------------------------------------------------
__int64 __fastcall _Xz_WriteVarInt(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  char v3; // w9
  char v4; // w10

  v2 = 0;
  do
  {
    v3 = a2;
    v4 = a2 | 0x80;
    a2 >>= 7;
    *(a1 + v2++) = v4;
  }
  while ( a2 );
  *(a1 + v2 - 1) = v3 & 0x7F;
  return v2;
}
