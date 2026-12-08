//
// Group: sub_4B8504
// Total functions: 1
//

//----- (00000000004B8504) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4B8504(__int64 a1)
{
  char v1; // w14
  char v2; // w15
  char v3; // w17
  __int64 v4; // x19
  __int64 v5; // x25
  _BYTE **v6; // x26

  if ( ((v3 * (v3 - 1)) & 1) == ((((v1
                                  | v2
                                  | *v6[167] ^ *v6[165]
                                  | *v6[171] ^ *v6[169]
                                  | *v6[175] ^ *v6[173]
                                  | *v6[179] ^ *v6[177]
                                  | *v6[183] ^ *v6[181]
                                  | *v6[187] ^ *v6[185]
                                  | *v6[191] ^ *v6[189]
                                  | *v6[195] ^ *v6[193])
                                 - 1)
                                & 0x100) == 0) )
    return _sub_4B8628(a1);
  *(v4 + 2916) = 3;
  *(v5 + 1296) = 0;
  return (((_sub_4D0314 ^ *(v5 + 1296)) + 2 * (_sub_4D0314 & *(v5 + 1296))))();
}
// 4D02F0: positive sp value 8 has been found
// 4B85D4: variable 'v3' is possibly undefined
// 4B8504: variable 'v1' is possibly undefined
// 4B8504: variable 'v2' is possibly undefined
// 4B8510: variable 'v6' is possibly undefined
// 4FB164: variable 'v4' is possibly undefined
// 4D02F0: variable 'v5' is possibly undefined
