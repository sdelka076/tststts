//
// Group: decompressBlockAlpha16bit
// Total functions: 1
//

//----- (0000000000589D00) ----------------------------------------------------
unsigned __int8 *__fastcall decompressBlockAlpha16bit(
        unsigned __int8 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        int a6)
{
  return decompressBlockAlpha16bitC(a1, a2, a3, a4, a5, a6, 1);
}
