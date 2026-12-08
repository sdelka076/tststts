//
// Group: inflateCodesUsed
// Total functions: 1
//

//----- (00000000006EF864) ----------------------------------------------------
__int64 __fastcall _inflateCodesUsed(_QWORD *a1)
{
  __int64 v1; // x8

  if ( a1 && a1[8] && a1[9] && (v1 = a1[7]) != 0 && *v1 == a1 && (*(v1 + 8) - 16180) <= 0x1F )
    return (*(v1 + 144) - v1 - 1368) >> 2;
  else
    return -1;
}
