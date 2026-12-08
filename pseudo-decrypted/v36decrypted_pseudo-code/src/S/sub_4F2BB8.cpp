//
// Group: sub_4F2BB8
// Total functions: 1
//

//----- (00000000004F2BB8) ----------------------------------------------------
__int64 __fastcall _sub_4F2BB8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _OWORD *v6; // x12
  __int64 v7; // x19
  _QWORD *v8; // x25
  _OWORD *v9; // x27
  int v10; // w8
  __int64 v11; // x13
  __int128 v12; // q0
  __int128 v13; // q1
  __int128 v14; // q2
  __int128 v15; // q0
  __int128 v16; // q1
  __int128 v17; // q2
  int v18; // w8
  _OWORD *v19; // x8
  __int128 *v20; // x9
  __int128 v21; // q0
  __int128 v22; // q1
  __int128 v23; // q2
  __int128 v24; // q0
  __int128 v25; // q1
  __int128 v26; // q2
  int v28; // w8
  unsigned int v29; // w9

  *(a6 + 4268) = 3;
  v28 = *(a6 + 4268);
  *(a6 + 4400) = v28;
  if ( v28 - 1 < 3 )
  {
    *(a6 + 4272) = v7 + 145056;
    *(a6 + 4280) = v7 + 145056;
    *(a6 + 4288) = v7 + 144928;
    *(a6 + 4296) = v7 + 144928;
    *(a6 + 4304) = v7 + 144800;
    *(a6 + 4312) = v7 + 144800;
    *(a6 + 4320) = v6 + 16;
    *(a6 + 4328) = v6 + 16;
    *(a6 + 4336) = v7 + 145184;
    *(a6 + 4344) = v7 + 145184;
    *(a6 + 4352) = v7 + 145184;
    v12 = v6[16];
    v13 = v6[17];
    v14 = v6[18];
    v9[35] = v6[19];
    v9[34] = v14;
    v9[33] = v13;
    v9[32] = v12;
    v15 = v6[20];
    v16 = v6[21];
    v17 = v6[22];
    v9[39] = v6[23];
    v9[38] = v17;
    v9[37] = v16;
    v9[36] = v15;
    *(a6 + 4360) = v7 + 145184;
    v18 = 253;
LABEL_5:
    *(a6 + 4392) = v18;
    v11 = *(a6 + 4360);
    *(a6 + 4368) = v11;
    *(a6 + 4376) = v11;
    *(a6 + 4384) = v11;
    v8[1191] = 0;
    return ((((&off_4F2C20 + &byte_4) ^ v8[1191]) + 2 * ((&off_4F2C20 + &byte_4) & v8[1191])))();
  }
  v10 = *(a6 + 4392);
  if ( v10 != 2 && v10 != 4 )
  {
    v8[1254] = 0;
    return ((((&off_4F99E4 + &byte_4) ^ v8[1254]) + 2 * ((&off_4F99E4 + &byte_4) & v8[1254])))();
  }
  v29 = *(a6 + 4392);
  v18 = v29 - 1;
  *(a6 + 4396) = v29 - 1;
  if ( (__PAIR64__(((v6 * (v6 - 1)) & 1) == 0, v29) - 1) >> 32 )
    goto LABEL_5;
  v19 = *(a6 + 4304);
  v20 = *(a6 + 4336);
  v21 = v20[5];
  v22 = v20[6];
  v23 = v20[7];
  v19[4] = v20[4];
  v19[7] = v23;
  v19[6] = v22;
  v19[5] = v21;
  v24 = *v20;
  v25 = v20[1];
  v26 = v20[2];
  v19[3] = v20[3];
  v19[2] = v26;
  v19[1] = v25;
  *v19 = v24;
  v8[1204] = 0;
  return ((((&off_4F3C2C + &byte_4) ^ v8[1204]) + 2 * ((&off_4F3C2C + &byte_4) & v8[1204])))();
}
// 4F99B8: variable 'v8' is possibly undefined
// 4F3B20: variable 'v7' is possibly undefined
// 4F3B4C: variable 'v6' is possibly undefined
// 4F3B7C: variable 'v9' is possibly undefined
// 4: using guessed type char byte_4;
// 4F2C20: using guessed type _UNKNOWN *__ptr32 off_4F2C20;
// 4F3C2C: using guessed type _UNKNOWN *__ptr32 off_4F3C2C;
// 4F99E4: using guessed type _UNKNOWN *__ptr32 off_4F99E4;
