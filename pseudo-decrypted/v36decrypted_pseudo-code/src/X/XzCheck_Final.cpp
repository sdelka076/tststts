//
// Group: XzCheck_Final
// Total functions: 1
//

//----- (000000000031687C) ----------------------------------------------------
__int64 __fastcall _XzCheck_Final(int *a1, _BYTE *a2)
{
  int v2; // w8

  v2 = *a1;
  if ( *a1 == 10 )
  {
    _Sha256_Final((a1 + 4), a2);
    return 1;
  }
  if ( v2 == 4 )
  {
    *a2 = ~*(a1 + 1);
    return 1;
  }
  if ( v2 == 1 )
  {
    *a2 = ~a1[1];
    return 1;
  }
  return 0;
}
