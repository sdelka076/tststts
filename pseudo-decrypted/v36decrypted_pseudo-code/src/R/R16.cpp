//
// Group: R16
// Total functions: 1
//

//----- (000000000023F8E4) ----------------------------------------------------
__int64 __fastcall R16(int a1, char a2)
{
  return (a1 << (-a2 & 0xF)) | (a1 >> (a2 & 0xF));
}
