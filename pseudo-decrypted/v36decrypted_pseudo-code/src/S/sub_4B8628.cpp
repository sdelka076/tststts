//
// Group: sub_4B8628
// Total functions: 1
//

//----- (00000000004B8628) ----------------------------------------------------
__int64 __fastcall _sub_4B8628(__int64 a1)
{
  __int128 *v2; // x15
  int64x2_t *v3; // x19
  __int64 v4; // x24
  __int64 v5; // x25
  __int64 v6; // x26
  int v7; // w8
  int v8; // w8
  __int128 v9; // q0
  __int128 v10; // q1
  __int128 v11; // q2
  __int128 v12; // q0
  __int128 v13; // q1
  __int128 v14; // q2
  __int64 v15; // x16
  unsigned __int64 v16; // x1
  _OWORD v17[8]; // [xsp-80h] [xbp-80h] BYREF

  *(v4 + 668) = 2;
  v7 = *(v4 + 668);
  *(v4 + 1152) = v7;
  if ( v7 == 1 )
    v8 = 2;
  else
    v8 = 1;
  if ( v8 == 1 )
  {
    *(v4 + 1144) = v17;
    *(v4 + 672) = v17;
    *(v4 + 680) = v17;
    *(v4 + 688) = v17;
    v9 = *v2;
    v10 = v2[1];
    v11 = v2[2];
    v17[3] = v2[3];
    v17[2] = v11;
    v17[1] = v10;
    v17[0] = v9;
    v12 = v2[4];
    v13 = v2[5];
    v14 = v2[6];
    v17[7] = v2[7];
    v17[6] = v14;
    v17[5] = v13;
    v17[4] = v12;
    v15 = *(v4 + 1144);
    *(v4 + 696) = v15;
    *(v4 + 704) = v15;
    JUMPOUT(0x4B8FC4);
  }
  v16 = v3[156].n128_u64[1];
  if ( (**(v6 + 488) & 1) == **(v6 + 40) >> 7 )
  {
    v3[8804] = vnegq_s64(v3[8804]);
    v3[8805] = vnegq_s64(v3[8805]);
    v3[8806] = vnegq_s64(v3[8806]);
    v3[8807] = vnegq_s64(v3[8807]);
    v3[8808] = vnegq_s64(v3[8808]);
    v3[8809] = vnegq_s64(v3[8809]);
    v3[8810] = vnegq_s64(v3[8810]);
    v3[8811] = vnegq_s64(v3[8811]);
  }
  *(v5 + 1200) = 0;
  return (((_sub_4B5F00 ^ *(v5 + 1200)) + 2 * (_sub_4B5F00 & *(v5 + 1200))))(a1, v16);
}
// 4B8FC0: control flows out of bounds to 4B8FC4
// 4B862C: variable 'v4' is possibly undefined
// 4B8F68: variable 'v2' is possibly undefined
// 4BA5C0: variable 'v3' is possibly undefined
// 4BA5A8: variable 'v6' is possibly undefined
// 4B5EDC: variable 'v5' is possibly undefined
