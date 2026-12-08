//
// Group: compressBound
// Total functions: 1
//

//----- (00000000005EAC8C) ----------------------------------------------------
__int64 __fastcall _compressBound(unsigned __int64 a1)
{
  return a1 + (a1 >> 12) + (a1 >> 14) + (a1 >> 25) + 13;
}
