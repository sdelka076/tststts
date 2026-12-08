//
// Group: lzhamsearch_accelerator
// Total functions: 13
//

//----- (00000000001C0CA0) ----------------------------------------------------
__int64 __fastcall lzham::search_accelerator::find_matches(__int64 a1, int a2, char a3)
{
  __int64 v3; // x8

  v3 = *(*(a1 + 104) + 8LL * (*(a1 + 28) + a2 - *(a1 + 168)));
  if ( v3 == -2 )
    return 0;
  if ( v3 == -1 )
  {
    if ( (a3 & 1) != 0 )
    {
      while ( 1 )
        ;
    }
    while ( 1 )
      ;
  }
  return *(a1 + 88) + 6LL * *(*(a1 + 104) + 8LL * (*(a1 + 28) + a2 - *(a1 + 168)));
}
// 1C0CE8: conditional instruction was optimized away because w8.4<FFFFFFFEu
// 1C0CF4: conditional instruction was optimized away because w8.4<FFFFFFFEu

//----- (00000000002BC53C) ----------------------------------------------------
__int64 __fastcall lzham::search_accelerator::init(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        unsigned int a8)
{
  unsigned int v8; // w9
  __int64 v9; // x8
  int v10; // w8
  int v11; // w9
  unsigned int v12; // w21
  int v15; // w8
  unsigned int v16; // w8
  size_t v17; // x2
  void *v19; // x0

  if ( a8 >= 0x80 )
    v8 = 128;
  else
    v8 = a8;
  *(a1 + 188) = a7 & 1;
  if ( a4 )
    v9 = a3;
  else
    v9 = 0;
  *a1 = a2;
  *(a1 + 8) = v9;
  if ( v9 )
    v10 = a4;
  else
    v10 = 0;
  *(a1 + 176) = 0;
  *(a1 + 180) = v8;
  if ( v8 >= a6 )
    v8 = a6;
  *(a1 + 36) = 0;
  *(a1 + 20) = a5;
  *(a1 + 24) = a5 - 1;
  *(a1 + 28) = 0;
  *(a1 + 168) = 0;
  *(a1 + 16) = v10;
  *(a1 + 184) = v8;
  *(a1 + 200) = 0;
  if ( a5 >= 0x10000 )
    v11 = 0x10000;
  else
    v11 = a5;
  v12 = v11 + a5;
  if ( *(a1 + 52) < v11 + a5
    && (lzham::elemental_vector::increase_capacity(
          a1 + 40,
          v12,
          *(a1 + 48) + 1 == v12,
          1,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) == 0 )
  {
    return 0;
  }
  v15 = *(a1 + 70);
  *(a1 + 48) = v12;
  if ( !v15
    && (lzham::elemental_vector::increase_capacity(
          a1 + 56,
          0x10000u,
          *(a1 + 64) == 0xFFFF,
          4,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) == 0 )
  {
    return 0;
  }
  v16 = *(a1 + 84);
  *(a1 + 64) = 0x10000;
  if ( v16 >= a5 )
  {
    v17 = 0x40000;
    goto LABEL_24;
  }
  if ( (lzham::elemental_vector::increase_capacity(
          a1 + 72,
          a5,
          *(a1 + 80) + 1 == a5,
          8,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) == 0 )
    return 0;
  v17 = (4 * *(a1 + 64));
LABEL_24:
  v19 = *(a1 + 56);
  *(a1 + 80) = a5;
  __memset(v19, 0, v17);
  return 1;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000032A7DC) ----------------------------------------------------
// Alternative name is '_ZN5lzham18search_acceleratorC1Ev'
long double __fastcall lzham::search_accelerator::search_accelerator(__int64 a1)
{
  long double result; // q0

  *(a1 + 173) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *&result = 0u;
  return result;
}

//----- (0000000000455804) ----------------------------------------------------
__int64 __fastcall lzham::search_accelerator::add_bytes_begin(__int64 a1, unsigned int a2, void *a3)
{
  __int64 v4; // x21
  __int64 v6; // x8
  unsigned int v7; // w9
  unsigned int v8; // w8

  v4 = (*(a1 + 24) & *(a1 + 28));
  __memcpy((*(a1 + 40) + v4), a3, a2);
  v6 = *(a1 + 20);
  if ( v6 >= 0x10000 )
    v7 = 0x10000;
  else
    v7 = *(a1 + 20);
  if ( v4 < v7 )
    __memcpy((*(a1 + 40) + v6), *(a1 + 40), v7);
  v8 = *(a1 + 20) - a2;
  if ( *(a1 + 36) < v8 )
    v8 = *(a1 + 36);
  *(a1 + 32) = a2;
  *(a1 + 36) = v8;
  *(a1 + 192) = 0;
  return lzham::search_accelerator::find_all_matches(a1, a2);
}

//----- (000000000058CC5C) ----------------------------------------------------
_DWORD *__fastcall lzham::search_accelerator::advance_bytes(_DWORD *result, int a2)
{
  int v2; // w9
  int v3; // w10

  v2 = result[8] - a2;
  v3 = result[9] + a2;
  result[7] += a2;
  result[8] = v2;
  result[9] = v3;
  return result;
}

//----- (0000000000590238) ----------------------------------------------------
char *__fastcall lzham::search_accelerator::reset(char *result)
{
  int v1; // w8
  char *v2; // x19
  int v3; // w8

  *(result + 9) = 0;
  *(result + 44) = 0;
  *(result + 28) = 0;
  *(result + 21) = 0;
  *(result + 25) = 0;
  v1 = *(result + 16);
  v2 = result;
  if ( v1 )
    result = __memset(*(result + 7), 0, (4 * v1));
  v3 = *(v2 + 36);
  if ( v3 )
    return __memset(*(v2 + 17), 0, (4 * v3));
  return result;
}

//----- (00000000005C2520) ----------------------------------------------------
__int64 __fastcall lzham::search_accelerator::find_all_matches(__int64 a1, unsigned int a2)
{
  unsigned int v4; // w21
  unsigned int v5; // w8
  void *v6; // x0
  int v7; // w9
  _QWORD *v8; // x21
  void *v9; // x0
  unsigned int v10; // w8
  unsigned __int8 *v11; // x9
  int v12; // w10
  unsigned __int8 *v13; // x9
  int v14; // w13
  int v15; // t1
  int v16; // w11
  int v17; // w12
  __int64 v18; // x13
  __int64 v20; // x21
  __int64 i; // x20

  v4 = *(a1 + 180) * a2;
  if ( *(a1 + 100) < v4
    && (lzham::elemental_vector::increase_capacity(
          a1 + 88,
          v4,
          *(a1 + 96) + 1 == v4,
          6,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) == 0 )
  {
    return 0;
  }
  v5 = *(a1 + 116);
  *(a1 + 96) = v4;
  if ( v5 < a2
    && (lzham::elemental_vector::increase_capacity(
          a1 + 104,
          a2,
          *(a1 + 112) + 1 == a2,
          8,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) == 0 )
  {
    return 0;
  }
  v6 = *(a1 + 104);
  *(a1 + 112) = a2;
  __memset(v6, 255, 8 * a2);
  v7 = *(a1 + 36);
  *(a1 + 168) = *(a1 + 28);
  *(a1 + 172) = a2;
  *(a1 + 176) = v7;
  *(a1 + 192) = 0;
  if ( *(a1 + 8) )
  {
    v8 = (a1 + 120);
    if ( *(a1 + 134)
      || (lzham::elemental_vector::increase_capacity(
            a1 + 120,
            0x10000u,
            *(a1 + 128) == 0xFFFF,
            1,
            0,
            &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
        & 1) != 0 )
    {
      v9 = *(a1 + 120);
      *(a1 + 128) = 0x10000;
      __memset(v9, 255, 0x10000u);
      if ( a2 >= 3 )
      {
        v10 = a2 - 2;
        if ( (a2 - 2) >= 1 )
        {
          v11 = (*(a1 + 40) + (*(a1 + 24) & *(a1 + 28)));
          v12 = v11[1];
          v15 = *v11;
          v13 = v11 + 2;
          v14 = v15;
          v16 = 0;
          do
          {
            v17 = *v13;
            v18 = (v14 | (v12 << 8)) ^ (16 * v17);
            if ( *(*v8 + v18) == 255 )
            {
              *(*v8 + v18) = v16;
              if ( v16 + 1 == *(a1 + 16) )
                v16 = 0;
              else
                ++v16;
            }
            --v10;
            ++v13;
            v14 = v12;
            v12 = v17;
          }
          while ( v10 );
        }
      }
      *(a1 + 200) = 0;
      v20 = *(a1 + 16);
      if ( v20 )
      {
        for ( i = 0; i != v20; ++i )
          lzham::search_accelerator::find_all_matches_callback(a1, i);
      }
      return lzham::search_accelerator::find_len2_matches(a1);
    }
    return 0;
  }
  lzham::search_accelerator::find_all_matches_callback(a1, 0);
  *(a1 + 200) = 0;
  return lzham::search_accelerator::find_len2_matches(a1);
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000065B3B4) ----------------------------------------------------
__int64 __fastcall lzham::search_accelerator::get_len2_match(__int64 a1, int a2)
{
  int v3; // w10
  __int64 v4; // x9
  __int64 result; // x0
  __int64 v6; // x11
  __int64 v7; // x8
  __int64 v8; // x10
  __int64 v9; // x11
  unsigned __int8 *v10; // x9
  unsigned __int8 *v11; // x8

  if ( (*(a1 + 172) - a2) < 2 )
    return 0;
  v3 = *(a1 + 28) + a2;
  v4 = *(*(a1 + 152) + 4LL * (v3 - *(a1 + 168)));
  result = (v3 - v4);
  if ( (result - 1) > 0x7FE )
    return 0;
  if ( result > *(a1 + 36) + a2 )
    return 0;
  v6 = *(a1 + 24);
  v7 = *(a1 + 40);
  v8 = v6 & v3;
  v9 = v6 & v4;
  v10 = (v7 + v8);
  v11 = (v7 + v9);
  if ( *v10 != *v11 || v10[1] != v11[1] )
    return 0;
  return result;
}

//----- (000000000071B2F8) ----------------------------------------------------
__int64 __fastcall lzham::search_accelerator::find_len2_matches(__int64 a1)
{
  _QWORD *v2; // x20
  char v3; // w8
  __int64 result; // x0
  unsigned int v5; // w8
  unsigned int v6; // w8
  unsigned int v7; // w21
  __int64 *v8; // x20
  int v9; // w13
  __int64 v10; // x10
  __int64 v11; // x11
  __int64 v12; // x8
  __int64 v13; // x9
  int v14; // w12
  __int64 v15; // x13

  if ( !*(a1 + 144) )
  {
    v2 = (a1 + 136);
    if ( *(a1 + 148) > 0xFFFu )
    {
      v5 = 0;
    }
    else
    {
      v3 = lzham::elemental_vector::increase_capacity(
             a1 + 136,
             0x1000u,
             0,
             4,
             0,
             &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
      result = 0;
      if ( (v3 & 1) == 0 )
        return result;
      v5 = *(a1 + 144);
    }
    __memset((*v2 + 4LL * v5), 0, 4LL * (4096 - v5));
    *(a1 + 144) = 4096;
  }
  v6 = *(a1 + 160);
  v7 = *(a1 + 32);
  v8 = (a1 + 152);
  if ( v6 < v7 )
  {
    if ( *(a1 + 164) < v7 )
    {
      if ( (lzham::elemental_vector::increase_capacity(
              a1 + 152,
              v7,
              v6 + 1 == v7,
              4,
              0,
              &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
          & 1) == 0 )
        return 0;
      v6 = *(a1 + 160);
    }
    __memset((*v8 + 4LL * v6), 0, 4LL * (v7 - v6));
    *(a1 + 160) = v7;
    v7 = *(a1 + 32);
  }
  v9 = v7 - 1;
  if ( (v7 - 1) <= 0 )
  {
    v12 = *v8;
  }
  else
  {
    v10 = *(a1 + 40);
    v11 = *(a1 + 136);
    v12 = *(a1 + 152);
    v13 = 0;
    v14 = *(a1 + 24) & *(a1 + 28);
    do
    {
      v15 = 4 * (*(v10 + (v14 + v13)) ^ (16LL * *(v10 + (v14 + v13 + 1))));
      *(v12 + 4 * v13) = *(v11 + v15);
      *(v11 + v15) = v13++ + *(a1 + 28);
      v9 = *(a1 + 32) - 1;
    }
    while ( v13 < v9 );
  }
  result = 1;
  *(v12 + 4LL * v9) = 0;
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (0000000000724978) ----------------------------------------------------
void *__fastcall lzham::search_accelerator::find_all_matches_callback(void *result, int a2)
{
  unsigned int v2; // w21
  unsigned int v3; // w22
  char *v4; // x19
  __int64 v5; // x24
  unsigned int v6; // w23
  __int64 v7; // x8
  unsigned int v8; // w9
  int v9; // w8
  int v10; // w12
  unsigned __int64 *v12; // x25
  __int64 v13; // x9
  int v14; // w13
  unsigned int v15; // w8
  __int64 v16; // x10
  __int64 v17; // x11
  __int64 v18; // x10
  unsigned __int64 v19; // x8
  unsigned int v20; // w16
  __int64 v21; // x11
  int v22; // w15
  __int64 v23; // x12
  unsigned int v24; // w14
  unsigned int *v25; // x13
  unsigned int *v26; // x10
  unsigned int v27; // w17
  bool v28; // zf
  unsigned int v29; // w4
  bool v30; // cf
  int v31; // w5
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  int v35; // w6
  unsigned __int64 v36; // x7
  __int64 v37; // x30
  __int64 v38; // x20
  unsigned int v39; // w9
  unsigned int v40; // w9
  unsigned __int64 v41; // x10
  unsigned __int64 v42; // x20
  unsigned __int64 *v43; // x8
  int v44; // w8
  unsigned __int64 *v45; // x10
  unsigned __int64 *v46; // x8
  unsigned __int64 v47; // x9
  int v48; // [xsp+18h] [xbp-668h]
  int v49; // [xsp+1Ch] [xbp-664h]
  int v50; // [xsp+20h] [xbp-660h]
  int v51; // [xsp+24h] [xbp-65Ch]
  _WORD v52[772]; // [xsp+28h] [xbp-658h] BYREF

  v2 = *(result + 42);
  v3 = *(result + 43);
  v4 = result;
  if ( v3 < 2 )
  {
    if ( !v3 )
      goto LABEL_87;
    v44 = 1;
  }
  else
  {
    if ( v3 != 2 )
    {
      v5 = *(result + 5);
      v6 = *(result + 44);
      v7 = *(result + 6) & v2;
      v8 = v7 + 1;
      v9 = *(v5 + v7);
      v10 = *(v5 + v8);
      v12 = (result + 192);
      while ( 1 )
      {
        v13 = *(v4 + 6) & v2;
        v14 = *(v5 + (v13 + 2));
        v15 = (v9 | (v10 << 8)) ^ (16 * v14);
        if ( !*(v4 + 32) )
          break;
        v16 = v15;
        if ( *(*(v4 + 15) + v15) == a2 )
          goto LABEL_9;
LABEL_4:
        --v3;
        ++v2;
        ++v6;
        v9 = v10;
        v10 = v14;
        if ( v3 <= 2 )
          goto LABEL_81;
      }
      v16 = v15;
LABEL_9:
      v48 = *(v5 + (v13 + 2));
      v49 = v10;
      v17 = *(v4 + 7);
      v18 = 4 * v16;
      v19 = v52;
      v20 = *(v17 + v18);
      *(v17 + v18) = v2;
      v21 = *(v4 + 9);
      v22 = *(v4 + 45);
      v23 = v5 + v13;
      if ( v3 >= 0x101 )
        v24 = 257;
      else
        v24 = v3;
      v25 = (v21 + 8 * v13);
      v26 = v25 + 1;
      v27 = 2;
      while ( 1 )
      {
        v29 = v2 - v20;
        v30 = v22-- != 0;
        result = v30;
        if ( v29 >= v6 || !result || !v29 )
          break;
        v31 = *(v4 + 6);
        v32 = v31 & v20;
        result = (v21 + 8LL * v32);
        v33 = v5 + v32;
        v34 = 0;
        while ( *(v33 + v34) == *(v23 + v34) )
        {
          if ( ++v34 >= v24 )
          {
            v35 = 0;
            if ( v34 <= v27 )
              goto LABEL_25;
LABEL_32:
            *v19 = v29;
            *(v19 + 4) = v34 - 2;
            v19 += 6LL;
            if ( v34 == v24 )
            {
              *v25 = *result;
              v39 = *(result + 1);
              goto LABEL_70;
            }
            v27 = v34;
            goto LABEL_66;
          }
        }
        v35 = 1;
        if ( v34 > v27 )
          goto LABEL_32;
LABEL_25:
        if ( v4[188] )
        {
          *v19 = v29;
          *(v19 + 4) = v34 - 2;
          v19 += 6LL;
          goto LABEL_66;
        }
        if ( v27 >= 3 && v27 == v34 )
        {
          v36 = *(v19 - 6);
          if ( v36 > 0xFFF )
          {
            if ( v36 >> 20 )
            {
              if ( HIBYTE(*(v19 - 6)) )
              {
                if ( v36 >> 25 )
                {
                  if ( v36 >> 26 )
                    v37 = ((v36 - 0x4000000) >> 25) + 52;
                  else
                    v37 = ((v36 - 0x2000000) >> 24) + 50;
                }
                else
                {
                  v37 = ((v36 - 0x1000000) >> 23) + 48;
                }
              }
              else
              {
                v37 = lzham::CLZBase::m_slot_tab2[v36 >> 16];
              }
            }
            else
            {
              v37 = lzham::CLZBase::m_slot_tab1[v36 >> 11];
            }
          }
          else
          {
            v37 = lzham::CLZBase::m_slot_tab0[v36];
          }
          v50 = *&lzham::CLZDecompBase::m_lzx_position_base[4 * v37];
          v51 = *&lzham::CLZDecompBase::m_lzx_position_extra_mask[4 * v37];
          if ( v29 > 0xFFF )
          {
            if ( v29 >> 20 )
            {
              if ( HIBYTE(v29) )
              {
                if ( v29 >> 25 )
                {
                  if ( v29 >> 26 )
                  {
                    v38 = ((v29 - 0x4000000) >> 25) + 52;
                    if ( v38 >= v37 )
                      goto LABEL_45;
                  }
                  else
                  {
                    v38 = ((v29 - 0x2000000) >> 24) + 50;
                    if ( v38 >= v37 )
                      goto LABEL_45;
                  }
                }
                else
                {
                  v38 = ((v29 - 0x1000000) >> 23) + 48;
                  if ( v38 >= v37 )
                    goto LABEL_45;
                }
              }
              else
              {
                v38 = lzham::CLZBase::m_slot_tab2[v29 >> 16];
                if ( v38 >= v37 )
                  goto LABEL_45;
              }
            }
            else
            {
              v38 = lzham::CLZBase::m_slot_tab1[v29 >> 11];
              if ( v38 >= v37 )
                goto LABEL_45;
            }
          }
          else
          {
            v38 = lzham::CLZBase::m_slot_tab0[v29];
            if ( v38 >= v37 )
            {
LABEL_45:
              if ( (v38 < 8
                 || v38 != v37
                 || (*&lzham::CLZDecompBase::m_lzx_position_extra_mask[4 * v38]
                   & (v29 - *&lzham::CLZDecompBase::m_lzx_position_base[4 * v38])
                   & 0xFu) >= (v51 & (v36 - v50) & 0xFu))
                && (v38 > v37
                 || ((v35 ^ 1) & 1) != 0
                 || lzham::g_hamming_dist[*(v33 + v27) ^ *(v23 + v27)] >= lzham::g_hamming_dist[*(v5
                                                                                                + ((v27 + v13 - v36)
                                                                                                 & v31))
                                                                                              ^ *(v23 + v27)]) )
              {
                goto LABEL_66;
              }
            }
          }
          *(v19 - 6) = v29;
        }
LABEL_66:
        if ( *(v33 + v34) >= *(v23 + v34) )
        {
          *v26 = v20;
          v26 = (v21 + 8LL * v32);
        }
        else
        {
          *v25 = v20;
          v25 = (v21 + 8 * v32 + 4);
          result = v25;
        }
        v28 = *result == v20;
        v20 = *result;
        if ( v28 )
          goto LABEL_71;
      }
      v39 = 0;
      *v25 = 0;
LABEL_70:
      *v26 = v39;
LABEL_71:
      v40 = -1431655765 * ((v19 - v52) >> 1);
      if ( v40 )
      {
        *(v19 - 6) |= 0x80000000;
        LODWORD(v19) = *(v4 + 46);
        if ( v19 <= v40 )
          v19 = v19;
        else
          v19 = v40;
        do
          v41 = __ldaxr(v12);
        while ( __stlxr(v41 + v19, v12) );
        v42 = v41;
        result = __memcpy((*(v4 + 11) + 6LL * v41), &v52[3 * (v40 - v19)], 6 * v19);
      }
      else
      {
        v42 = -2;
      }
      v14 = v48;
      v10 = v49;
      v43 = (*(v4 + 13) + 8LL * (v2 - *(v4 + 42)));
      do
        __ldaxr(v43);
      while ( __stlxr(v42, v43) );
      goto LABEL_4;
    }
LABEL_81:
    v44 = 2;
  }
  do
  {
    *(*(v4 + 9) + 8LL * (*(v4 + 6) & v2)) = 0;
    v45 = (*(v4 + 13) + 8LL * (v2 - *(v4 + 42)));
    do
      __ldaxr(v45);
    while ( __stlxr(0xFFFFFFFFFFFFFFFELL, v45) );
    --v44;
    ++v2;
  }
  while ( v44 );
LABEL_87:
  v46 = (v4 + 200);
  do
    v47 = __ldaxr(v46);
  while ( __stlxr(v47 + 1, v46) );
  return result;
}
// 724AC0: conditional instruction was optimized away because w14.4 is in (3..101)
// DA4C8E: using guessed type unsigned __int8 lzham::g_hamming_dist[256];
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DFE468: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_extra_mask[512];
// E05A14: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab1[512];
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];

//----- (0000000000867104) ----------------------------------------------------
__int64 __fastcall lzham::search_accelerator::flush(__int64 result)
{
  *(result + 36) = 0;
  return result;
}

//----- (0000000000889BE0) ----------------------------------------------------
__int64 __fastcall lzham::search_accelerator::get_max_add_bytes(__int64 a1)
{
  return *(a1 + 20) - ((*(a1 + 20) - 1) & *(a1 + 28));
}

//----- (0000000000A26768) ----------------------------------------------------
lzham *__fastcall lzham::search_accelerator::~search_accelerator(_QWORD *a1)
{
  lzham *v2; // x0
  lzham *v3; // x0
  lzham *v4; // x0
  lzham *v5; // x0
  lzham *v6; // x0
  lzham *v7; // x0
  lzham *v8; // x0
  lzham *result; // x0

  v2 = a1[19];
  if ( v2 )
    lzham::lzham_free(v2);
  v3 = a1[17];
  if ( v3 )
    lzham::lzham_free(v3);
  v4 = a1[15];
  if ( v4 )
    lzham::lzham_free(v4);
  v5 = a1[13];
  if ( v5 )
    lzham::lzham_free(v5);
  v6 = a1[11];
  if ( v6 )
    lzham::lzham_free(v6);
  v7 = a1[9];
  if ( v7 )
    lzham::lzham_free(v7);
  v8 = a1[7];
  if ( v8 )
    lzham::lzham_free(v8);
  result = a1[5];
  if ( result )
    return lzham::lzham_free(result);
  return result;
}
