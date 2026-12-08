//
// Group: utf8TextLength
// Total functions: 1
//

//----- (00000000001B284C) ----------------------------------------------------
__int64 __fastcall utf8TextLength(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x8
  __int64 v4; // x9
  int v6; // w10
  __int64 v7; // x8

  v1 = *(a1 + 120);
  if ( (v1 & 0x80000000) == 0 )
    return v1;
  v3 = *(a1 + 72);
  v4 = *(a1 + 124) + v3 - 1;
  while ( *++v4 )
    ;
  v6 = *(a1 + 8);
  v7 = v4 - v3;
  if ( v7 >= 0x7FFFFFFF )
    LODWORD(v7) = 0x7FFFFFFF;
  *(a1 + 120) = v7;
  *(a1 + 8) = v6 & 0xFFFFFFFD;
  return v7;
}
