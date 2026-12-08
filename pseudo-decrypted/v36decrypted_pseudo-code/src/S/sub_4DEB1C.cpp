//
// Group: sub_4DEB1C
// Total functions: 1
//

//----- (00000000004DEB1C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4DEB1C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11
  __int64 v3; // x19
  _QWORD *v4; // x23
  __int64 v5; // x25
  int v6; // w8
  bool v7; // zf
  int v8; // w8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9

  v4[548] = v0;
  v4[546] = v1;
  v6 = *(v5 + 7228);
  *(v3 + 2312) = v6;
  v7 = v6 == 0;
  if ( v6 )
    v8 = 1;
  else
    v8 = v2;
  *(v3 + 2332) = v8;
  if ( v7 )
    v9 = v2;
  else
    v9 = 1;
  v4[544] = v9;
  v10 = ~v9;
  v11 = (_sub_4DEB6C & v10) - v1;
  if ( (_sub_4DEB6C & v10) == 0 )
    v11 -= v1;
  return ((v11 + v1))();
}
// 4DEB20: positive sp value 8 has been found
// 4DEB20: variable 'v0' is possibly undefined
// 4DEB20: variable 'v4' is possibly undefined
// 4DEB24: variable 'v1' is possibly undefined
// 4DEB28: variable 'v5' is possibly undefined
// 4DEB2C: variable 'v3' is possibly undefined
// 4DEB34: variable 'v2' is possibly undefined
