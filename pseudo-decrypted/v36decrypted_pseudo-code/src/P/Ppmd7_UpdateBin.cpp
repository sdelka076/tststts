//
// Group: Ppmd7_UpdateBin
// Total functions: 1
//

//----- (0000000000458FBC) ----------------------------------------------------
_DWORD *__fastcall _Ppmd7_UpdateBin(_DWORD *result)
{
  __int64 v1; // x8
  int v2; // w9
  int v3; // w10
  unsigned __int64 v4; // x8

  v1 = *(result + 2);
  *(v1 + 1) += (~*(v1 + 1) & 0x80) >> 7;
  v2 = result[11];
  v3 = result[6];
  result[8] = 1;
  result[11] = v2 + 1;
  if ( v3 )
    return _UpdateModel(result);
  v4 = *(result + 8) + (*(v1 + 2) | (*(v1 + 4) << 16));
  if ( v4 <= *(result + 11) )
    return _UpdateModel(result);
  *result = v4;
  *(result + 1) = v4;
  return result;
}
