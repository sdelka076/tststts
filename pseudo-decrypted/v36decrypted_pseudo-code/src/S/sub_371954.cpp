//
// Group: sub_371954
// Total functions: 1
//

//----- (0000000000371954) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_371954(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _OWORD *a5)
{
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x19
  __int64 v8; // x25
  _QWORD *v9; // x28
  __int128 *v10; // x8
  __int128 v11; // q0
  __int128 v12; // q1
  __int128 v13; // q2
  __int128 v14; // q0
  __int128 v15; // q1
  __int128 v16; // q2

  v9[68] = v5;
  v9[66] = v6;
  v10 = *(v8 + 1216);
  v9[3] = v10;
  v9[4] = v7 + 43104;
  v9[5] = v7 + 43104;
  v9[7] = v10;
  v9[6] = v7 + 43104;
  v11 = *v10;
  v12 = v10[1];
  v13 = v10[2];
  a5[5] = v10[3];
  a5[4] = v13;
  a5[3] = v12;
  a5[2] = v11;
  v14 = v10[4];
  v15 = v10[5];
  v16 = v10[6];
  a5[9] = v10[7];
  a5[8] = v16;
  a5[7] = v15;
  a5[6] = v14;
  v9[8] = v7 + 43104;
  *(v7 + 2404) = 253;
  *(v7 + 2400) = 3;
  JUMPOUT(0x3890BC);
}
// 371958: positive sp value 8 has been found
// 38915C: control flows out of bounds to 3890BC
// 371958: variable 'v5' is possibly undefined
// 371958: variable 'v9' is possibly undefined
// 37195C: variable 'v6' is possibly undefined
// 371960: variable 'v8' is possibly undefined
// 37196C: variable 'v7' is possibly undefined
