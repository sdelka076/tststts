//
// Group: decompressColor
// Total functions: 1
//

//----- (0000000000443640) ----------------------------------------------------
__int64 __fastcall decompressColor(__int64 result, char a2, char a3, unsigned __int8 *a4, _BYTE *a5)
{
  *a5 = (*a4 << (8 - result)) | (*a4 >> (result - (8 - result)));
  a5[1] = (a4[1] << (8 - a2)) | (a4[1] >> (a2 - (8 - a2)));
  a5[2] = (a4[2] << (8 - a3)) | (a4[2] >> (a3 - (8 - a3)));
  a5[3] = (a4[3] << (8 - result)) | (a4[3] >> (result - (8 - result)));
  a5[4] = (a4[4] << (8 - a2)) | (a4[4] >> (a2 - (8 - a2)));
  a5[5] = (a4[5] << (8 - a3)) | (a4[5] >> (a3 - (8 - a3)));
  return result;
}
