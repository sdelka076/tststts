//
// Group: inflateMark
// Total functions: 1
//

//----- (000000000075D3FC) ----------------------------------------------------
__int64 __fastcall _inflateMark(_QWORD *a1)
{
  __int64 v1; // x8
  int v2; // w10
  __int64 v3; // x9

  if ( !a1 )
    return -65536;
  if ( !a1[8] )
    return -65536;
  if ( !a1[9] )
    return -65536;
  v1 = a1[7];
  if ( !v1 )
    return -65536;
  if ( *v1 != a1 )
    return -65536;
  v2 = *(v1 + 8);
  if ( (v2 - 16180) > 0x1F )
    return -65536;
  v3 = *(v1 + 7148) << 16;
  if ( v2 == 16204 )
    return v3 + (*(v1 + 7152) - *(v1 + 92));
  if ( v2 == 16195 )
    return v3 + *(v1 + 92);
  return *(v1 + 7148) << 16;
}
