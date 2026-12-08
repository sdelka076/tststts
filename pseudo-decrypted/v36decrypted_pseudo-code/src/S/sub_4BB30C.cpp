//
// Group: sub_4BB30C
// Total functions: 1
//

//----- (00000000004BB30C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4BB30C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11
  _QWORD *v3; // x13
  __int64 v4; // x19
  __int64 v5; // x25
  int v6; // w8
  bool v7; // zf
  int v8; // w8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9

  v3[71] = v0;
  v3[69] = v1;
  v6 = *(v5 + 3412);
  *(v4 + 2324) = v6;
  v7 = v6 == 0;
  if ( v6 )
    v8 = 1;
  else
    v8 = v2;
  *(v4 + 2352) = v8;
  if ( v7 )
    v9 = v2;
  else
    v9 = 1;
  v3[67] = v9;
  v10 = ~v9;
  v11 = (_sub_4BB35C & v10) - v1;
  if ( (_sub_4BB35C & v10) == 0 )
    v11 -= v1;
  return ((v11 + v1))();
}
// 4BB310: positive sp value 8 has been found
// 4BB310: variable 'v0' is possibly undefined
// 4BB310: variable 'v3' is possibly undefined
// 4BB314: variable 'v1' is possibly undefined
// 4BB318: variable 'v5' is possibly undefined
// 4BB31C: variable 'v4' is possibly undefined
// 4BB324: variable 'v2' is possibly undefined
