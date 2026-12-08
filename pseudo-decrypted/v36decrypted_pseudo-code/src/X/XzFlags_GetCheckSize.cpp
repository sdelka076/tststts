//
// Group: XzFlags_GetCheckSize
// Total functions: 1
//

//----- (0000000000972128) ----------------------------------------------------
__int64 __fastcall _XzFlags_GetCheckSize(char a1)
{
  if ( (a1 & 0xF) != 0 )
    return (4 << (((1431655766 * (a1 & 0xF) - 1431655766) >> 32) + (1431655766LL * (a1 & 0xF) - 1431655766 < 0)));
  else
    return 0;
}
