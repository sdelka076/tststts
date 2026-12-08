//
// Group: LzmaDec_DecodeToDic
// Total functions: 1
//

//----- (0000000000327B0C) ----------------------------------------------------
__int64 __fastcall _LzmaDec_DecodeToDic(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int8 *a3,
        size_t *a4,
        int a5,
        int *a6)
{
  size_t v6; // x25
  unsigned __int64 v7; // x13
  unsigned __int64 v11; // x24
  unsigned __int64 v12; // x8
  __int64 v13; // x10
  __int64 v14; // x9
  unsigned __int64 v15; // x11
  unsigned int v16; // w12
  int v17; // w14
  int v18; // w15
  __int64 v19; // x14
  int v20; // w8
  int v21; // w8
  __int64 result; // x0
  _BYTE *v23; // x26
  __int128 v24; // q0
  __int64 v25; // x9
  __int64 v26; // x10
  unsigned __int8 v27; // w12
  unsigned int v28; // w9
  int v29; // w27
  int v30; // w8
  unsigned int v31; // w9
  __int64 v32; // x8
  __int64 v33; // x10
  unsigned __int64 v34; // x19
  size_t v35; // x8
  unsigned int v36; // w22
  _BOOL4 v37; // w8
  _BOOL4 v38; // w24
  _OWORD *v39; // x11
  __int64 v40; // x12
  __int64 v41; // x9
  _WORD *v42; // x8
  unsigned __int64 v43; // x2
  int v44; // w0
  unsigned __int8 *v45; // x8
  signed __int64 v46; // x9
  int v47; // w8
  size_t v48; // x8

  v6 = *a4;
  *a4 = 0;
  v7 = *(a1 + 92);
  v11 = a2;
  if ( (v7 - 1) <= 0x110 )
  {
    v12 = *(a1 + 48);
    v13 = *(a1 + 56);
    v14 = *(a1 + 24);
    v15 = *(a1 + 76);
    v16 = a2 - v12;
    if ( a2 - v12 >= v7 )
      v16 = *(a1 + 92);
    if ( *(a1 + 68) )
    {
      v17 = *(a1 + 64);
    }
    else
    {
      v18 = *(a1 + 12);
      v17 = *(a1 + 64);
      if ( v18 - v17 <= v16 )
        *(a1 + 68) = v18;
    }
    *(a1 + 64) = v17 + v16;
    for ( *(a1 + 92) = v7 - v16; v16; ++v12 )
    {
      if ( v12 >= v15 )
        v19 = 0;
      else
        v19 = v13;
      --v16;
      *(v14 + v12) = *(v14 - v15 + v19 + v12);
    }
    *(a1 + 48) = v12;
  }
  *a6 = 0;
  v20 = *(a1 + 92);
  if ( v20 == 274 )
  {
LABEL_15:
    v21 = *(a1 + 44);
    if ( !v21 )
    {
      *a6 = 1;
      v21 = *(a1 + 44);
    }
    return v21 != 0;
  }
  v23 = (a1 + 112);
  *&v24 = 0x400040004000400LL;
  *(&v24 + 1) = 0x400040004000400LL;
  if ( *(a1 + 96) )
    goto LABEL_22;
  while ( 1 )
  {
    if ( *(a1 + 48) >= v11 )
    {
      if ( !v20 && !*(a1 + 44) )
      {
        result = 0;
        v47 = 4;
        goto LABEL_77;
      }
      if ( !a5 )
      {
        result = 0;
        v47 = 2;
LABEL_77:
        *a6 = v47;
        return result;
      }
      if ( v20 )
        goto LABEL_72;
      v29 = 1;
      if ( !*(a1 + 100) )
        goto LABEL_42;
LABEL_34:
      v30 = 768 << (*(a1 + 4) + *a1);
      v31 = v30 + 1846;
      if ( v30 != -1846 )
      {
        v32 = *(a1 + 16);
        if ( v31 < 0x10 )
        {
          v33 = 0;
LABEL_55:
          v41 = v31 - v33;
          v42 = (v32 + 2 * v33);
          do
          {
            --v41;
            *v42++ = 1024;
          }
          while ( v41 );
          goto LABEL_57;
        }
        v33 = v31 & 0xFFFFFFF0;
        v39 = (v32 + 16);
        v40 = v33;
        do
        {
          *(v39 - 1) = v24;
          *v39 = v24;
          v40 -= 16;
          v39 += 2;
        }
        while ( v40 );
        if ( v33 != v31 )
          goto LABEL_55;
      }
LABEL_57:
      *(a1 + 88) = 1;
      *(a1 + 100) = 0;
      *(a1 + 72) = xmmword_B99F50;
      v34 = *(a1 + 108);
      if ( !v34 )
        goto LABEL_58;
LABEL_43:
      if ( v34 > 0x13 )
      {
        v36 = 0;
        v37 = 0;
LABEL_49:
        v38 = v29 != 0;
        *(a1 + 108) = v34;
        if ( !v29 && !v37 )
        {
LABEL_69:
          v11 = a2;
          *(a1 + 32) = v23;
          if ( _LzmaDec_DecodeReal2(a1, a2, a1 + 112) )
            return 1;
          v46 = v36 - v34 + *(a1 + 32) - v23;
          a3 += v46;
          *a4 += v46;
          *(a1 + 108) = 0;
          goto LABEL_20;
        }
      }
      else
      {
        v35 = 0;
        v36 = 20 - v34;
        while ( v6 > v35 )
        {
          v23[v34 + v35] = a3[v35];
          if ( v34 + ++v35 == 20 )
          {
            v34 += v35;
            v37 = v34 < 0x14;
            goto LABEL_49;
          }
        }
        LODWORD(v34) = v34 + v35;
        *(a1 + 108) = v34;
        v38 = v29 != 0;
        v36 = v35;
      }
      result = _LzmaDec_TryDummy(a1, (a1 + 112), v34);
      if ( !result )
      {
        v48 = *a4 + v36;
        goto LABEL_79;
      }
      if ( v38 && result != 2 )
        goto LABEL_72;
      goto LABEL_69;
    }
    v29 = 0;
    if ( *(a1 + 100) )
      goto LABEL_34;
LABEL_42:
    v34 = *(a1 + 108);
    if ( v34 )
      goto LABEL_43;
LABEL_58:
    if ( v6 < 0x14 || v29 )
      break;
    v43 = &a3[v6 - 20];
LABEL_64:
    *(a1 + 32) = a3;
    if ( _LzmaDec_DecodeReal2(a1, v11, v43) )
      return 1;
    v45 = *(a1 + 32);
    v46 = v45 - a3;
    *a4 += v45 - a3;
    a3 = v45;
LABEL_20:
    v20 = *(a1 + 92);
    v6 -= v46;
    *&v24 = 0x400040004000400LL;
    *(&v24 + 1) = 0x400040004000400LL;
    if ( v20 == 274 )
      goto LABEL_15;
    if ( *(a1 + 96) )
    {
LABEL_22:
      v25 = *(a1 + 108);
      if ( v6 )
      {
        v26 = 0;
        while ( (v25 + v26) <= 4 )
        {
          v27 = a3[v26];
          *(a1 + 108) = v25 + v26 + 1;
          v23[v25 + v26++] = v27;
          ++*a4;
          if ( v6 == v26 )
          {
            LODWORD(v25) = v25 + v26;
            a3 += v26;
            goto LABEL_27;
          }
        }
        a3 += v26;
        v6 -= v26;
        if ( *v23 )
          return 1;
      }
      else
      {
LABEL_27:
        if ( v25 <= 4 )
        {
          result = 0;
          v47 = 3;
          goto LABEL_77;
        }
        v6 = 0;
        if ( *v23 )
          return 1;
      }
      v28 = *(a1 + 113);
      *(a1 + 96) = 0;
      *(a1 + 108) = 0;
      *(a1 + 40) = -1;
      *(a1 + 44) = bswap32(v28);
    }
  }
  v44 = _LzmaDec_TryDummy(a1, a3, v6);
  if ( v44 )
  {
    v43 = a3;
    if ( v29 )
    {
      v43 = a3;
      if ( v44 != 2 )
      {
LABEL_72:
        *a6 = 2;
        return 1;
      }
    }
    goto LABEL_64;
  }
  __memcpy((a1 + 112), a3, v6);
  *(a1 + 108) = v6;
  result = 0;
  v48 = *a4 + v6;
LABEL_79:
  *a4 = v48;
  *a6 = 3;
  return result;
}
// B99F50: using guessed type __int128 xmmword_B99F50;
