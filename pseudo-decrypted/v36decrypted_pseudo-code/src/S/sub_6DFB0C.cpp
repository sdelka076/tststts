//
// Group: sub_6DFB0C
// Total functions: 1
//

//----- (00000000006DFB0C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_6DFB0C(__int64 a1, __int128 *a2)
{
  __int64 v2; // x11
  __int64 v3; // x19
  int v4; // w8
  int v5; // w8
  __int128 v6; // q0
  __int128 v7; // q1
  __int128 v8; // q2
  __int128 v9; // q0
  __int128 v10; // q1
  __int128 v11; // q2
  __int64 v12; // x12
  _OWORD v13[10]; // [xsp-A0h] [xbp-A0h] BYREF

  *(v3 + 12) = 2;
  v4 = *(v3 + 12);
  *(v3 + 496) = v4;
  if ( v4 == 1 )
    v5 = 2;
  else
    v5 = 1;
  if ( v5 == 1 )
  {
    *(v2 + 344) = v13;
    *(v3 + 16) = v13;
    *(v3 + 24) = v13;
    *(v3 + 32) = v13;
    v6 = *a2;
    v7 = a2[1];
    v8 = a2[2];
    v13[3] = a2[3];
    v13[2] = v8;
    v13[1] = v7;
    v13[0] = v6;
    v9 = a2[4];
    v10 = a2[5];
    v11 = a2[6];
    v13[7] = a2[7];
    v13[6] = v11;
    v13[5] = v10;
    v13[4] = v9;
    v12 = *(v2 + 344);
    *(v3 + 40) = v12;
    *(v3 + 48) = v12;
    JUMPOUT(0x6E00F4);
  }
  _ReadStatusReg(TPIDR_EL0);
}
// 6DFB3C: positive sp value 20 has been found
// 6E00F0: control flows out of bounds to 6E00F4
// 6DFB0C: could not find valid save-restore pair for x28
// 6DFB10: variable 'v3' is possibly undefined
// 6E0088: variable 'v2' is possibly undefined
