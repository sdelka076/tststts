//
// Group: sub_4FCCA4
// Total functions: 1
//

//----- (00000000004FCCA4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4FCCA4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  unsigned __int8 *v2; // x11
  __int64 v3; // x19
  _QWORD *v4; // x23
  __int64 v5; // x25
  _QWORD *v6; // x27
  __int64 v7; // x10
  __int64 v8; // x10
  __int64 v9; // x12
  __int64 v10; // x9
  __int64 v11; // x9
  __int64 v12; // x10

  v4[289] = v0;
  v4[287] = v1;
  v4[192] = v3 + 145480;
  v6[101] = *v2;
  v4[109] = v2 + 1;
  v7 = v2[1];
  v4[105] = v3 + 145488;
  v6[102] = v7;
  v4[112] = v2 + 2;
  v8 = v2[2];
  v9 = v3 + 145496;
  v4[108] = v3 + 145496;
  v6[103] = v8;
  v4[115] = v2 + 3;
  v4[111] = v3 + 145504;
  v10 = 3;
  if ( *(v5 + 10188) )
    v10 = 1;
  v4[42] = v10;
  v11 = ~v10;
  v12 = (_sub_4FE00C & v11) - v9;
  if ( (_sub_4FE00C & v11) == 0 )
    v12 -= v9;
  return ((v12 + v9))();
}
// 4FCCA8: positive sp value 8 has been found
// 4FCCA8: variable 'v0' is possibly undefined
// 4FCCA8: variable 'v4' is possibly undefined
// 4FCCAC: variable 'v1' is possibly undefined
// 4FCCB4: variable 'v3' is possibly undefined
// 4FCCC0: variable 'v2' is possibly undefined
// 4FCCC4: variable 'v6' is possibly undefined
// 4FDFD0: variable 'v5' is possibly undefined
