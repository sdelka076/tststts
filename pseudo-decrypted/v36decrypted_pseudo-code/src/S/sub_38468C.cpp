//
// Group: sub_38468C
// Total functions: 1
//

//----- (000000000038468C) ----------------------------------------------------
__int64 __fastcall _sub_38468C(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 v4; // x10
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x25
  int v8; // w8
  int v9; // w8
  __int128 v10; // q0
  __int128 v11; // q1
  __int128 v12; // q2
  __int128 v13; // q2
  __int128 v14; // q3
  __int128 v15; // q4
  __int64 v16; // x11
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x9
  _OWORD v21[8]; // [xsp-80h] [xbp-80h] BYREF

  *(v6 + 980) = 2;
  v8 = *(v6 + 980);
  *(v6 + 1464) = v8;
  if ( v8 == 1 )
    v9 = 2;
  else
    v9 = 1;
  if ( v9 == 1 )
  {
    *(v6 + 1456) = v21;
    *(v6 + 984) = v21;
    *(v6 + 992) = v21;
    *(v6 + 1000) = v21;
    v10 = *a4;
    v11 = a4[3];
    v12 = a4[1];
    v21[2] = a4[2];
    v21[1] = v12;
    v13 = a4[4];
    v14 = a4[5];
    v15 = a4[6];
    v21[7] = a4[7];
    v21[6] = v15;
    v21[5] = v14;
    v21[3] = v11;
    v21[0] = v10;
    v21[4] = v13;
    v16 = *(v6 + 1456);
    *(v6 + 1008) = v16;
    *(v6 + 1016) = v16;
    JUMPOUT(0x385028);
  }
  v17 = 3;
  if ( *(v7 + 4308) )
    v17 = 1;
  *(v5 + 1168) = v17;
  v18 = ~v17;
  v19 = (_sub_386648 & v18) - v4;
  if ( (_sub_386648 & v18) == 0 )
    v19 -= v4;
  return ((v19 + v4))();
}
// 385024: control flows out of bounds to 385028
// 384690: variable 'v6' is possibly undefined
// 38660C: variable 'v7' is possibly undefined
// 38661C: variable 'v5' is possibly undefined
// 38662C: variable 'v4' is possibly undefined
