//
// Group: lzhamlzcompressornode
// Total functions: 1
//

//----- (000000000022EA18) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::node::add_state(
        int *a1,
        __int16 a2,
        char a3,
        _DWORD *a4,
        __int64 a5,
        unsigned __int64 a6,
        unsigned int a7)
{
  __int64 result; // x0
  int v14; // w9
  int v15; // w12
  __int64 v16; // x10
  __int64 v17; // x8
  __int64 v18; // x11
  _BYTE *v19; // x12
  unsigned __int64 v20; // x9
  int v21; // w9
  __int64 v22; // x10
  _BYTE *v23; // x9
  int *v24; // x8
  unsigned __int64 v25; // x10
  bool v26; // cf
  bool v27; // zf
  unsigned int v28; // w8
  __int64 v29; // x25
  int *v30; // x8
  int v31; // w9
  __int64 v32; // x10
  __int128 v33; // q0
  int v34; // w8
  __int128 v35; // q0
  __int128 v36; // q1
  __int128 v37; // q2
  __int128 v38; // q1
  __int128 v39; // q2
  __int64 v40; // x10
  __int128 v41; // q0
  __int128 v42; // q1
  __int128 v43; // q2
  unsigned __int64 v44; // x10
  unsigned __int64 v45; // x11
  _BYTE v46[24]; // [xsp+8h] [xbp-98h] BYREF
  __int128 v47; // [xsp+20h] [xbp-80h]
  __int128 v48; // [xsp+30h] [xbp-70h]
  _BYTE v49[24]; // [xsp+40h] [xbp-60h]

  *v46 = *a5;
  *&v46[8] = *(a5 + 8);
  result = lzham::lzcompressor::state_base::partial_advance(v46, a4);
  v14 = *a1;
  v15 = *a1 - 1;
  LODWORD(v16) = *a1;
  if ( v15 < 0 )
    goto LABEL_23;
  v17 = v15;
  v18 = v14;
  v19 = &a1[14 * v15 + 15] + 2;
  do
  {
    result = *(v19 - 38);
    if ( result == *&v46[4] )
    {
      result = *(v19 - 34);
      if ( result == *&v46[8] )
      {
        result = *(v19 - 30);
        if ( result == *&v46[12] )
        {
          result = *(v19 - 26);
          if ( result == *&v46[16] )
          {
            result = *(v19 - 22);
            if ( result == *&v46[20] )
            {
              v20 = *(v19 - 14);
              if ( v20 > a6 || v20 == a6 && *(v19 - 6) > a7 )
              {
                *(v19 - 1) = a2;
                *v19 = a3;
                v21 = a4[2];
                v22 = *a4;
                *(v19 - 14) = a6;
                *(v19 - 46) = v21;
                *(v19 - 54) = v22;
                *(v19 - 6) = a7;
                if ( v17 >= 1 )
                {
                  v23 = v19 - 54;
                  do
                  {
                    v44 = *(v23 + 5);
                    v45 = *(v23 - 2);
                    if ( v44 >= v45 && (v44 != v45 || *(v23 + 12) >= *(v23 - 2)) )
                      break;
                    v36 = *(v23 + 1);
                    v35 = *(v23 + 2);
                    v37 = *v23;
                    --v17;
                    *&v49[16] = *(v23 + 6);
                    v48 = v36;
                    *v49 = v35;
                    v47 = v37;
                    v38 = *(v23 - 40);
                    v39 = *(v23 - 24);
                    v40 = *(v23 - 9);
                    *v23 = *(v23 - 56);
                    *(v23 + 1) = v38;
                    *(v23 + 2) = v39;
                    *(v23 + 47) = v40;
                    v42 = v48;
                    v41 = *v49;
                    v43 = v47;
                    *(v23 - 9) = *&v49[15];
                    *(v23 - 40) = v42;
                    *(v23 - 24) = v41;
                    *(v23 - 56) = v43;
                    v23 -= 56;
                  }
                  while ( v17 > 0 );
                }
              }
              return result;
            }
          }
        }
      }
    }
    --v17;
    v19 -= 56;
  }
  while ( (v17 & 0x80000000) == 0 );
  if ( v14 < 1 )
    goto LABEL_23;
  v24 = &a1[14 * v14];
  while ( 1 )
  {
    v25 = *(v24 - 1);
    v26 = v25 >= a6;
    v27 = v25 == a6;
    v16 = v18 - 1;
    if ( !v26 || v27 && *v24 <= a7 )
      break;
    v24 -= 14;
    --v18;
    if ( v16 <= 0 )
      goto LABEL_23;
  }
  LODWORD(v16) = v18;
  if ( v18 != 4 )
  {
LABEL_23:
    v28 = v14 - v16 - (v14 > 3);
    v29 = v16;
    if ( v28 )
      result = __memmove(&a1[14 * v16 + 16], &a1[14 * v16 + 2], 56LL * v28);
    v30 = &a1[14 * v29];
    *(v30 + 30) = a2;
    *(v30 + 62) = a3;
    v31 = a4[2];
    v32 = *a4;
    *(v30 + 6) = a6;
    v30[14] = a7;
    v30[4] = v31;
    *(v30 + 1) = v32;
    v33 = *v46;
    *(v30 + 9) = *&v46[16];
    *(v30 + 5) = v33;
    if ( (*a1 + 1) < 4 )
      v34 = *a1 + 1;
    else
      v34 = 4;
    *a1 = v34;
  }
  return result;
}
