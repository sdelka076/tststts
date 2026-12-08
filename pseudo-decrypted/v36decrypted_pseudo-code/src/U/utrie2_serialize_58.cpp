//
// Group: utrie2_serialize_58
// Total functions: 1
//

//----- (0000000000869D30) ----------------------------------------------------
__int64 __fastcall _utrie2_serialize_58(__int64 a1, void *a2, int a3, int *a4)
{
  if ( *a4 > 0 )
    return 0;
  if ( a1 && *(a1 + 56) && (a3 & 0x80000000) == 0 && !*(a1 + 72) && (a3 < 1 || a2 && (a2 & 3) == 0) )
  {
    if ( *(a1 + 64) <= a3 )
      __memcpy(a2, *(a1 + 56), *(a1 + 64));
    else
      *a4 = 15;
    return *(a1 + 64);
  }
  else
  {
    *a4 = 1;
    return 0;
  }
}
