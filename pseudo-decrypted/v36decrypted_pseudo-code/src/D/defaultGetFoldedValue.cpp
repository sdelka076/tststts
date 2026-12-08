//
// Group: defaultGetFoldedValue
// Total functions: 1
//

//----- (00000000003A6370) ----------------------------------------------------
__int64 __fastcall defaultGetFoldedValue(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v3; // w11
  int v4; // w12
  int v5; // w12

  v3 = a2 + 1024;
  if ( a1 )
    goto LABEL_5;
LABEL_2:
  v4 = 32;
  while ( 1 )
  {
    a2 += v4;
    if ( a2 >= v3 )
      return 0;
    if ( !a1 )
      goto LABEL_2;
LABEL_5:
    v4 = 32;
    if ( HIWORD(a2) <= 0x10u && !*(a1 + 139291) )
    {
      v5 = *(a1 + 4LL * (a2 >> 5));
      if ( !v5 )
        goto LABEL_2;
      if ( v5 < 0 )
        v5 = -v5;
      if ( *(*(a1 + 139264) + 4LL * (v5 + (a2 & 0x1F))) != **(a1 + 139264) )
        return a3;
      v4 = 1;
    }
  }
}
