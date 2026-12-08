//
// Group: UnicodeString_charAt
// Total functions: 1
//

//----- (00000000007FA124) ----------------------------------------------------
__int64 __fastcall UnicodeString_charAt(unsigned int a1, __int64 a2)
{
  unsigned int v2; // w8

  v2 = *(a2 + 8);
  if ( (*(a2 + 8) & 0x80000000) == 0 )
  {
    if ( v2 >> 5 > a1 )
      goto LABEL_3;
    return 0xFFFF;
  }
  if ( *(a2 + 12) <= a1 )
    return 0xFFFF;
LABEL_3:
  if ( (v2 & 2) != 0 )
    return *(a2 + 10 + 2LL * a1);
  else
    return *(*(a2 + 24) + 2LL * a1);
}
