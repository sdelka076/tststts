//
// Group: ucstrTextLength
// Total functions: 1
//

//----- (00000000005DFA10) ----------------------------------------------------
__int64 __fastcall ucstrTextLength(__int64 a1)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  int v6; // w9

  if ( (*(a1 + 112) & 0x8000000000000000LL) == 0 )
    return *(a1 + 112);
  v2 = *(a1 + 72);
  v3 = *(a1 + 16);
  if ( *(v2 + 2 * v3) )
  {
    v4 = v2 + 2;
    while ( *(v4 + 2 * v3++) )
      ;
    *(a1 + 16) = v3;
  }
  v6 = *(a1 + 8);
  *(a1 + 112) = v3;
  *(a1 + 44) = v3;
  *(a1 + 28) = v3;
  *(a1 + 8) = v6 & 0xFFFFFFFD;
  return v3;
}
