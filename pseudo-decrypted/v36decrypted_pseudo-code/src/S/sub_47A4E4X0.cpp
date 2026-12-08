//
// Group: sub_47A4E4X0
// Total functions: 1
//

//----- (000000000047A4E4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
_QWORD *__usercall _sub_47A4E4@<X0>(_QWORD *result@<X0>, __int64 a2@<X8>)
{
  __int64 v2; // x9
  int v3; // w10
  __int64 v4; // x13
  __int64 v5; // x29
  __int64 v6; // x11
  unsigned __int16 v7; // w9
  __int64 v8; // x11
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x11
  __int64 v12; // x11
  __int64 v13; // x12
  __int64 v14; // x9
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x10
  __int64 v18; // x9
  _QWORD *v19; // x10
  int v20; // w8
  int v21; // w8
  __int64 v22; // [xsp-180h] [xbp-180h]
  __int64 v23; // [xsp-170h] [xbp-170h]
  _QWORD *v24; // [xsp-160h] [xbp-160h]
  unsigned __int16 v25; // [xsp-150h] [xbp-150h]
  __int64 v26; // [xsp-140h] [xbp-140h]
  __int64 v27; // [xsp-E8h] [xbp-E8h]

  v6 = result[3] + (v2 >> 16);
  result[2] = v2;
  v7 = v6 + a2;
  v8 = result[4] + ((v6 + a2) >> 16);
  result[3] = v7;
  v9 = v8 + a2;
  v23 = result[5] + (v9 >> 16) - 1;
  v22 = v9;
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  if ( v3 - 1 < 3 )
  {
    for ( *(v5 - 116) = 2; ; *(v5 - 116) = 1 )
    {
      v20 = *(v5 - 116);
      *(v5 - 48) = v20;
      v21 = v20 == 1 ? 2 : 1;
      if ( v21 != 1 )
        break;
      result[4] = v22;
      *(v5 - 112) = result + 6;
      *(v5 - 104) = result + 6;
      v14 = result[6] + ((v23 + 0x10000) >> 16);
      result[5] = v23;
      v15 = v14 + 0xFFFF;
      *(v5 - 96) = v14 + 0xFFFF;
      *(v5 - 88) = v14 + 0xFFFF;
      v16 = ((v14 + 0xFFFF) >> 16) - 1;
      *(v5 - 80) = v16;
      v24 = result + 7;
      v17 = result[7];
      *(v5 - 72) = v16;
      v18 = v16 + v17;
      *(v5 - 64) = v15;
      v19 = *(v5 - 112);
      *(v5 - 56) = v19;
      *v19 = v15;
      v25 = v18;
      v26 = ((v18 + 0x10000) >> 16) - 1;
    }
    *(v5 - 172) = 3;
    v10 = v26 + result[8];
    *v24 = v25;
    v27 = result[9] + ((v10 + 0x10000) >> 16) - 1;
    result[8] = v10;
    *(v5 - 192) = v27;
    *(v5 - 184) = result + 9;
    if ( *(v5 - 40) )
      v11 = 1;
    else
      v11 = 3;
    *(v5 - 160) = v11;
    v12 = ~v11;
    v13 = (&loc_47A62C & v12) - v4;
    if ( (&loc_47A62C & v12) == 0 )
      v13 -= v4;
    __asm { BR              X12 }
  }
  _ReadStatusReg(TPIDR_EL0);
  return result;
}
// 47A83C: positive sp value 1A8 has been found
// 47A4E4: could not find valid save-restore pair for x28
// 47A4F4: variable 'v2' is possibly undefined
// 47A54C: variable 'v5' is possibly undefined
// 47A578: variable 'v26' is possibly undefined
// 47A584: variable 'v25' is possibly undefined
// 47A590: variable 'v24' is possibly undefined
// 47A610: variable 'v4' is possibly undefined
// 47A7FC: variable 'v3' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
