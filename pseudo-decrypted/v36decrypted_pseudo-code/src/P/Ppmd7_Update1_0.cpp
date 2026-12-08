//
// Group: Ppmd7_Update1_0
// Total functions: 1
//

//----- (00000000008CFBC8) ----------------------------------------------------
unsigned __int16 **__fastcall _Ppmd7_Update1_0(unsigned __int16 **result)
{
  unsigned __int16 *v1; // x8
  unsigned __int16 *v2; // x9
  int v3; // w12
  unsigned __int16 **v4; // x19
  int v5; // w10
  unsigned int v6; // w11
  bool v7; // cf
  unsigned __int8 v8; // w10
  int v9; // w13
  unsigned __int64 v10; // x8

  v1 = result[2];
  v2 = *result;
  v3 = *(result + 11);
  v4 = result;
  v5 = *(v1 + 1);
  v6 = (*result)[1];
  v7 = v6 >= 2 * v5;
  v8 = v5 + 4;
  if ( !v7 )
    ++v3;
  *(result + 11) = v3;
  v9 = !v7;
  *(result + 8) = v9;
  v2[1] = v6 + 4;
  *(v1 + 1) = v8;
  if ( v8 >= 0x7Du )
  {
    result = _Rescale(result);
    v1 = v4[2];
  }
  if ( *(v4 + 6) )
    return _UpdateModel(v4);
  v10 = v4[8] + (v1[1] | (v1[2] << 16));
  if ( v10 <= v4[11] )
    return _UpdateModel(v4);
  *v4 = v10;
  v4[1] = v10;
  return result;
}
