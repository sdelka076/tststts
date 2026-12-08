//
// Group: Ppmd7_Update1
// Total functions: 1
//

//----- (0000000000940B24) ----------------------------------------------------
unsigned __int16 **__fastcall _Ppmd7_Update1(unsigned __int16 **result)
{
  unsigned __int16 *v1; // x8
  unsigned __int16 **v2; // x19
  unsigned __int8 v3; // w9
  unsigned __int16 v4; // w10
  bool v5; // cf
  unsigned __int64 v6; // x8
  int v7; // [xsp+8h] [xbp-8h]
  unsigned __int16 v8; // [xsp+Ch] [xbp-4h]

  v1 = result[2];
  v2 = result;
  v3 = *(v1 + 1) + 4;
  *(v1 + 1) = v3;
  (*result)[1] += 4;
  if ( *(v1 - 5) < v3 )
  {
    v8 = v1[2];
    v7 = *v1;
    v4 = *(v1 - 1);
    *v1 = *(v1 - 3);
    v1[2] = v4;
    *(v1 - 1) = v8;
    *(v1 - 3) = v7;
    result[2] = v1 - 3;
    v5 = *(v1 - 5) >= 0x7Du;
    v1 -= 3;
    if ( v5 )
    {
      result = _Rescale(result);
      v1 = v2[2];
    }
  }
  if ( *(v2 + 6) )
    return _UpdateModel(v2);
  v6 = v2[8] + (v1[1] | (v1[2] << 16));
  if ( v6 <= v2[11] )
    return _UpdateModel(v2);
  *v2 = v6;
  v2[1] = v6;
  return result;
}
