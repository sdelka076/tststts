//
// Group: stdvectorbool
// Total functions: 3
//

//----- (00000000009D74D8) ----------------------------------------------------
unsigned int *__fastcall std::vector<bool>::__construct_at_end<std::__bit_iterator<std::vector<bool>,false,0ul>>(
        unsigned int *result,
        __int64 a2,
        __int64 *a3)
{
  unsigned __int64 v3; // x10
  __int64 *v4; // x19
  __int64 v5; // x9
  __int64 v6; // x23
  __int64 v7; // x8
  __int64 v8; // x11
  unsigned __int64 v9; // x13
  _QWORD *v10; // x12
  unsigned __int64 v11; // x13
  int v12; // w10
  unsigned __int64 *v13; // x20
  __int64 v14; // x24
  __int64 v15; // x11
  __int64 v16; // t1
  unsigned __int64 v17; // x8
  __int64 v18; // x11
  __int64 v19; // x26
  unsigned __int64 *v20; // [xsp+8h] [xbp-88h] BYREF
  int v21; // [xsp+10h] [xbp-80h]
  char *v22; // [xsp+18h] [xbp-78h] BYREF
  int v23; // [xsp+20h] [xbp-70h]
  __int64 v24; // [xsp+28h] [xbp-68h] BYREF
  int v25; // [xsp+30h] [xbp-60h]
  __int64 *v26; // [xsp+38h] [xbp-58h] BYREF
  int v27; // [xsp+40h] [xbp-50h]
  __int64 v28; // [xsp+48h] [xbp-48h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(result + 1);
  v4 = *a2;
  v5 = *a3;
  v6 = *(a2 + 8);
  v7 = *(a3 + 2);
  v8 = 8 * (*a3 - *a2);
  v9 = v3 - v6 + v7 + v8;
  *(result + 1) = v9;
  if ( v3 && ((v9 - 1) ^ (v3 - 1)) <= 0x3F )
  {
    v10 = *result;
  }
  else
  {
    v10 = *result;
    if ( v9 > 0x40 )
      *(v10 + (((v9 - 1) >> 3) & 0x1FFFFFFFFFFFFFF8LL)) = 0;
    else
      *v10 = 0;
  }
  v11 = v3 >> 3;
  v12 = v3 & 0x3F;
  v13 = (v10 + (v11 & 0x1FFFFFFFFFFFFFF8LL));
  if ( v6 == v12 )
  {
    v14 = v7 - v6 + v8;
    if ( v14 >= 1 )
    {
      if ( v6 )
      {
        if ( v14 >= (64 - v6) )
          v15 = (64 - v6);
        else
          v15 = v7 - v6 + v8;
        v16 = *v4++;
        v17 = 0xFFFFFFFFFFFFFFFFLL >> (64 - v6 - v15);
        v14 -= v15;
        v18 = v15 + v6;
        *v13 = *v13 & ~(v17 & (-1LL << v6)) | v16 & v17 & (-1LL << v6);
        v13 += v18 / 64;
        LODWORD(v6) = v18 % 64;
      }
      if ( v14 >= 0 )
        v19 = v14;
      else
        v19 = v14 + 63;
      result = __memmove(v13, v4, 8 * (v19 >> 6));
      v13 += v19 >> 6;
      if ( (v14 - (v19 & 0xFFFFFFFFFFFFFFC0LL)) >= 1 )
      {
        LODWORD(v6) = v14 - (v19 & 0xFFFFFFC0);
        *v13 = *v13 & ~(0xFFFFFFFFFFFFFFFFLL >> ((v19 & 0xC0u) - v14))
             | v4[v19 >> 6] & (0xFFFFFFFFFFFFFFFFLL >> ((v19 & 0xC0u) - v14));
      }
    }
    v20 = v13;
    v21 = v6;
  }
  else
  {
    v25 = v7;
    v26 = v4;
    v27 = v6;
    v24 = v5;
    v22 = v10 + (v11 & 0x1FFFFFFFFFFFFFF8LL);
    v23 = v12;
    return std::__copy_unaligned<std::vector<bool>,false>(&v26, &v24, &v22, &v20);
  }
  return result;
}

//----- (00000000009E7774) ----------------------------------------------------
void __fastcall std::vector<bool>::reserve(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // x21
  unsigned __int64 v4; // x9
  void *v5; // x0
  __int64 v6; // x8
  __int128 v7; // q0
  unsigned __int64 v8; // x9
  __int128 v9; // [xsp+0h] [xbp-60h] BYREF
  unsigned __int64 v10; // [xsp+10h] [xbp-50h]
  __int64 v11; // [xsp+18h] [xbp-48h] BYREF
  int v12; // [xsp+20h] [xbp-40h]
  __int64 v13; // [xsp+28h] [xbp-38h] BYREF
  int v14; // [xsp+30h] [xbp-30h]
  __int64 v15; // [xsp+38h] [xbp-28h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 > a1[2] << 6 )
  {
    v10 = 0;
    v9 = 0u;
    if ( (a2 & 0x8000000000000000LL) != 0 )
      __abort();
    v2 = ((a2 - 1) >> 6) + 1;
    v9 = ___Znwm(8 * v2);
    v4 = a1[1];
    v13 = *a1;
    v14 = 0;
    v10 = v2;
    v11 = v13 + ((v4 >> 3) & 0x1FFFFFFFFFFFFFF8LL);
    v12 = v4 & 0x3F;
    std::vector<bool>::__construct_at_end<std::__bit_iterator<std::vector<bool>,false,0ul>>(&v9, &v13, &v11);
    v6 = a1[1];
    v7 = v9;
    *&v9 = *a1;
    v5 = v9;
    *(&v9 + 1) = v6;
    *a1 = v7;
    v8 = a1[2];
    a1[2] = v10;
    v10 = v8;
    if ( v5 )
      ___ZdlPv(v5);
  }
}

//----- (0000000000A40C68) ----------------------------------------------------
_QWORD *__fastcall std::vector<bool>::resize(_QWORD *result, unsigned __int64 a2, char a3)
{
  unsigned __int64 v3; // x8
  _QWORD *v4; // x21
  __int64 v5; // x9
  unsigned __int64 v6; // x20
  __int64 v8; // x22
  __int64 v9; // x23
  unsigned __int64 v10; // x1
  _QWORD *v11; // x0
  unsigned __int64 v12; // x8
  __int64 v13; // x2
  void *v14; // x0
  __int64 v15; // x8
  __int128 v16; // q0
  __int64 v17; // x9
  __int64 v18; // [xsp+0h] [xbp-80h] BYREF
  int v19; // [xsp+8h] [xbp-78h]
  __int64 v20; // [xsp+10h] [xbp-70h] BYREF
  int v21; // [xsp+18h] [xbp-68h]
  __int128 v22; // [xsp+20h] [xbp-60h] BYREF
  __int64 v23; // [xsp+30h] [xbp-50h]
  __int64 v24; // [xsp+40h] [xbp-40h] BYREF
  int v25; // [xsp+48h] [xbp-38h]

  v3 = result[1];
  v4 = result;
  if ( v3 >= a2 )
  {
    result[1] = a2;
  }
  else
  {
    v5 = result[2];
    v6 = a2 - v3;
    if ( v5 << 6 < a2 - v3 || v3 > (v5 << 6) - (a2 - v3) )
    {
      v23 = 0;
      v22 = 0u;
      if ( (a2 & 0x8000000000000000LL) != 0 )
        __abort();
      if ( (v5 << 6) > 0x3FFFFFFFFFFFFFFELL )
      {
        v10 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else if ( v5 << 7 >= ((a2 + 63) & 0xFFFFFFFFFFFFFFC0LL) )
      {
        v10 = v5 << 7;
      }
      else
      {
        v10 = (a2 + 63) & 0xFFFFFFFFFFFFFFC0LL;
      }
      std::vector<bool>::reserve(&v22, v10);
      v11 = *v4;
      v12 = v4[1];
      v13 = *v4 + ((v12 >> 3) & 0x1FFFFFFFFFFFFFF8LL);
      *(&v22 + 1) = v12 + v6;
      v24 = v22;
      v25 = 0;
      std::__copy_aligned<std::vector<bool>,true>(v11, 0, v13, v12 & 0x3F, &v24, &v20);
      v15 = v4[1];
      v16 = v22;
      v9 = v20;
      LODWORD(v8) = v21;
      *&v22 = *v4;
      v14 = v22;
      *(&v22 + 1) = v15;
      *v4 = v16;
      v17 = v4[2];
      v4[2] = v23;
      v23 = v17;
      if ( v14 )
        ___ZdlPv(v14);
    }
    else
    {
      v8 = result[1] & 0x3FLL;
      v9 = *result + ((v3 >> 3) & 0x1FFFFFFFFFFFFFF8LL);
      result[1] = a2;
    }
    v18 = v9;
    v19 = v8;
    return std::fill_n<std::vector<bool>>(&v18, v6, a3 & 1);
  }
  return result;
}
