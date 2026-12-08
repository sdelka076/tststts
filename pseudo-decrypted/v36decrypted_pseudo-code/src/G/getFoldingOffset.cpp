//
// Group: getFoldingOffset
// Total functions: 1
//

//----- (000000000092C478) ----------------------------------------------------
__int64 __fastcall getFoldingOffset(int a1)
{
  return a1 & (a1 >> 15) & 0x7FFF;
}
