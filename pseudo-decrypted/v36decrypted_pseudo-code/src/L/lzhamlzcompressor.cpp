//
// Group: lzhamlzcompressor
// Total functions: 25
//

//----- (00000000001C0700) ----------------------------------------------------
// Alternative name is '_ZN5lzham12lzcompressorC1Ev'
long double __fastcall lzham::lzcompressor::lzcompressor(__int64 a1)
{
  _OWORD *v2; // x21
  __int64 v3; // x20
  __int64 v4; // x8
  long double result; // q0

  *(a1 + 24) = xmmword_B99610;
  v2 = (a1 + 520);
  *(a1 + 16) = 0;
  *(a1 + 40) = 0;
  *(a1 + 64) = 0;
  *(a1 + 96) = 0;
  v3 = a1 + 6444400;
  *(a1 + 48) = 0u;
  *(a1 + 88) = -1;
  lzham::search_accelerator::search_accelerator(a1 + 104);
  lzham::symbol_codec::symbol_codec(a1 + 312);
  *(a1 + 512) = 0;
  *(a1 + 496) = 0u;
  *v2 = xmmword_B99620;
  *(a1 + 3128) = 0;
  *(a1 + 3136) = 0u;
  *(a1 + 3152) = xmmword_B99620;
  *(a1 + 3176) = 0u;
  *(a1 + 3168) = 0;
  v2[167] = xmmword_B99620;
  *(a1 + 3208) = 0;
  *(a1 + 3216) = 0u;
  *(a1 + 3232) = xmmword_B99620;
  *(a1 + 3248) = 0u;
  *(a1 + 3264) = 0;
  v2[172] = xmmword_B99620;
  *(a1 + 3288) = 0u;
  *(a1 + 3304) = 0;
  *(a1 + 3312) = xmmword_B99620;
  *(a1 + 3344) = 0;
  *(a1 + 3328) = 0u;
  v2[177] = xmmword_B99620;
  *(a1 + 3368) = 0u;
  *(a1 + 3384) = 0;
  v4 = a1 + 3448;
  *(a1 + 3392) = xmmword_B99620;
  *(a1 + 3408) = 0u;
  *(a1 + 3424) = 0;
  v2[182] = xmmword_B99620;
  do
  {
    *v4 = 0;
    *(v4 + 8) = 0;
    *(v4 + 16) = 0;
    *(v4 + 24) = xmmword_B99620;
    v4 += 40;
  }
  while ( v4 != a1 + 13768 );
  lzham::lzcompressor::coding_stats::clear(a1 + 480);
  *(a1 + 13813) = 0u;
  *(a1 + 13784) = 0u;
  *(a1 + 13800) = 0u;
  lzham::lzcompressor::state::state(a1 + 13832);
  lzham::lzcompressor::state::state(a1 + 15032);
  *(a1 + 16232) = 0;
  lzham::lzcompressor::state::state(a1 + 16248);
  *(a1 + 730384) = 0u;
  *(a1 + 730408) = 0u;
  lzham::lzcompressor::state::state(a1 + 730488);
  *(a1 + 1444624) = 0u;
  *(a1 + 1444648) = 0u;
  lzham::lzcompressor::state::state(a1 + 1444728);
  *(a1 + 2158864) = 0u;
  *(a1 + 2158888) = 0u;
  lzham::lzcompressor::state::state(a1 + 2158968);
  *(a1 + 2873104) = 0u;
  *(a1 + 2873128) = 0u;
  lzham::lzcompressor::state::state(a1 + 2873208);
  *(a1 + 3587344) = 0u;
  *(a1 + 3587368) = 0u;
  lzham::lzcompressor::state::state(a1 + 3587448);
  *(a1 + 4301584) = 0u;
  *(a1 + 4301608) = 0u;
  lzham::lzcompressor::state::state(a1 + 4301688);
  *(a1 + 5015824) = 0u;
  *(a1 + 5015848) = 0u;
  lzham::lzcompressor::state::state(a1 + 5015928);
  *(a1 + 5730064) = 0u;
  *(a1 + 5730088) = 0u;
  lzham::lzcompressor::state::state(a1 + 5730168);
  *(a1 + 6444304) = 0u;
  *(a1 + 6444328) = 0u;
  *v3 = 0;
  *(v3 + 108) = 0;
  *(v3 + 112) = 0;
  *&result = 0u;
  return result;
}
// B99610: using guessed type __int128 xmmword_B99610;
// B99620: using guessed type __int128 xmmword_B99620;

//----- (00000000001C4F1C) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::flush(__int64 a1, int a2)
{
  char v2; // w21
  unsigned int v4; // w23
  __int64 v7; // x25
  unsigned int v8; // w24
  unsigned int max_add_bytes; // w0
  unsigned int v10; // w22
  char v11; // w0
  unsigned int v12; // w8
  int v13; // w8

  if ( *(a1 + 13828) )
  {
LABEL_2:
    v2 = 0;
  }
  else
  {
    v4 = *(a1 + 13792);
    if ( v4 )
    {
      v7 = *(a1 + 13784);
      v8 = 0;
      while ( v4 )
      {
        max_add_bytes = lzham::search_accelerator::get_max_add_bytes(a1 + 104);
        if ( max_add_bytes >= v4 )
          v10 = v4;
        else
          v10 = max_add_bytes;
        v11 = lzham::lzcompressor::compress_block_internal(a1, (v7 + v8), v10);
        if ( (v11 & 1) != 0 )
          v12 = v10;
        else
          v12 = 0;
        v8 += v12;
        v4 -= v12;
        if ( (v11 & 1) == 0 )
        {
          v13 = 0;
          if ( *(a1 + 13792) )
            goto LABEL_15;
          goto LABEL_18;
        }
      }
      v13 = 1;
      if ( *(a1 + 13792) )
      {
LABEL_15:
        v2 = 0;
        *(a1 + 13792) = 0;
        if ( (v13 & 1) == 0 )
          return v2 & 1;
        goto LABEL_19;
      }
LABEL_18:
      if ( !v13 )
        goto LABEL_2;
    }
LABEL_19:
    v2 = lzham::lzcompressor::send_sync_block(a1, a2);
    if ( a2 == 3 )
    {
      lzham::search_accelerator::flush(a1 + 104);
      lzham::lzcompressor::state::reset(a1 + 15032);
    }
  }
  return v2 & 1;
}

//----- (0000000000222D7C) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::greedy_parse(__int64 a1, __int64 a2)
{
  unsigned int v2; // w20
  unsigned int v3; // w26
  __int64 v4; // x21
  char v7; // w8
  __int64 result; // x0
  __int64 v9; // x22
  int v10; // w8
  __int64 v11; // x23
  unsigned int v12; // w27
  unsigned int v13; // w8
  _DWORD *v14; // x1
  __int64 v15; // x11
  __int64 v16; // x8
  unsigned int v17; // w8
  unsigned int v18; // w5
  unsigned int v19; // w0
  unsigned int v20; // w8
  __int64 v21; // x28
  unsigned int v22; // w25

  *(a2 + 714194) = 1;
  *(a2 + 714160) = 0;
  v2 = *a2;
  v3 = *(a2 + 4);
  v4 = a2 + 714168;
  v7 = lzham::elemental_vector::increase_capacity(
         a2 + 714168,
         0x180u,
         1,
         24,
         lzham::vector<lzham::lzcompressor::lzpriced_decision>::object_mover,
         &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
  result = 0;
  if ( (v7 & 1) != 0 )
  {
    v9 = a2 + 714144;
    v10 = *(a2 + 714152);
    v11 = a2 + 8;
    if ( v10 )
      *(v9 + 8) = 0;
    v12 = 0;
    v13 = v3;
    if ( v3 )
    {
      while ( 1 )
      {
        if ( v13 >= 0x10000 )
          v18 = 0x10000;
        else
          v18 = v13;
        v19 = lzham::lzcompressor::enumerate_lz_decisions(a1, v2, v11, v4, 1u, v18);
        if ( (v19 & 0x80000000) != 0 )
          return 0;
        v20 = *(v9 + 8);
        v21 = *(v9 + 24);
        v22 = v19;
        if ( v20 >= *(v9 + 12) )
        {
          if ( (lzham::elemental_vector::increase_capacity(
                  v9,
                  v20 + 1,
                  1,
                  12,
                  lzham::vector<lzham::lzcompressor::lzdecision>::object_mover,
                  &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
              & 1) == 0 )
            return 0;
          v20 = *(v9 + 8);
        }
        v14 = (v21 + 24LL * v22);
        v15 = *v14;
        v16 = *v9 + 12LL * v20;
        *(v16 + 8) = v14[2];
        *v16 = v15;
        ++*(v9 + 8);
        lzham::lzcompressor::state_base::partial_advance(v11, v14);
        v17 = *(v21 + 24LL * v22 + 4);
        if ( v17 <= 1 )
          v17 = 1;
        v2 += v17;
        v12 += v17;
        if ( *(v9 + 8) >= *(v9 + 40) )
          break;
        v13 = v3 - v12;
        if ( v3 <= v12 )
          goto LABEL_18;
      }
      *(v9 + 44) = v12;
      *(v9 + 48) = 1;
      return 0;
    }
    else
    {
LABEL_18:
      *(v9 + 44) = v12;
      *(v9 + 50) = 0;
      return 1;
    }
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000026A020) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::parse_job_callback(__int64 a1, unsigned int a2)
{
  __int64 v3; // x1
  __int64 result; // x0
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9

  v3 = a1 + 714240LL * a2 + 16240;
  if ( (*(a1 + 40) & 2) != 0 && *(a1 + 28) == 4 )
    result = lzham::lzcompressor::extreme_parse(a1, v3);
  else
    result = lzham::lzcompressor::optimal_parse(a1, v3);
  v5 = (a1 + 6444400);
  do
    v6 = __ldaxr(v5);
  while ( __stlxr(v6 - 1, v5) );
  return result;
}

//----- (00000000002871A4) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::put_bytes(__int64 a1, char *a2, unsigned int a3)
{
  _BYTE *v3; // x22
  char v4; // w0
  char *v7; // x21
  unsigned int v8; // w20
  __int64 *v9; // x23
  char v10; // w25
  unsigned int v11; // w26
  unsigned int v12; // w1
  unsigned int v13; // w24
  int v14; // w27
  unsigned int max_add_bytes; // w0
  unsigned int v16; // w25
  char v17; // w0
  unsigned int v18; // w8
  __int64 v19; // x27
  unsigned int v20; // w28
  unsigned int v21; // w0
  unsigned int v22; // w25
  char v23; // w0
  unsigned int v24; // w8
  unsigned int v25; // w23
  __int64 v26; // x25
  unsigned int v27; // w24
  unsigned int v28; // w0
  unsigned int v29; // w21
  char v30; // w0
  unsigned int v31; // w8
  int v32; // w8

  v3 = (a1 + 13828);
  if ( *(a1 + 13828) )
  {
LABEL_2:
    v4 = 0;
  }
  else
  {
    v7 = a2;
    if ( a2 )
    {
      v8 = a3;
      if ( a3 )
      {
        v9 = (a1 + 13784);
        v10 = 1;
        while ( 1 )
        {
          v11 = *(a1 + 36);
          v12 = *(a1 + 13792);
          if ( v8 >= v11 - v12 )
            v13 = v11 - v12;
          else
            v13 = v8;
          if ( v13 == v11 )
          {
            v14 = 0;
            while ( v11 )
            {
              max_add_bytes = lzham::search_accelerator::get_max_add_bytes(a1 + 104);
              if ( max_add_bytes >= v11 )
                v16 = v11;
              else
                v16 = max_add_bytes;
              v17 = lzham::lzcompressor::compress_block_internal(a1, &v7[v14], v16);
              if ( (v17 & 1) != 0 )
                v18 = v16;
              else
                v18 = 0;
              v14 += v18;
              v11 -= v18;
              if ( (v17 & 1) == 0 )
                goto LABEL_2;
            }
            v10 = 1;
          }
          else
          {
            if ( v13 )
            {
              if ( (lzham::vector<unsigned char>::insert(a1 + 13784, v12, v7, v13) & 1) == 0 )
                goto LABEL_2;
              v12 = *(a1 + 13792);
              v11 = *(a1 + 36);
            }
            if ( v12 == v11 )
            {
              v19 = *v9;
              v20 = 0;
              while ( v11 )
              {
                v21 = lzham::search_accelerator::get_max_add_bytes(a1 + 104);
                if ( v21 >= v11 )
                  v22 = v11;
                else
                  v22 = v21;
                v23 = lzham::lzcompressor::compress_block_internal(a1, (v19 + v20), v22);
                if ( (v23 & 1) != 0 )
                  v24 = v22;
                else
                  v24 = 0;
                v20 += v24;
                v11 -= v24;
                if ( (v23 & 1) == 0 )
                {
                  v10 = 0;
                  if ( !*(a1 + 13792) )
                    goto LABEL_39;
                  goto LABEL_38;
                }
              }
              v10 = 1;
              if ( !*(a1 + 13792) )
                goto LABEL_39;
LABEL_38:
              *(a1 + 13792) = 0;
            }
LABEL_39:
            if ( (v10 & 1) == 0 )
              goto LABEL_2;
          }
          v8 -= v13;
          v7 += v13;
          if ( !v8 )
            goto LABEL_56;
        }
      }
      v10 = 1;
LABEL_56:
      v4 = v10;
    }
    else
    {
      v25 = *(a1 + 13792);
      if ( v25 )
      {
        v26 = *(a1 + 13784);
        v27 = 0;
        do
        {
          if ( !v25 )
          {
            v32 = 1;
            if ( !*(a1 + 13792) )
              goto LABEL_53;
            goto LABEL_58;
          }
          v28 = lzham::search_accelerator::get_max_add_bytes(a1 + 104);
          if ( v28 >= v25 )
            v29 = v25;
          else
            v29 = v28;
          v30 = lzham::lzcompressor::compress_block_internal(a1, (v26 + v27), v29);
          if ( (v30 & 1) != 0 )
            v31 = v29;
          else
            v31 = 0;
          v27 += v31;
          v25 -= v31;
        }
        while ( (v30 & 1) != 0 );
        v32 = 0;
        if ( !*(a1 + 13792) )
        {
LABEL_53:
          if ( v32 )
            goto LABEL_59;
          v4 = 0;
          goto LABEL_60;
        }
LABEL_58:
        v4 = 0;
        *(a1 + 13792) = 0;
        if ( (v32 & 1) == 0 )
          goto LABEL_60;
      }
LABEL_59:
      v4 = lzham::lzcompressor::send_final_block(a1);
LABEL_60:
      *v3 = 1;
    }
  }
  return v4 & 1;
}
// 287380: masking with 0x1 was optimized away because w25.1 <= 0x1

//----- (00000000002B73F0) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::send_final_block(__int64 a1)
{
  __int64 v1; // x20
  unsigned int v3; // w1
  unsigned int v4; // w3
  __int64 v6; // x11
  __int64 v7; // x10
  int v8; // w8

  v1 = a1 + 312;
  if ( (lzham::symbol_codec::start_encoding(a1 + 312, 0x10u) & 1) == 0
    || (lzham::symbol_codec::encode_bits(v1, 3u, 2u) & 1) == 0
    || (lzham::symbol_codec::encode_align_to_byte(v1) & 1) == 0
    || (lzham::symbol_codec::encode_bits(v1, *(a1 + 96), 0x20u) & 1) == 0
    || (lzham::symbol_codec::stop_encoding(v1, 1) & 1) == 0 )
  {
    return 0;
  }
  v3 = *(a1 + 13808);
  if ( v3 )
  {
    v4 = *(a1 + 392);
    if ( v4 && (lzham::vector<unsigned char>::insert(a1 + 13800, v3, *(a1 + 384), v4) & 1) == 0 )
      return 0;
  }
  else
  {
    v6 = *(a1 + 392);
    v7 = *(a1 + 13800);
    *(a1 + 13800) = *(a1 + 384);
    *(a1 + 384) = v7;
    *(a1 + 392) = 0;
    v8 = *(a1 + 13812);
    *(a1 + 13808) = v6;
    *(a1 + 396) = v8;
  }
  ++*(a1 + 13824);
  return 1;
}

//----- (00000000002E34DC) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::reset(__int64 a1)
{
  lzham::search_accelerator *v1; // x20
  int v3; // w8
  unsigned int v4; // w8
  unsigned int v5; // w22
  unsigned int v6; // w8
  unsigned int v7; // w21

  if ( (*(a1 + 88) & 0x8000000000000000LL) == 0 )
  {
    v1 = (a1 + 104);
    lzham::search_accelerator::reset((a1 + 104));
    lzham::symbol_codec::reset(a1 + 312);
    lzham::lzcompressor::coding_stats::clear(a1 + 480);
    v3 = *(a1 + 13792);
    *(a1 + 88) = 0;
    *(a1 + 96) = 1;
    if ( v3 )
      *(a1 + 13792) = 0;
    if ( *(a1 + 13808) )
      *(a1 + 13808) = 0;
    *(a1 + 13816) = 0;
    *(a1 + 13821) = 0;
    lzham::lzcompressor::state::reset(a1 + 15032);
    *(a1 + 6444508) = 0;
    v4 = *(a1 + 56);
    if ( !v4 )
      return lzham::lzcompressor::send_zlib_header(a1);
    v5 = 0;
    while ( 1 )
    {
      v6 = v4 - v5;
      v7 = v6 >= *(a1 + 36) ? *(a1 + 36) : v6;
      if ( (lzham::search_accelerator::add_bytes_begin(v1, v7, (*(a1 + 48) + v5)) & 1) == 0 )
        break;
      lzham::search_accelerator::add_bytes_end(v1);
      lzham::search_accelerator::advance_bytes(v1, v7);
      v4 = *(a1 + 56);
      v5 += v7;
      if ( v4 <= v5 )
        return lzham::lzcompressor::send_zlib_header(a1);
    }
  }
  return 0;
}
// 87968C: using guessed type _QWORD lzham::search_accelerator::add_bytes_end(lzham::search_accelerator *__hidden this);

//----- (0000000000323BA0) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::compress_block(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // w24
  __int64 v7; // x22
  unsigned int max_add_bytes; // w0
  unsigned int v9; // w23
  char v10; // w0
  unsigned int v11; // w8

  v6 = 0;
  v7 = a1 + 104;
  while ( a3 )
  {
    max_add_bytes = lzham::search_accelerator::get_max_add_bytes(v7);
    if ( max_add_bytes >= a3 )
      v9 = a3;
    else
      v9 = max_add_bytes;
    v10 = lzham::lzcompressor::compress_block_internal(a1, (a2 + v6), v9);
    if ( (v10 & 1) != 0 )
      v11 = v9;
    else
      v11 = 0;
    v6 += v11;
    a3 -= v11;
    if ( (v10 & 1) == 0 )
      return 0;
  }
  return 1;
}

//----- (00000000003A4044) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::get_total_recent_reset_update_rate(__int64 a1)
{
  unsigned __int64 v1; // x9
  unsigned __int64 v2; // x10
  unsigned int v3; // w8
  int v5; // w8
  int v6; // w11
  unsigned __int8 *v7; // x12
  unsigned __int64 v8; // x13
  int v9; // w14
  int v10; // t1
  unsigned __int8 *v11; // x11
  int v12; // t1

  v1 = *(a1 + 6444508);
  if ( !v1 )
    return 0;
  if ( v1 == 1 )
  {
    v2 = 0;
    v3 = 0;
  }
  else
  {
    v2 = v1 & 0xFFFFFFFE;
    v5 = 0;
    v6 = 0;
    v7 = (a1 + 6444441);
    v8 = v2;
    do
    {
      v9 = *(v7 - 16);
      v10 = *v7;
      v7 += 32;
      v8 -= 2LL;
      v5 += v9;
      v6 += v10;
    }
    while ( v8 );
    v3 = v6 + v5;
    if ( v2 == v1 )
      return v3;
  }
  v11 = (a1 + 16 * v2 + 6444425);
  do
  {
    v12 = *v11;
    v11 += 16;
    ++v2;
    v3 += v12;
  }
  while ( v2 < v1 );
  return v3;
}

//----- (00000000004042E4) ----------------------------------------------------
__int64 lzham::lzcompressor::send_configuration()
{
  return 1;
}

//----- (0000000000426B6C) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::enumerate_lz_decisions(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  int v6; // w19
  int v7; // w26
  int v8; // w8
  __int64 v14; // x27
  unsigned int v15; // w25
  int v16; // w8
  __int64 v17; // x27
  unsigned int v18; // w23
  __int64 v19; // x19
  int v20; // w28
  unsigned __int64 v21; // x9
  int v22; // w8
  __int64 v23; // x26
  __int64 v24; // x10
  __int64 v25; // x11
  __int64 v26; // x9
  __int64 v27; // x8
  __int64 v28; // x9
  unsigned int v29; // w8
  __int128 v30; // q0
  __int64 v31; // x8
  unsigned int v32; // w8
  __int64 matches; // x0
  __int64 v34; // x27
  unsigned __int64 v35; // x9
  int v36; // t1
  __int64 v37; // x26
  int v38; // w8
  __int64 v39; // x10
  __int64 v40; // x11
  __int64 v41; // x9
  __int64 v42; // x12
  __int64 v43; // x9
  __int64 v44; // x10
  unsigned int v45; // w8
  __int128 v46; // q0
  __int64 v47; // x8
  unsigned int v48; // w8
  unsigned __int64 v49; // x9
  int v50; // t1
  unsigned int v51; // w26
  int v52; // w8
  unsigned int v53; // w8
  __int128 v54; // q0
  __int64 v55; // x8
  unsigned int v56; // w8
  unsigned int v58; // [xsp+0h] [xbp-A0h]
  unsigned int v59; // [xsp+4h] [xbp-9Ch]
  unsigned __int64 cost; // [xsp+8h] [xbp-98h]
  __int64 v61; // [xsp+10h] [xbp-90h]
  __int128 v63; // [xsp+20h] [xbp-80h] BYREF
  unsigned __int64 v64; // [xsp+30h] [xbp-70h]
  __int128 v65; // [xsp+38h] [xbp-68h] BYREF
  unsigned __int64 v66; // [xsp+48h] [xbp-58h]

  v6 = *(a1 + 128);
  v7 = *(a1 + 132);
  v8 = *(a4 + 8);
  v61 = a1 + 104;
  if ( a5 > 1 )
  {
    v15 = 0;
    if ( v8 )
      *(a4 + 8) = 0;
    cost = -1;
    if ( !a6 )
      return 0;
  }
  else
  {
    if ( v8 != 1 )
    {
      if ( !v8
        && !*(a4 + 12)
        && (lzham::elemental_vector::increase_capacity(
              a4,
              1u,
              1,
              24,
              lzham::vector<lzham::lzcompressor::lzpriced_decision>::object_mover,
              &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
          & 1) == 0 )
      {
        return -1;
      }
      *(a4 + 8) = 1;
    }
    v14 = *a4;
    *(v14 + 4) = 0;
    *(v14 + 8) = 0;
    *(v14 + 16) = 0;
    *v14 = a2;
    cost = lzham::lzcompressor::state::get_cost(a3, a1, v61, v14);
    *(v14 + 16) = cost;
    v15 = 1;
    if ( !a6 )
      return 0;
  }
  v16 = v6 & v7;
  v17 = 0;
  v18 = 0;
  v58 = a6;
  v59 = 0;
  v19 = a6;
  v20 = a2 - v16;
  do
  {
    v22 = *(a3 + 4 * v17 + 8);
    if ( *(a1 + 140) + v20 >= v22 )
    {
      v24 = *(a1 + 128);
      v25 = *(a1 + 144);
      v23 = 0;
      v26 = (*(a1 + 132) + v20);
      v27 = v25 + ((v26 - v22) & v24);
      v28 = v25 + (v26 & v24);
      do
      {
        if ( *(v27 + v23) != *(v28 + v23) )
          break;
        ++v23;
      }
      while ( v19 != v23 );
      if ( v23 < a5 )
        goto LABEL_15;
    }
    else
    {
      LODWORD(v23) = 0;
      if ( a5 )
        goto LABEL_15;
    }
    if ( v23 > 1 || v17 == 0 && v23 == 1 )
    {
      *&v65 = __PAIR64__(v23, a2);
      if ( v18 <= v23 )
        v18 = v23;
      DWORD2(v65) = ~v17;
      v66 = lzham::lzcompressor::state::get_cost(a3, a1, v61, &v65);
      v29 = *(a4 + 8);
      if ( v29 >= *(a4 + 12) )
      {
        if ( (lzham::elemental_vector::increase_capacity(
                a4,
                v29 + 1,
                1,
                24,
                lzham::vector<lzham::lzcompressor::lzpriced_decision>::object_mover,
                &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
            & 1) == 0 )
          return -1;
        v29 = *(a4 + 8);
      }
      v30 = v65;
      v31 = *a4 + 24LL * v29;
      *(v31 + 16) = v66;
      *v31 = v30;
      v32 = *(a4 + 8);
      *(a4 + 8) = v32 + 1;
      if ( v23 > v15 )
      {
        v21 = v66;
LABEL_14:
        v15 = v23;
        cost = v21;
        v59 = v32;
        goto LABEL_15;
      }
      if ( v23 == v15 )
      {
        v21 = v66;
        if ( v66 < cost )
          goto LABEL_14;
      }
    }
LABEL_15:
    ++v17;
  }
  while ( v17 != 4 );
  if ( v58 >= 2 && v18 < *(a1 + 72) )
  {
    matches = lzham::search_accelerator::find_matches(v61, v20, 1);
    if ( matches )
    {
      v34 = matches;
      if ( v58 <= 0x101 )
      {
        while ( 1 )
        {
          if ( *(v34 + 4) + 2 >= v58 )
            v51 = v58;
          else
            v51 = *(v34 + 4) + 2;
          if ( v51 < a5 || v51 <= v18 )
            goto LABEL_62;
          v52 = *v34 & 0x7FFFFFFF;
          *&v63 = __PAIR64__(v51, a2);
          DWORD2(v63) = v52;
          v64 = lzham::lzcompressor::state::get_cost(a3, a1, v61, &v63);
          v53 = *(a4 + 8);
          if ( v53 >= *(a4 + 12) )
          {
            if ( (lzham::elemental_vector::increase_capacity(
                    a4,
                    v53 + 1,
                    1,
                    24,
                    lzham::vector<lzham::lzcompressor::lzpriced_decision>::object_mover,
                    &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
                & 1) == 0 )
              return -1;
            v53 = *(a4 + 8);
          }
          v54 = v63;
          v55 = *a4 + 24LL * v53;
          *(v55 + 16) = v64;
          *v55 = v54;
          v56 = *(a4 + 8);
          *(a4 + 8) = v56 + 1;
          if ( v51 > v15 )
          {
            v49 = v64;
          }
          else
          {
            if ( v51 != v15 )
              goto LABEL_62;
            v49 = v64;
            if ( v64 >= cost )
              goto LABEL_62;
          }
          v15 = v51;
          cost = v49;
          v59 = v56;
LABEL_62:
          v50 = *v34;
          v34 += 6;
          if ( v50 < 0 )
            return v59;
        }
      }
      while ( 2 )
      {
        if ( *(v34 + 4) + 2 >= v58 )
          LODWORD(v37) = v58;
        else
          LODWORD(v37) = *(v34 + 4) + 2;
        if ( v37 >= a5 && v37 > v18 )
        {
          v38 = *v34 & 0x7FFFFFFF;
          if ( v37 == 257 )
          {
            if ( *(a1 + 140) + v20 >= v38 )
            {
              v39 = *(a1 + 128);
              v40 = *(a1 + 144);
              v37 = 257;
              v41 = (*(a1 + 132) + v20);
              v42 = (v41 - v38);
              v43 = v40 + (v41 & v39);
              v44 = v40 + (v42 & v39);
              do
              {
                if ( *(v44 + v37) != *(v43 + v37) )
                  break;
                ++v37;
              }
              while ( v19 != v37 );
            }
            else
            {
              LODWORD(v37) = 0;
            }
          }
          *&v63 = __PAIR64__(v37, a2);
          DWORD2(v63) = v38;
          v64 = lzham::lzcompressor::state::get_cost(a3, a1, v61, &v63);
          v45 = *(a4 + 8);
          if ( v45 >= *(a4 + 12) )
          {
            if ( (lzham::elemental_vector::increase_capacity(
                    a4,
                    v45 + 1,
                    1,
                    24,
                    lzham::vector<lzham::lzcompressor::lzpriced_decision>::object_mover,
                    &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
                & 1) == 0 )
              return -1;
            v45 = *(a4 + 8);
          }
          v46 = v63;
          v47 = *a4 + 24LL * v45;
          *(v47 + 16) = v64;
          *v47 = v46;
          v48 = *(a4 + 8);
          *(a4 + 8) = v48 + 1;
          if ( v37 > v15 )
          {
            v35 = v64;
          }
          else
          {
            if ( v37 != v15 )
              goto LABEL_41;
            v35 = v64;
            if ( v64 >= cost )
              goto LABEL_41;
          }
          v15 = v37;
          cost = v35;
          v59 = v48;
        }
LABEL_41:
        v36 = *v34;
        v34 += 6;
        if ( v36 < 0 )
          return v59;
        continue;
      }
    }
  }
  return v59;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000042E7D0) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::update_block_history(__int64 result, int a2, int a3, int a4, char a5, char a6)
{
  __int64 v6; // x11
  __int64 v7; // x15
  int v8; // w9
  int v9; // w9

  v6 = *(result + 6444512);
  v7 = result + 16 * v6;
  *(result + 6444512) = (v6 + 1) % 6u;
  *(v7 + 6444412) = a2;
  *(v7 + 6444416) = a3;
  *(v7 + 6444420) = a4;
  *(v7 + 6444424) = a5 & 1;
  *(v7 + 6444425) = a6 & 1;
  v8 = *(result + 6444508);
  if ( (v8 + 1) < 6 )
    v9 = v8 + 1;
  else
    v9 = 6;
  *(result + 6444508) = v9;
  return result;
}

//----- (000000000048B7D4) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::init(__int64 a1, __int128 *a2)
{
  __int64 result; // x0
  __int128 v5; // q0
  __int128 v6; // q2
  __int128 v7; // q1
  int v8; // w9
  unsigned int v9; // w8
  unsigned int v10; // w4
  char v11; // w8
  unsigned __int64 v12; // x23
  __int64 v13; // x22
  unsigned int v14; // w8
  unsigned int v15; // w22
  unsigned int v16; // w8
  unsigned int v17; // w20

  lzham::lzcompressor::clear(a1);
  if ( (*(a2 + 4) - 15) > 0xE || *(a2 + 3) > 5u )
    return 0;
  v6 = a2[1];
  v5 = a2[2];
  v7 = *a2;
  *(a1 + 64) = *(a2 + 12);
  *(a1 + 32) = v6;
  *(a1 + 48) = v5;
  *(a1 + 16) = v7;
  *(a1 + 13829) = 0;
  *(a1 + 24) = 0;
  v8 = *(a1 + 32);
  *(a1 + 72) = ZN5lzhamL16s_level_settingsE[*(a2 + 3)];
  v9 = *(a2 + 10);
  v10 = 1 << v8;
  if ( !v9 || (result = 0, v9 <= v10) && *(a2 + 4) )
  {
    if ( *(a1 + 36) > v10 >> 3 )
      *(a1 + 36) = v10 >> 3;
    *(a1 + 16232) = 1;
    v11 = lzham::search_accelerator::init(a1 + 104, a1, *a2, 0, v10, *(a1 + 80), 0, *(a1 + 84));
    result = 0;
    if ( (v11 & 1) != 0 )
    {
      lzham::CLZDecompBase::init_position_slots(a1, *(a2 + 4));
      lzham::CLZBase::init_slot_tabs(a1);
      if ( (lzham::lzcompressor::state::init(a1 + 15032, a1, *(a1 + 60), *(a1 + 64)) & 1) != 0
        && (lzham::elemental_vector::increase_capacity(
              a1 + 13784,
              *(a1 + 36),
              1,
              1,
              0,
              &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
          & 1) != 0
        && (lzham::elemental_vector::increase_capacity(
              a1 + 13800,
              2 * *(a1 + 36),
              1,
              1,
              0,
              &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
          & 1) != 0 )
      {
        if ( *(a1 + 16232) )
        {
          v12 = 0;
          v13 = a1 + 16248;
          while ( (lzham::lzcompressor::state::init(v13, a1, *(a1 + 60), *(a1 + 64)) & 1) != 0 )
          {
            ++v12;
            v13 += 714240;
            if ( v12 >= *(a1 + 16232) )
              goto LABEL_18;
          }
        }
        else
        {
LABEL_18:
          *(a1 + 6444508) = 0;
          if ( *(a2 + 10) && (v14 = *(a1 + 56)) != 0 )
          {
            v15 = 0;
            while ( 1 )
            {
              v16 = v14 - v15;
              v17 = v16 >= *(a1 + 36) ? *(a1 + 36) : v16;
              if ( (lzham::search_accelerator::add_bytes_begin(a1 + 104, v17, (*(a1 + 48) + v15)) & 1) == 0 )
                break;
              lzham::search_accelerator::add_bytes_end((a1 + 104));
              lzham::search_accelerator::advance_bytes((a1 + 104), v17);
              v14 = *(a1 + 56);
              v15 += v17;
              if ( v14 <= v15 )
                goto LABEL_26;
            }
          }
          else
          {
LABEL_26:
            if ( (lzham::lzcompressor::send_zlib_header(a1) & 1) != 0 )
            {
              *(a1 + 88) = 0;
              return 1;
            }
          }
        }
      }
      return 0;
    }
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 7C9510: using guessed type _QWORD lzham::CLZBase::init_slot_tabs(lzham::CLZBase *__hidden this);
// 87968C: using guessed type _QWORD lzham::search_accelerator::add_bytes_end(lzham::search_accelerator *__hidden this);
// BA3278: using guessed type _OWORD ZN5lzhamL16s_level_settingsE[5];

//----- (000000000053F58C) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::send_zlib_header(__int64 a1)
{
  __int64 v3; // x8
  int v4; // w21
  int v5; // w8
  int v6; // w22
  unsigned int v7; // w8
  char v8; // w23
  _QWORD *v9; // x20
  int v10; // w9
  unsigned int v11; // w8
  unsigned __int8 *v12; // x0
  int v13; // w0
  unsigned int v14; // w8
  int v15; // w21
  int v16; // w9
  unsigned int v17; // w8
  int v18; // w9
  unsigned int v19; // w8
  int v20; // w9
  unsigned int v21; // w8
  char v22; // [xsp+Ch] [xbp-34h]

  if ( (*(a1 + 40) & 0x20) == 0 )
    return 1;
  v3 = *(a1 + 28);
  v4 = 16 * *(a1 + 32) - 226;
  if ( v3 > 3 )
    v5 = 192;
  else
    v5 = switch_table__ZN5lzham12lzcompressor16send_zlib_headerEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15556[v3];
  if ( *(a1 + 48) )
    v6 = v5 | 0x20;
  else
    v6 = v5;
  v7 = *(a1 + 13808);
  if ( (v6 | (v4 << 8)) % 31 )
    v8 = 31 - (v6 | (v4 << 8)) % 31;
  else
    v8 = 0;
  v9 = (a1 + 13800);
  if ( v7 >= *(a1 + 13812) )
  {
    if ( (lzham::elemental_vector::increase_capacity(
            a1 + 13800,
            v7 + 1,
            1,
            1,
            0,
            &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
        & 1) == 0 )
      return 0;
    v7 = *(a1 + 13808);
  }
  *(*v9 + v7) = v4;
  v10 = *(a1 + 13808);
  v11 = v10 + 1;
  *(a1 + 13808) = v10 + 1;
  if ( (v10 + 1) >= *(a1 + 13812) )
  {
    if ( (lzham::elemental_vector::increase_capacity(
            v9,
            v10 + 2,
            1,
            1,
            0,
            &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
        & 1) == 0 )
      return 0;
    v11 = *(a1 + 13808);
  }
  *(*v9 + v11) = v8 + v6;
  v12 = *(a1 + 48);
  ++*(a1 + 13808);
  if ( !v12 )
    return 1;
  v13 = lzham::adler32(v12, *(a1 + 56), 1u);
  v22 = HIBYTE(v13);
  v14 = *(a1 + 13808);
  v15 = v13;
  if ( v14 >= *(a1 + 13812) )
  {
    if ( (lzham::elemental_vector::increase_capacity(
            v9,
            v14 + 1,
            1,
            1,
            0,
            &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
        & 1) == 0 )
      return 0;
    v14 = *(a1 + 13808);
  }
  *(*v9 + v14) = v22;
  v16 = *(a1 + 13808);
  v17 = v16 + 1;
  *(a1 + 13808) = v16 + 1;
  if ( (v16 + 1) >= *(a1 + 13812) )
  {
    if ( (lzham::elemental_vector::increase_capacity(
            v9,
            v16 + 2,
            1,
            1,
            0,
            &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
        & 1) == 0 )
      return 0;
    v17 = *(a1 + 13808);
  }
  *(*v9 + v17) = BYTE2(v15);
  v18 = *(a1 + 13808);
  v19 = v18 + 1;
  *(a1 + 13808) = v18 + 1;
  if ( (v18 + 1) >= *(a1 + 13812) )
  {
    if ( (lzham::elemental_vector::increase_capacity(
            v9,
            v18 + 2,
            1,
            1,
            0,
            &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
        & 1) == 0 )
      return 0;
    v19 = *(a1 + 13808);
  }
  *(*v9 + v19) = BYTE1(v15);
  v20 = *(a1 + 13808);
  v21 = v20 + 1;
  *(a1 + 13808) = v20 + 1;
  if ( (v20 + 1) < *(a1 + 13812) )
  {
LABEL_31:
    *(*v9 + v21) = v15;
    ++*(a1 + 13808);
    return 1;
  }
  if ( (lzham::elemental_vector::increase_capacity(
          v9,
          v20 + 2,
          1,
          1,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) != 0 )
  {
    v21 = *(a1 + 13808);
    goto LABEL_31;
  }
  return 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// DB2D68: using guessed type _DWORD switch_table__ZN5lzham12lzcompressor16send_zlib_headerEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15556[4];

//----- (0000000000585B50) ----------------------------------------------------
lzham *__fastcall lzham::lzcompressor::clear(__int64 a1)
{
  lzham *v2; // x0
  lzham *v3; // x0
  _DWORD *v4; // x8
  __int64 v5; // x9
  lzham *v6; // x0
  _DWORD *v7; // x8
  __int64 v8; // x9
  lzham *v9; // x0
  _DWORD *v10; // x8
  __int64 v11; // x9
  lzham *v12; // x0
  _DWORD *v13; // x8
  __int64 v14; // x9
  lzham *v15; // x0
  _DWORD *v16; // x8
  __int64 v17; // x9
  lzham *v18; // x0
  _DWORD *v19; // x8
  __int64 v20; // x9
  lzham *v21; // x0
  _DWORD *v22; // x8
  __int64 v23; // x9
  lzham *v24; // x0
  _DWORD *v25; // x8
  __int64 v26; // x9
  lzham *result; // x0
  __int64 v28; // [xsp+8h] [xbp-58h]

  v28 = a1 + 6444400;
  lzham::symbol_codec::clear(a1 + 312);
  v2 = *(a1 + 13784);
  *(a1 + 88) = -1;
  *(a1 + 96) = 1;
  if ( v2 )
  {
    lzham::lzham_free(v2);
    *(a1 + 13784) = 0;
    *(a1 + 13792) = 0;
  }
  v3 = *(a1 + 13800);
  if ( v3 )
  {
    lzham::lzham_free(v3);
    *(a1 + 13800) = 0;
    *(a1 + 13808) = 0;
  }
  *(a1 + 13816) = 0;
  *(a1 + 13822) = 0;
  lzham::lzcompressor::state::clear(a1 + 15032);
  *(a1 + 16232) = 0;
  *v28 = 0;
  lzham::lzcompressor::state::clear(a1 + 16248);
  v4 = (a1 + 17448);
  v5 = 3072;
  do
  {
    *v4 = 0;
    v4[58] = 0;
    v5 -= 2;
    v4 += 116;
  }
  while ( v5 );
  *(a1 + 730152) = 0;
  *(a1 + 16240) = 0;
  v6 = *(a1 + 730384);
  if ( v6 )
  {
    lzham::lzham_free(v6);
    *(a1 + 730384) = 0;
    *(a1 + 730392) = 0;
  }
  *(a1 + 730433) = 0;
  *(a1 + 730400) = 0;
  lzham::lzcompressor::state::clear(a1 + 730488);
  v7 = (a1 + 731688);
  v8 = 3072;
  do
  {
    *v7 = 0;
    v7[58] = 0;
    v8 -= 2;
    v7 += 116;
  }
  while ( v8 );
  *(a1 + 1444392) = 0;
  *(a1 + 730480) = 0;
  v9 = *(a1 + 1444624);
  if ( v9 )
  {
    lzham::lzham_free(v9);
    *(a1 + 1444624) = 0;
    *(a1 + 1444632) = 0;
  }
  *(a1 + 1444673) = 0;
  *(a1 + 1444640) = 0;
  lzham::lzcompressor::state::clear(a1 + 1444728);
  v10 = (a1 + 1445928);
  v11 = 3072;
  do
  {
    *v10 = 0;
    v10[58] = 0;
    v11 -= 2;
    v10 += 116;
  }
  while ( v11 );
  *(a1 + 2158632) = 0;
  *(a1 + 1444720) = 0;
  v12 = *(a1 + 2158864);
  if ( v12 )
  {
    lzham::lzham_free(v12);
    *(a1 + 2158864) = 0;
    *(a1 + 2158872) = 0;
  }
  *(a1 + 2158913) = 0;
  *(a1 + 2158880) = 0;
  lzham::lzcompressor::state::clear(a1 + 2158968);
  v13 = (a1 + 2160168);
  v14 = 3072;
  do
  {
    *v13 = 0;
    v13[58] = 0;
    v14 -= 2;
    v13 += 116;
  }
  while ( v14 );
  *(a1 + 2872872) = 0;
  *(a1 + 2158960) = 0;
  v15 = *(a1 + 2873104);
  if ( v15 )
  {
    lzham::lzham_free(v15);
    *(a1 + 2873104) = 0;
    *(a1 + 2873112) = 0;
  }
  *(a1 + 2873153) = 0;
  *(a1 + 2873120) = 0;
  lzham::lzcompressor::state::clear(a1 + 2873208);
  v16 = (a1 + 2874408);
  v17 = 3072;
  do
  {
    *v16 = 0;
    v16[58] = 0;
    v17 -= 2;
    v16 += 116;
  }
  while ( v17 );
  *(a1 + 3587112) = 0;
  *(a1 + 2873200) = 0;
  v18 = *(a1 + 3587344);
  if ( v18 )
  {
    lzham::lzham_free(v18);
    *(a1 + 3587344) = 0;
    *(a1 + 3587352) = 0;
  }
  *(a1 + 3587393) = 0;
  *(a1 + 3587360) = 0;
  lzham::lzcompressor::state::clear(a1 + 3587448);
  v19 = (a1 + 3588648);
  v20 = 3072;
  do
  {
    *v19 = 0;
    v19[58] = 0;
    v20 -= 2;
    v19 += 116;
  }
  while ( v20 );
  *(a1 + 4301352) = 0;
  *(a1 + 3587440) = 0;
  v21 = *(a1 + 4301584);
  if ( v21 )
  {
    lzham::lzham_free(v21);
    *(a1 + 4301584) = 0;
    *(a1 + 4301592) = 0;
  }
  *(a1 + 4301633) = 0;
  *(a1 + 4301600) = 0;
  lzham::lzcompressor::state::clear(a1 + 4301688);
  v22 = (a1 + 4302888);
  v23 = 3072;
  do
  {
    *v22 = 0;
    v22[58] = 0;
    v23 -= 2;
    v22 += 116;
  }
  while ( v23 );
  *(a1 + 5015592) = 0;
  *(a1 + 4301680) = 0;
  v24 = *(a1 + 5015824);
  if ( v24 )
  {
    lzham::lzham_free(v24);
    *(a1 + 5015824) = 0;
    *(a1 + 5015832) = 0;
  }
  *(a1 + 5015873) = 0;
  *(a1 + 5015840) = 0;
  lzham::lzcompressor::state::clear(a1 + 5015928);
  v25 = (a1 + 5017128);
  v26 = 3072;
  do
  {
    *v25 = 0;
    v25[58] = 0;
    v26 -= 2;
    v25 += 116;
  }
  while ( v26 );
  *(a1 + 5729832) = 0;
  *(a1 + 5015920) = 0;
  result = *(a1 + 5730064);
  if ( result )
  {
    result = lzham::lzham_free(result);
    *(a1 + 5730064) = 0;
    *(a1 + 5730072) = 0;
  }
  *(a1 + 5730113) = 0;
  *(a1 + 5730080) = 0;
  *(v28 + 108) = 0;
  *(v28 + 112) = 0;
  return result;
}

//----- (0000000000600788) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::init_seed_bytes(__int64 a1)
{
  unsigned int v1; // w8
  unsigned int v3; // w22
  lzham::search_accelerator *v4; // x20
  unsigned int v5; // w8
  unsigned int v6; // w21

  v1 = *(a1 + 56);
  if ( !v1 )
    return 1;
  v3 = 0;
  v4 = (a1 + 104);
  while ( 1 )
  {
    v5 = v1 - v3;
    v6 = v5 >= *(a1 + 36) ? *(a1 + 36) : v5;
    if ( (lzham::search_accelerator::add_bytes_begin(v4, v6, (*(a1 + 48) + v3)) & 1) == 0 )
      break;
    lzham::search_accelerator::add_bytes_end(v4);
    lzham::search_accelerator::advance_bytes(v4, v6);
    v1 = *(a1 + 56);
    v3 += v6;
    if ( v1 <= v3 )
      return 1;
  }
  return 0;
}
// 87968C: using guessed type _QWORD lzham::search_accelerator::add_bytes_end(lzham::search_accelerator *__hidden this);

//----- (0000000000620A0C) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::send_sync_block(__int64 a1, int a2)
{
  __int64 v2; // x20
  char v5; // w8
  __int64 result; // x0
  unsigned int v7; // w1
  char v8; // w8
  unsigned int v9; // w3

  v2 = a1 + 312;
  lzham::symbol_codec::reset(a1 + 312);
  if ( (lzham::symbol_codec::start_encoding(v2, 0x80u) & 1) == 0 )
    return 0;
  v5 = lzham::symbol_codec::encode_bits(v2, 0, 2u);
  result = 0;
  if ( (v5 & 1) == 0 )
    return result;
  if ( a2 == 2 )
  {
    v7 = 3;
  }
  else if ( a2 == 10 )
  {
    v7 = 1;
  }
  else
  {
    v7 = a2 == 3 ? 2 : 0;
  }
  if ( (lzham::symbol_codec::encode_bits(v2, v7, 2u) & 1) == 0
    || (lzham::symbol_codec::encode_align_to_byte(v2) & 1) == 0 )
  {
    return 0;
  }
  v8 = lzham::symbol_codec::encode_bits(v2, 0, 0x10u);
  result = 0;
  if ( (v8 & 1) == 0 )
    return result;
  if ( (lzham::symbol_codec::encode_bits(v2, 0xFFFFu, 0x10u) & 1) == 0 )
    return 0;
  if ( (lzham::symbol_codec::stop_encoding(v2, 1) & 1) == 0 )
    return 0;
  v9 = *(a1 + 392);
  if ( v9 )
  {
    if ( (lzham::vector<unsigned char>::insert(a1 + 13800, *(a1 + 13808), *(a1 + 384), v9) & 1) == 0 )
      return 0;
  }
  ++*(a1 + 13824);
  return 1;
}

//----- (000000000066D43C) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::compress_block_internal(__int64 a1, void *a2, unsigned int a3)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x25
  _DWORD *v6; // x23
  unsigned int v7; // w20
  int v9; // w0
  int v10; // w9
  __int64 v11; // x24
  int v12; // w8
  int v13; // w25
  __int64 v14; // x27
  unsigned __int64 v15; // x9
  unsigned int v16; // w1
  int v17; // w8
  __int64 v18; // x8
  unsigned __int64 *v19; // x26
  unsigned int v20; // w21
  int v21; // w9
  unsigned int v22; // w8
  unsigned __int64 v23; // x8
  unsigned __int64 v24; // x11
  int v25; // w12
  unsigned int v26; // w9
  unsigned int v27; // w10
  unsigned int *v28; // x13
  unsigned int v29; // w14
  unsigned int v30; // w20
  __int64 v31; // x21
  __int64 v32; // x22
  __int64 *v33; // x8
  __int64 v34; // x9
  int v35; // w28
  unsigned int v36; // w8
  unsigned int v37; // w11
  unsigned int v38; // w24
  __int64 v39; // x27
  __int64 v40; // x23
  __int64 v41; // x21
  unsigned int v42; // w22
  unsigned int v43; // w8
  __int64 v44; // x10
  char v45; // w8
  __int64 v46; // x21
  __int64 v47; // x1
  unsigned __int64 v48; // x8
  unsigned int v49; // w8
  unsigned int v50; // w9
  int v51; // w10
  __int64 i; // x21
  __int64 v53; // x1
  unsigned __int64 v54; // x8
  unsigned __int64 v55; // x8
  unsigned int v56; // w8
  __int64 v57; // x22
  int v58; // w8
  unsigned int v59; // w20
  __int64 v60; // x9
  unsigned int v61; // w8
  int v62; // w22
  unsigned int v63; // w21
  _QWORD *v64; // x24
  unsigned int v65; // w27
  __int64 v66; // x8
  __int64 v67; // x9
  int v68; // w28
  unsigned int v69; // w3
  char v70; // w8
  __int64 v71; // x9
  __int64 v72; // x13
  int v73; // w8
  int v74; // w8
  unsigned int v75; // w1
  __int64 v76; // x11
  int v77; // w12
  int v78; // w12
  int v79; // w13
  unsigned __int8 *v80; // x14
  __int64 v81; // x15
  int v82; // w16
  int v83; // t1
  __int64 v84; // x13
  unsigned __int8 *v85; // x11
  int v86; // t1
  __int64 v87; // x11
  unsigned __int64 v88; // x12
  unsigned int v89; // w21
  unsigned __int8 *v90; // x20
  __int64 v92; // x11
  int64x2_t v93; // q0
  const float *v94; // x12
  __int64 v95; // x13
  int64x2_t v96; // q1
  unsigned __int64 v97; // d2
  unsigned __int64 v98; // d16
  __int64 v99; // x13
  unsigned int *v100; // x11
  unsigned int v101; // t1
  __int64 v102; // x11
  unsigned int v103; // w12
  __int64 v104; // x9
  __int64 v105; // x10
  __int64 v106; // x11
  uint32x4_t v107; // q0
  const float *v108; // x12
  __int64 v109; // x13
  uint32x4_t v110; // q1
  unsigned __int128 v111; // q2
  unsigned __int128 v112; // q16
  __int64 v113; // x9
  unsigned int *v114; // x10
  unsigned int v115; // w11
  unsigned int v116; // t1
  int v117; // [xsp+4h] [xbp-10Ch]
  char v118; // [xsp+14h] [xbp-FCh]
  __int64 v119; // [xsp+18h] [xbp-F8h]
  int *v120; // [xsp+28h] [xbp-E8h]
  unsigned int v121; // [xsp+30h] [xbp-E0h]
  int v122; // [xsp+34h] [xbp-DCh]
  _BYTE *v123; // [xsp+38h] [xbp-D8h]
  unsigned int v124; // [xsp+44h] [xbp-CCh]
  _DWORD *v125; // [xsp+50h] [xbp-C0h]
  unsigned __int64 v126; // [xsp+58h] [xbp-B8h]
  __int64 v127; // [xsp+68h] [xbp-A8h]
  int v128; // [xsp+68h] [xbp-A8h]
  unsigned int v129; // [xsp+74h] [xbp-9Ch]
  __int64 v130; // [xsp+78h] [xbp-98h]
  __int128 *v131; // [xsp+88h] [xbp-88h]
  __int64 v132; // [xsp+90h] [xbp-80h]
  __int64 v133; // [xsp+98h] [xbp-78h] BYREF
  int v134; // [xsp+A0h] [xbp-70h]
  __int64 v135; // [xsp+A8h] [xbp-68h] BYREF
  int v136; // [xsp+B0h] [xbp-60h]

  v3 = *(a1 + 88);
  if ( v3 < 0 )
    return 0;
  v4 = a3;
  v6 = (a1 + 104);
  v7 = a3;
  *(a1 + 88) = v3 + a3;
  if ( (lzham::search_accelerator::add_bytes_begin(a1 + 104, a3, a2) & 1) == 0 )
    return 0;
  v131 = (a1 + 15032);
  lzham::lzcompressor::state::operator=(a1 + 13832, (a1 + 15032));
  v9 = lzham::adler32(a2, v4, *(a1 + 96));
  v10 = *(a1 + 132);
  v11 = a1 + 312;
  v12 = *(a1 + 124) - 1;
  *(a1 + 96) = v9;
  v13 = v12 & v10;
  *(a1 + 13820) = v12 & v10;
  if ( (lzham::symbol_codec::start_encoding(a1 + 312, (9 * v7) >> 3) & 1) == 0
    || (lzham::symbol_codec::encode_bits(a1 + 312, 1u, 2u) & 1) == 0
    || (lzham::symbol_codec::encode_arith_init(a1 + 312) & 1) == 0 )
  {
    return 0;
  }
  v14 = a1 + 6444304;
  lzham::lzcompressor::state::start_of_block(v131, v6, v13);
  v15 = *(a1 + 6444508);
  if ( !v15 || (*(a1 + 40) & 0x10) == 0 )
    goto LABEL_8;
  v17 = *(a1 + 6444512);
  if ( v17 )
    v18 = (v17 - 1);
  else
    v18 = 5;
  if ( !*(a1 + 16LL * v18 + 6444424) )
  {
    if ( v15 >= 2 )
    {
      v76 = v15 & 0xFFFFFFFE;
      v78 = 0;
      v79 = 0;
      v80 = (a1 + 6444441);
      v81 = v76;
      do
      {
        v82 = *(v80 - 16);
        v83 = *v80;
        v80 += 32;
        v81 -= 2;
        v78 += v82;
        v79 += v83;
      }
      while ( v81 );
      v77 = v79 + v78;
      if ( v76 == v15 )
        goto LABEL_152;
    }
    else
    {
      v76 = 0;
      v77 = 0;
    }
    v84 = v15 - v76;
    v85 = (16 * v76 + 6444420 + a1 + 5);
    do
    {
      v86 = *v85;
      v85 += 16;
      --v84;
      v77 += v86;
    }
    while ( v84 );
LABEL_152:
    if ( v77 )
      goto LABEL_8;
    if ( v15 >= 5 )
    {
      v92 = v15 & 3;
      if ( (v15 & 3) == 0 )
        v92 = 4;
      v87 = v15 - v92;
      v93 = 0u;
      v94 = (a1 + 6444452);
      v95 = v87;
      v96 = 0u;
      do
      {
        v97 = vld4_f32(v94);
        v98 = vld4_f32(v94 - 8);
        v95 -= 4;
        v94 += 16;
        v96 = vaddw_u32(v96, v97);
        v93 = vaddw_u32(v93, v98);
      }
      while ( v95 );
      v88 = vaddvq_s64(vaddq_s64(v96, v93));
    }
    else
    {
      v87 = 0;
      v88 = 0;
    }
    v99 = v15 - v87;
    v100 = (a1 + 16 * v87 + 6444420);
    do
    {
      v101 = *v100;
      v100 += 4;
      --v99;
      v88 += v101;
    }
    while ( v99 );
    if ( (v88 / v15) <= 0x3B6 )
    {
      if ( v15 >= 9 )
      {
        v106 = v15 & 7;
        if ( (v15 & 7) == 0 )
          v106 = 8;
        v102 = v15 - v106;
        v107.n128_u64[0] = -1;
        v107.n128_u64[1] = -1;
        v108 = (a1 + 6444484);
        v109 = v102;
        v110.n128_u64[0] = -1;
        v110.n128_u64[1] = -1;
        do
        {
          v111 = vld4q_f32(v108);
          v112 = vld4q_f32(v108 - 16);
          v109 -= 8;
          v108 += 32;
          v110 = vminq_u32(v111, v110);
          v107 = vminq_u32(v112, v107);
        }
        while ( v109 );
        v103 = vminvq_u32(vminq_u32(v107, v110));
      }
      else
      {
        v102 = 0;
        v103 = -1;
      }
      v113 = v15 - v102;
      v114 = (a1 + 16 * v102 + 6444420);
      do
      {
        v116 = *v114;
        v114 += 4;
        v115 = v116;
        if ( v116 < v103 )
          v103 = v115;
        --v113;
      }
      while ( v113 );
      if ( *(a1 + 16 * v18 + 6444420) <= (3 * v103) >> 1 )
      {
LABEL_8:
        v16 = 0;
        goto LABEL_14;
      }
    }
  }
  lzham::lzcompressor::state::reset_update_rate(v131);
  v16 = 1;
LABEL_14:
  v118 = v16;
  lzham::symbol_codec::encode_bits(a1 + 312, v16, 2u);
  v124 = v7;
  v117 = *(a1 + 13816);
  if ( v7 )
  {
    v123 = (a1 + 13829);
    v119 = a1 + 16240;
    v19 = (a1 + 6444400);
    v132 = a1 + 730433;
    v120 = (a1 + 5730160);
    v20 = v7;
    v130 = a1 + 16248;
    v125 = v6;
    if ( v7 >= 0x180 )
      goto LABEL_19;
    while ( 1 )
    {
      do
      {
        do
        {
LABEL_50:
          v36 = *(a1 + 16232);
          if ( v36 >= (v20 + 3071) / 0xC00 )
            v36 = (v20 + 3071) / 0xC00;
          if ( (*(a1 + 40) & 4) == 0 )
          {
            if ( *v123 )
            {
              if ( *(a1 + 120) )
              {
                v36 += *(a1 + 304);
                if ( v36 >= 8 )
                  v36 = 8;
              }
            }
          }
          if ( v20 < 0x600 )
            v37 = 1;
          else
            v37 = v36;
          if ( *(a1 + 13824) )
          {
            if ( v20 >= 3072 * v37 )
              v38 = 3072 * v37;
            else
              v38 = v20;
            if ( v37 )
              goto LABEL_65;
          }
          else
          {
            v49 = v13 - *(a1 + 13820);
            if ( v49 < 0xC00 )
              v37 = 1;
            v50 = 3072 * v37;
            if ( v20 < 3072 * v37 )
              v50 = v20;
            if ( v50 >= 0x600 )
              v51 = 1536;
            else
              v51 = v50;
            if ( v49 >= 0xC00 )
              v38 = v50;
            else
              v38 = v51;
            if ( v37 )
            {
LABEL_65:
              v121 = v20;
              v122 = v13;
              v39 = 0;
              v40 = 714240LL * v37;
              v41 = 714240LL * (v37 - 1);
              v42 = v38;
              v129 = v37;
              v126 = v37;
              v127 = v37 - 1;
              do
              {
                lzham::lzcompressor::state::operator=(v130 + v39, v131);
                *(a1 + v39 + 16248) = v13;
                if ( v39 )
                {
                  lzham::lzcompressor::state::reset_state_partial(v130 + v39);
                  v45 = 1;
                }
                else
                {
                  v45 = 0;
                }
                *(v132 + v39) = v45;
                v43 = v42;
                *(a1 + v39 + 16240) = v13;
                if ( v41 != v39 )
                  v43 = v38 / v129;
                if ( v43 >= 0xC00 )
                  v43 = 3072;
                *(a1 + v39 + 16244) = v43;
                v44 = v132 + v39;
                *(a1 + 730424 + v39) = -1;
                v39 += 714240;
                v13 += v43;
                v42 -= v43;
                *(v44 - 1) = 0;
              }
              while ( v40 != v39 );
              if ( v129 >= 2 && *v123 )
              {
                v11 = a1 + 312;
                v46 = 0;
                *v19 = v126;
                v13 = v122;
                do
                {
                  v47 = a1 + 714240LL * ++v46 + 16240;
                  if ( (*(a1 + 40) & 2) != 0 && *(a1 + 28) == 4 )
                    lzham::lzcompressor::extreme_parse(a1, v47);
                  else
                    lzham::lzcompressor::optimal_parse(a1, v47);
                  do
                    v48 = __ldaxr(v19);
                  while ( __stlxr(v48 - 1, v19) );
                }
                while ( v46 != v127 );
                if ( (*(a1 + 40) & 2) != 0 && *(a1 + 28) == 4 )
                  lzham::lzcompressor::extreme_parse(a1, v119);
                else
                  lzham::lzcompressor::optimal_parse(a1, v119);
                do
                  v55 = __ldaxr(v19);
                while ( __stlxr(v55 - 1, v19) );
              }
              else
              {
                *v19 = 0x7FFFFFFF;
                v11 = a1 + 312;
                v13 = v122;
                for ( i = 0; i != v126; ++i )
                {
                  v53 = a1 + 714240 * i + 16240;
                  if ( (*(a1 + 40) & 2) != 0 && *(a1 + 28) == 4 )
                    lzham::lzcompressor::extreme_parse(a1, v53);
                  else
                    lzham::lzcompressor::optimal_parse(a1, v53);
                  do
                    v54 = __ldaxr(v19);
                  while ( __stlxr(v54 - 1, v19) );
                }
              }
              v20 = v121;
              v56 = 0;
              while ( !*(a1 + 714240LL * v56 + 730434) )
              {
                v57 = v56;
                if ( *(a1 + 714240LL * v56 + 730433) )
                {
                  if ( (lzham::lzcompressor::state::encode_reset_state_partial(v131, v11) & 1) == 0 )
                    return 0;
                  ++*(a1 + 13816);
                }
                v58 = *(a1 + 714240 * v57 + 730392);
                v59 = v20;
                v128 = v57;
                if ( v58 )
                {
                  v60 = a1 + 714240 * v57;
                  v6 = v125;
                  v61 = v58 - 1;
                  if ( *(v60 + 730400) )
                    v62 = -1;
                  else
                    v62 = 1;
                  if ( *(v60 + 730400) )
                    v63 = v61;
                  else
                    v63 = 0;
                  if ( *(v60 + 730400) )
                    v61 = 0;
                  v64 = (v60 + 730384);
                  v65 = v61 + v62;
                  while ( 1 )
                  {
                    v66 = *v64 + 12LL * v63;
                    v67 = *v66;
                    v134 = *(v66 + 8);
                    v133 = v67;
                    v68 = HIDWORD(v67) <= 1 ? 1 : HIDWORD(v67);
                    if ( (lzham::lzcompressor::state::encode(v131, a1 + 312, a1, v125, &v133) & 1) == 0 )
                      return 0;
                    v13 += v68;
                    v59 -= v68;
                    lzham::search_accelerator::advance_bytes(v125, v68);
                    v63 += v62;
                    ++*(a1 + 13816);
                    if ( v65 == v63 )
                      goto LABEL_131;
                  }
                }
                v6 = v125;
LABEL_131:
                v11 = a1 + 312;
                v14 = a1 + 6444304;
                v20 = v59;
                v7 = v124;
                v56 = v128 + 1;
                if ( v128 + 1 == v129 )
                {
LABEL_17:
                  if ( !v20 )
                    goto LABEL_134;
                  goto LABEL_18;
                }
              }
              return 0;
            }
          }
          *v19 = 0x7FFFFFFF;
          v14 = a1 + 6444304;
          v6 = v125;
          v11 = a1 + 312;
          if ( !v20 )
            goto LABEL_134;
LABEL_18:
          ;
        }
        while ( v20 < 0x180 );
LABEL_19:
        ;
      }
      while ( !*(a1 + 48) );
      lzham::lzcompressor::state::operator=(a1 + 5730168, v131);
      if ( v20 >= 0x10000 )
        v21 = 0x10000;
      else
        v21 = v20;
      *(a1 + 5730168) = v13;
      *(v14 + 48) = 0;
      v22 = v20 / 0x180;
      *v120 = v13;
      *(a1 + 5730164) = v21;
      if ( v20 < 0x300 )
        v22 = 2;
      *(v14 + 40) = v22;
      *(v14 + 44) = 0;
      if ( (lzham::lzcompressor::greedy_parse(a1, v120) & 1) == 0 )
        break;
      if ( *(v14 + 48) )
      {
LABEL_30:
        v24 = *(v14 + 8);
        if ( v24 )
        {
          v23 = 0;
          v25 = 0;
          v26 = 0;
          v27 = 0;
          v28 = (*v14 + 4LL);
          do
          {
            v29 = *v28;
            if ( *v28 <= 1 )
              v29 = 1;
            if ( v29 <= 0x101 && ++v25 > 0x10 )
              break;
            ++v23;
            v26 += v29;
            if ( v27 < v29 )
              v27 = v29;
            v28 += 3;
          }
          while ( v23 < v24 );
          if ( v27 >= 0x102 && v26 / v23 >= 0x180 && v23 )
          {
LABEL_42:
            v30 = v20;
            v31 = 0;
            v32 = 12LL * v23;
            while ( 1 )
            {
              v33 = (*v14 + v31);
              v34 = *v33;
              LODWORD(v33) = *(v33 + 2);
              v135 = v34;
              v136 = v33;
              v35 = HIDWORD(v34) <= 1 ? 1 : HIDWORD(v34);
              if ( (lzham::lzcompressor::state::encode(v131, v11, a1, v6, &v135) & 1) == 0 )
                return 0;
              v13 += v35;
              v30 -= v35;
              lzham::search_accelerator::advance_bytes(v6, v35);
              v31 += 12;
              ++*(a1 + 13816);
              if ( v32 == v31 )
              {
                v20 = v30;
                if ( !v30 )
                {
                  v7 = v124;
                  goto LABEL_134;
                }
                v7 = v124;
                if ( !*(v14 + 48) )
                  goto LABEL_17;
                goto LABEL_50;
              }
            }
          }
        }
      }
      else
      {
        LODWORD(v23) = *(v14 + 8);
        if ( v23 )
          goto LABEL_42;
      }
    }
    if ( !*(v14 + 48) )
      return 0;
    goto LABEL_30;
  }
LABEL_134:
  lzham::search_accelerator::add_bytes_end(v6);
  if ( (lzham::lzcompressor::state::encode_eob(v131, v11) & 1) == 0
    || (lzham::symbol_codec::stop_encoding(v11, 1) & 1) == 0 )
  {
    return 0;
  }
  v69 = *(a1 + 392);
  if ( v69 >= v7 )
  {
    lzham::lzcompressor::state::operator=(v131, (a1 + 13832));
    *(a1 + 13816) = v117;
    lzham::symbol_codec::reset(v11);
    if ( (lzham::symbol_codec::start_encoding(v11, v7 + 16) & 1) == 0
      || (lzham::symbol_codec::encode_bits(v11, 2u, 2u) & 1) == 0
      || (lzham::symbol_codec::encode_bits(v11, v7 - 1, 0x18u) & 1) == 0
      || (lzham::symbol_codec::encode_bits(v11, ((v7 - 1) ^ ((v7 - 1) >> 8) ^ ((v7 - 1) >> 16)), 8u) & 1) == 0
      || (lzham::symbol_codec::encode_align_to_byte(v11) & 1) == 0 )
    {
      return 0;
    }
    if ( v7 )
    {
      v89 = v124;
      v90 = (*(a1 + 144) + *(a1 + 13820));
      while ( (lzham::symbol_codec::encode_bits(v11, *v90, 8u) & 1) != 0 )
      {
        --v89;
        ++v90;
        if ( !v89 )
          goto LABEL_164;
      }
      return 0;
    }
LABEL_164:
    if ( (lzham::symbol_codec::stop_encoding(v11, 1) & 1) == 0 )
      return 0;
    v69 = *(a1 + 392);
    v7 = v124;
    v70 = 1;
    v118 = 0;
  }
  else
  {
    v70 = 0;
  }
  v71 = *(v14 + 208);
  v72 = a1 + 16 * v71;
  *(v14 + 208) = (v71 + 1) % 6u;
  *(v72 + 6444412) = v69;
  *(v72 + 6444416) = v7;
  *(v72 + 6444424) = v70;
  *(v72 + 6444420) = 1000 * v69 / v7;
  *(v72 + 6444425) = v118;
  v73 = *(v14 + 204);
  if ( (v73 + 1) < 6 )
    v74 = v73 + 1;
  else
    v74 = 6;
  *(v14 + 204) = v74;
  v75 = *(a1 + 13808);
  if ( v75 )
  {
    if ( v69 && (lzham::vector<unsigned char>::insert(a1 + 13800, v75, *(a1 + 384), v69) & 1) == 0 )
      return 0;
  }
  else
  {
    v104 = *(a1 + 13800);
    v105 = *(a1 + 384);
    *(a1 + 13808) = v69;
    *(a1 + 392) = 0;
    *(a1 + 13800) = v105;
    *(a1 + 384) = v104;
    LODWORD(v105) = *(a1 + 13812);
    *(a1 + 13812) = *(a1 + 396);
    *(a1 + 396) = v105;
  }
  ++*(a1 + 13824);
  return 1;
}
// 66DA10: conditional instruction was optimized away because %var_9C.4!=0
// 66DA90: conditional instruction was optimized away because %var_9C.4!=0
// 87968C: using guessed type _QWORD lzham::search_accelerator::add_bytes_end(lzham::search_accelerator *__hidden this);

//----- (00000000006AFD88) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::extreme_parse(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x9
  __int64 v6; // x22
  __int64 v7; // x26
  unsigned int v8; // w25
  __int64 v9; // x20
  __int64 v10; // x28
  int v11; // w24
  unsigned int v12; // w26
  unsigned int pred_char; // w0
  __int64 v14; // x11
  __int64 v15; // x21
  __int64 matches; // x0
  int v17; // t1
  unsigned int v18; // w8
  __int64 v19; // x9
  unsigned int *v20; // x20
  unsigned int len2_match; // w0
  __int64 v22; // x21
  __int64 v23; // x14
  unsigned __int64 v24; // x13
  __int64 v25; // x23
  unsigned __int64 lit_cost; // x0
  __int64 v27; // x8
  __int64 v28; // x8
  unsigned int *v29; // x15
  __int64 v30; // x26
  unsigned int v31; // w8
  unsigned int v32; // w23
  unsigned int v33; // w19
  unsigned __int64 v34; // x5
  unsigned int v35; // w8
  unsigned __int64 v36; // x24
  __int64 v37; // x8
  unsigned int v38; // w23
  unsigned __int64 v39; // x5
  unsigned int v40; // w8
  unsigned __int64 v41; // x24
  __int64 v42; // x8
  unsigned int v43; // w23
  unsigned __int64 v44; // x5
  unsigned int v45; // w8
  unsigned __int64 v46; // x24
  __int64 v47; // x8
  unsigned __int64 cost; // x0
  __int64 v49; // x10
  int v50; // w8
  unsigned int v51; // w24
  unsigned int v52; // w21
  unsigned int v53; // w19
  __int64 v54; // x8
  int v55; // w9
  unsigned int v56; // w23
  unsigned __int64 v57; // x5
  __int64 *v58; // x20
  unsigned __int64 v59; // x10
  unsigned __int64 v60; // x11
  int v61; // w9
  unsigned __int64 *v62; // x12
  unsigned __int64 v63; // x13
  unsigned __int64 v64; // x14
  unsigned __int64 v65; // t1
  bool v66; // cf
  unsigned int v67; // w21
  __int64 v68; // x11
  __int64 v69; // x9
  __int64 v70; // x13
  __int64 v71; // x12
  unsigned int v72; // w8
  unsigned int v73; // w19
  __int64 v75; // [xsp+8h] [xbp-D58h]
  __int64 v76; // [xsp+10h] [xbp-D50h]
  unsigned int *v77; // [xsp+18h] [xbp-D48h]
  int *v78; // [xsp+20h] [xbp-D40h]
  int *v79; // [xsp+28h] [xbp-D38h]
  unsigned int v80; // [xsp+30h] [xbp-D30h]
  unsigned int v81; // [xsp+34h] [xbp-D2Ch]
  unsigned int *v82; // [xsp+38h] [xbp-D28h]
  unsigned int v83; // [xsp+40h] [xbp-D20h]
  int v84; // [xsp+44h] [xbp-D1Ch]
  unsigned int v86; // [xsp+54h] [xbp-D0Ch]
  __int64 v87; // [xsp+58h] [xbp-D08h]
  __int64 v88; // [xsp+68h] [xbp-CF8h]
  unsigned int v89; // [xsp+70h] [xbp-CF0h]
  unsigned int v90; // [xsp+74h] [xbp-CECh]
  int v91; // [xsp+80h] [xbp-CE0h]
  __int64 v92; // [xsp+88h] [xbp-CD8h]
  int v93; // [xsp+94h] [xbp-CCCh]
  __int64 v94; // [xsp+98h] [xbp-CC8h]
  unsigned int v95; // [xsp+A4h] [xbp-CBCh]
  __int64 v97; // [xsp+B0h] [xbp-CB0h]
  _DWORD v98[4]; // [xsp+B8h] [xbp-CA8h] BYREF
  _DWORD v99[4]; // [xsp+C8h] [xbp-C98h] BYREF
  unsigned int v100[4]; // [xsp+D8h] [xbp-C88h] BYREF
  unsigned int v101; // [xsp+E8h] [xbp-C78h] BYREF
  unsigned int v102; // [xsp+ECh] [xbp-C74h]
  int v103; // [xsp+F0h] [xbp-C70h]
  _QWORD v104[387]; // [xsp+F8h] [xbp-C68h] BYREF

  v2 = a2;
  v3 = 0;
  *(a2 + 714194) = 0;
  *(a2 + 714160) = 1;
  do
  {
    v4 = a2 + v3;
    v3 += 464;
    *(v4 + 1208) = 0;
    *(v4 + 1440) = 0;
  }
  while ( v3 != 712704 );
  v75 = a2 + 713912;
  *(a2 + 713912) = 0;
  v6 = a2 + 8;
  v5 = *(a2 + 8);
  *(a2 + 1208) = 1;
  *(a2 + 1228) = v5;
  *(a2 + 1236) = *(a2 + 16);
  *(a2 + 1268) = -1;
  *(a2 + 1270) = -1;
  v7 = *(a2 + 4);
  *(a2 + 1256) = 0;
  *(a2 + 1264) = 0;
  if ( v7 )
  {
    v82 = (a2 + 16);
    v8 = *a2;
    v9 = a1 + 104;
    v10 = 0;
    v84 = *a2 - (*(a1 + 128) & *(a1 + 132));
    v76 = v7;
    v88 = a1 + 104;
    do
    {
      v77 = (v2 + 232 * v10 + 1208);
      v11 = *(a1 + 140);
      if ( (v7 - v10) >= 0x101 )
        v12 = 257;
      else
        v12 = v7 - v10;
      pred_char = lzham::lzcompressor::state::get_pred_char(v6, v9, v8, 1);
      v14 = *(a1 + 144);
      v86 = v12;
      v81 = pred_char;
      if ( v12 < 2 )
      {
        v20 = (v2 + 232 * v10 + 1208);
        v80 = 0;
        v83 = 0;
        v89 = 0;
        if ( *v77 )
          goto LABEL_21;
      }
      else
      {
        v15 = *(a1 + 144);
        matches = lzham::search_accelerator::find_matches(v9, v84, 1);
        if ( matches )
        {
          v83 = 0;
          v89 = 0;
          do
          {
            v18 = *(matches + 4) + 2;
            if ( v18 >= v12 )
              v18 = v12;
            if ( v18 > v89 )
            {
              v89 = v18;
              v19 = 4LL * v83;
              *(&v104[322] + v19) = v18;
              ++v83;
              *(&v104[258] + v19) = *matches & 0x7FFFFFFF;
            }
            v17 = *matches;
            matches += 6;
          }
          while ( (v17 & 0x80000000) == 0 );
        }
        else
        {
          v83 = 0;
          v89 = 0;
        }
        len2_match = lzham::search_accelerator::get_len2_match(v9, v84);
        v20 = (v2 + 232 * v10 + 1208);
        v14 = v15;
        v80 = len2_match;
        if ( *v77 )
        {
LABEL_21:
          v22 = 0;
          v23 = v14 + v8;
          v90 = v11 + v84;
          v78 = (v20 + 116);
          v79 = (v20 + 58);
          v24 = v12;
          v87 = v23;
          v25 = v83;
          if ( v10 )
            goto LABEL_25;
          while ( 1 )
          {
            v92 = v22;
            v95 = *(v2 + 12);
            v28 = v2 + 232 * v10 + 56 * v22;
            v94 = *(v28 + 1256);
            v93 = *(v28 + 1264);
            if ( !v86 )
              break;
            if ( *v82 <= v90 )
            {
              v30 = 0;
              while ( *(*(a1 + 144) + ((v84 - *v82 + *(a1 + 132)) & *(a1 + 128)) + v30) == *(v23 + v30) )
              {
                if ( ++v30 >= v24 )
                  goto LABEL_36;
              }
              if ( !v30 )
              {
                v29 = v20;
                goto LABEL_39;
              }
LABEL_36:
              v32 = *(v28 + 1264) + 2;
              v33 = 1;
              lzham::lzcompressor::state::get_rep_match_costs(v6, v8, v104, 0, 1, v30, v95);
              do
              {
                v34 = v104[v33] + v94;
                v101 = v8;
                v102 = v33;
                v103 = -1;
                lzham::lzcompressor::node::add_state(&v77[58 * v33++], v10, v22, &v101, v6, v34, v32);
              }
              while ( v33 <= v30 );
              v23 = v87;
              v24 = v86;
              v25 = v83;
              v2 = a2;
              v29 = v77;
            }
            else
            {
              v29 = v20;
              LODWORD(v30) = 0;
            }
LABEL_39:
            v35 = *(v2 + 20);
            if ( v35 <= v90 )
            {
              v36 = 0;
              v37 = *(a1 + 144) + ((v84 - v35 + *(a1 + 132)) & *(a1 + 128));
              do
              {
                if ( *(v37 + v36) != *(v23 + v36) )
                  break;
                ++v36;
              }
              while ( v36 < v24 );
              v20 = v29;
              if ( v36 >= 2 )
              {
                v38 = 2;
                lzham::lzcompressor::state::get_rep_match_costs(v6, v8, v104, 1, 2, v36, v95);
                do
                {
                  v39 = v104[v38] + v94;
                  v101 = v8;
                  v102 = v38;
                  v103 = -2;
                  lzham::lzcompressor::node::add_state(&v20[58 * v38++], v10, v22, &v101, v6, v39, v93 + 3);
                }
                while ( v38 <= v36 );
                v25 = v83;
                v2 = a2;
                v23 = v87;
                v24 = v86;
                if ( v30 <= v36 )
                  LODWORD(v30) = v36;
              }
            }
            else
            {
              v20 = v29;
            }
            v40 = *(v2 + 24);
            if ( v40 <= v90 )
            {
              v41 = 0;
              v42 = *(a1 + 144) + ((v84 - v40 + *(a1 + 132)) & *(a1 + 128));
              do
              {
                if ( *(v42 + v41) != *(v23 + v41) )
                  break;
                ++v41;
              }
              while ( v41 < v24 );
              if ( v41 >= 2 )
              {
                v43 = 2;
                lzham::lzcompressor::state::get_rep_match_costs(v6, v8, v104, 2, 2, v41, v95);
                do
                {
                  v44 = v104[v43] + v94;
                  v101 = v8;
                  v102 = v43;
                  v103 = -3;
                  lzham::lzcompressor::node::add_state(&v20[58 * v43++], v10, v22, &v101, v6, v44, v93 + 4);
                }
                while ( v43 <= v41 );
                v25 = v83;
                v2 = a2;
                v23 = v87;
                v24 = v86;
                if ( v30 <= v41 )
                  LODWORD(v30) = v41;
              }
            }
            v45 = *(v2 + 28);
            if ( v45 > v90 )
              goto LABEL_63;
            v46 = 0;
            v47 = *(a1 + 144) + ((v84 - v45 + *(a1 + 132)) & *(a1 + 128));
            do
            {
              if ( *(v47 + v46) != *(v23 + v46) )
                break;
              ++v46;
            }
            while ( v46 < v24 );
            if ( v46 < 2 )
            {
LABEL_63:
              v31 = v80;
              if ( !v80 )
                goto LABEL_66;
              goto LABEL_64;
            }
            v56 = 2;
            lzham::lzcompressor::state::get_rep_match_costs(v6, v8, v104, 3, 2, v46, v95);
            do
            {
              v57 = v104[v56] + v94;
              v101 = v8;
              v102 = v56;
              v103 = -4;
              lzham::lzcompressor::node::add_state(&v20[58 * v56++], v10, v22, &v101, v6, v57, v93 + 5);
            }
            while ( v56 <= v46 );
            v25 = v83;
            v31 = v80;
            if ( v30 <= v46 )
              LODWORD(v30) = v46;
            if ( v80 )
              goto LABEL_64;
LABEL_66:
            if ( v89 > v30 && v83 )
            {
              v49 = 0;
              if ( v30 <= 1 )
                v50 = 1;
              else
                v50 = v30;
              v91 = v30;
              do
              {
                v51 = *(&v104[322] + v49);
                if ( v51 > v30 )
                {
                  v52 = *(&v104[258] + v49);
                  v53 = v50 + 1;
                  v97 = v49;
                  lzham::lzcompressor::state::get_full_match_costs(v6, a1, v8, v104, v52, v50 + 1, v51, v95);
                  if ( v53 > v51 )
                  {
                    v50 = v51;
                  }
                  else
                  {
                    do
                    {
                      v54 = v104[v53];
                      if ( v53 > 8 )
                        v55 = 6;
                      else
                        v55 = 7;
                      v99[0] = v8;
                      v99[1] = v53;
                      v99[2] = v52;
                      lzham::lzcompressor::node::add_state(&v20[58 * v53++], v10, v92, v99, v6, v54 + v94, v55 + v93);
                    }
                    while ( v53 <= v51 );
                    v25 = v83;
                    LODWORD(v30) = v91;
                    v50 = v51;
                  }
                  v49 = v97;
                }
                ++v49;
              }
              while ( v49 != v25 );
            }
            lit_cost = lzham::lzcompressor::state::get_lit_cost(v6, a1, v88, v8, v81, v95);
            v98[0] = v8;
            v98[1] = 0;
            v98[2] = 0;
            lzham::lzcompressor::node::add_state(v79, v10, v92, v98, v6, lit_cost + v94, v93 + 1);
            v2 = a2;
            v23 = v87;
            v24 = v86;
            v22 = v92 + 1;
            if ( v92 + 1 >= *v20 )
              goto LABEL_5;
            if ( v10 )
            {
LABEL_25:
              v27 = v2 + 232 * v10 + 56 * v22;
              *(v2 + 8) = *(v27 + 1228);
              *v82 = *(v27 + 1236);
            }
          }
          LODWORD(v30) = 0;
          v31 = v80;
          if ( !v80 )
            goto LABEL_66;
LABEL_64:
          v100[2] = v31;
          v100[0] = v8;
          v100[1] = 2;
          cost = lzham::lzcompressor::state::get_cost(v6, a1, v88, v100);
          lzham::lzcompressor::node::add_state(v78, v10, v22, v100, v6, cost + v94, v93 + 7);
          if ( v30 <= 2 )
            LODWORD(v30) = 2;
          goto LABEL_66;
        }
      }
LABEL_5:
      v7 = v76;
      v9 = v88;
      ++v10;
      ++v8;
      ++v84;
    }
    while ( v10 != v76 );
  }
  v58 = (v75 + 232);
  if ( (lzham::elemental_vector::increase_capacity(
          v75 + 232,
          v7,
          1,
          12,
          lzham::vector<lzham::lzcompressor::lzdecision>::object_mover,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) != 0 )
  {
    v59 = *(v2 + 232 * v7 + 1208);
    if ( v59 )
    {
      v60 = 0;
      v61 = 0;
      v62 = (v2 + 232 * v7 + 1256);
      v63 = -1;
      do
      {
        v65 = *v62;
        v62 += 7;
        v64 = v65;
        v66 = v65 >= v63;
        if ( v65 < v63 )
          v61 = v60;
        ++v60;
        if ( !v66 )
          v63 = v64;
      }
      while ( v60 < v59 );
    }
    else
    {
      v61 = 0;
    }
    v68 = *v58;
    do
    {
      v69 = v2 + 232LL * v7 + 56LL * v61;
      v70 = *(v69 + 1216);
      *(v68 + 8) = *(v69 + 1224);
      *v68 = v70;
      LODWORD(v7) = *(v69 + 1268);
      v61 = *(v69 + 1270);
      v71 = v68 + 12;
      v68 += 12;
    }
    while ( v7 > 0 );
    v72 = *(v75 + 240);
    v73 = -1431655765 * ((v71 - *(v75 + 232)) >> 2);
    if ( v72 == v73 )
      return 1;
    if ( v72 > v73
      || *(v75 + 244) >= v73
      || (v67 = 1,
          (lzham::elemental_vector::increase_capacity(
             v58,
             v73,
             v72 + 1 == v73,
             12,
             lzham::vector<lzham::lzcompressor::lzdecision>::object_mover,
             &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
         & 1) != 0) )
    {
      *(v75 + 240) = v73;
      return 1;
    }
  }
  else
  {
    v67 = 0;
    *(v75 + 282) = 1;
  }
  return v67;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (00000000007C6DEC) ----------------------------------------------------
unsigned __int64 __fastcall lzham::lzcompressor::get_recent_block_ratio(__int64 a1)
{
  unsigned __int64 v1; // x8
  __int64 v2; // x9
  unsigned __int64 v3; // x10
  __int64 v5; // x9
  int64x2_t v6; // q0
  const float *v7; // x10
  __int64 v8; // x11
  int64x2_t v9; // q1
  unsigned __int64 v10; // d2
  unsigned __int64 v11; // d16
  __int64 v12; // x11
  unsigned int *v13; // x9
  unsigned int v14; // t1

  v1 = *(a1 + 6444508);
  if ( !v1 )
    return 0;
  if ( v1 > 4 )
  {
    v5 = v1 & 3;
    if ( (v1 & 3) == 0 )
      v5 = 4;
    v2 = v1 - v5;
    v6 = 0u;
    v7 = (a1 + 6444452);
    v8 = v2;
    v9 = 0u;
    do
    {
      v10 = vld4_f32(v7);
      v11 = vld4_f32(v7 - 8);
      v8 -= 4;
      v7 += 16;
      v9 = vaddw_u32(v9, v10);
      v6 = vaddw_u32(v6, v11);
    }
    while ( v8 );
    v3 = vaddvq_s64(vaddq_s64(v9, v6));
  }
  else
  {
    v2 = 0;
    v3 = 0;
  }
  v12 = v1 - v2;
  v13 = (a1 + 16 * v2 + 6444420);
  do
  {
    v14 = *v13;
    v13 += 4;
    --v12;
    v3 += v14;
  }
  while ( v12 );
  return v3 / v1;
}

//----- (000000000088AFA0) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::optimal_parse(__int64 a1, __int64 a2)
{
  __int64 v3; // x22
  signed int v4; // w23
  unsigned int v5; // w25
  unsigned int v6; // w8
  _QWORD *v7; // x24
  __int64 v8; // x11
  __int64 v9; // x27
  int v10; // w20
  unsigned int v11; // w23
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x28
  int v15; // w22
  unsigned int pred_char; // w0
  __int64 v17; // x13
  int v18; // w15
  __int64 v19; // x19
  unsigned int v20; // w16
  unsigned int v21; // w17
  int v22; // w9
  unsigned __int64 v23; // x22
  __int64 v24; // x23
  unsigned int v25; // w24
  unsigned int v26; // w8
  unsigned __int64 v27; // x20
  __int64 v28; // x8
  unsigned int v29; // w21
  unsigned int v30; // w26
  unsigned int v31; // w8
  __int128 v32; // q0
  __int64 v33; // x10
  unsigned __int64 v34; // x12
  unsigned __int64 v35; // x11
  unsigned int v36; // w22
  unsigned int len2_match; // w0
  unsigned int v38; // w19
  unsigned __int64 len2_match_cost; // x0
  unsigned __int64 v40; // x10
  bool v41; // cf
  bool v42; // zf
  unsigned int v43; // w10
  __int128 v44; // q0
  __int64 matches; // x0
  unsigned int v46; // w8
  unsigned int v47; // w13
  int v48; // t1
  unsigned int v49; // w9
  __int64 v50; // x10
  __int64 v51; // x23
  unsigned int v52; // w19
  unsigned int v53; // w20
  unsigned int v54; // w24
  __int128 v55; // q0
  __int64 v56; // x8
  unsigned __int64 v57; // x11
  int v58; // w10
  unsigned __int64 v59; // x9
  unsigned int v60; // w10
  unsigned __int64 lit_cost; // x0
  unsigned __int64 v62; // x8
  unsigned int v63; // w9
  __int128 v64; // q0
  __int64 v65; // x9
  __int64 *v66; // x10
  __int64 v67; // x12
  __int64 v68; // x10
  unsigned int v69; // w8
  unsigned int v70; // w19
  unsigned int v71; // w20
  __int64 v73; // [xsp+8h] [xbp-CD8h]
  unsigned int v74; // [xsp+14h] [xbp-CCCh]
  __int64 v75; // [xsp+18h] [xbp-CC8h]
  unsigned int v76; // [xsp+20h] [xbp-CC0h]
  unsigned int v77; // [xsp+24h] [xbp-CBCh]
  __int64 v78; // [xsp+28h] [xbp-CB8h]
  int v79; // [xsp+34h] [xbp-CACh]
  int v80; // [xsp+38h] [xbp-CA8h]
  __int64 v81; // [xsp+38h] [xbp-CA8h]
  __int64 v82; // [xsp+40h] [xbp-CA0h]
  __int128 *v83; // [xsp+48h] [xbp-C98h]
  unsigned int v84; // [xsp+54h] [xbp-C8Ch]
  __int64 v85; // [xsp+58h] [xbp-C88h]
  int v86; // [xsp+64h] [xbp-C7Ch]
  _QWORD *v88; // [xsp+70h] [xbp-C70h]
  _QWORD v89[387]; // [xsp+78h] [xbp-C68h] BYREF

  *(a2 + 714194) = 0;
  *(a2 + 714160) = 1;
  v3 = a2 + 1208;
  *(a2 + 1260) = -1;
  *(a2 + 1248) = 0;
  *(a2 + 1256) = 0;
  v73 = a2 + 714144;
  __memset((a2 + 1264), 255, 0x2A000u);
  v4 = *(a2 + 4);
  if ( v4 )
  {
    v5 = *a2;
    v6 = 0;
    v7 = (a2 + 8);
    v78 = a1 + 104;
    v86 = *a2 - (*(a1 + 128) & *(a1 + 132));
    v88 = (a2 + 8);
    v75 = v3;
    v74 = *(a2 + 4);
    v82 = a2;
    v83 = (a2 + 16);
    do
    {
      v8 = v6;
      v9 = v3 + 56LL * v6;
      v10 = *(a1 + 140);
      if ( v4 - v6 >= 0x101 )
        v11 = 257;
      else
        v11 = v4 - v6;
      v85 = v6;
      if ( v6 )
      {
        v12 = v3 + 56LL * v6;
        *v7 = *(v12 + 12);
        *v83 = *(v12 + 20);
        lzham::lzcompressor::state_base::partial_advance(v7, v9);
        v8 = v85;
      }
      v13 = v3 + 56 * v8;
      v14 = *(v13 + 40);
      v15 = *(v13 + 48);
      pred_char = lzham::lzcompressor::state::get_pred_char(v7, v78, v5, 1);
      v17 = v82;
      v79 = v15;
      v76 = pred_char;
      v77 = v11;
      v84 = *(v82 + 12);
      if ( v11 )
      {
        v18 = v85;
        v19 = 0;
        v20 = 0;
        v21 = v10 + v86;
        v22 = v15 + 2;
        v23 = v11;
        v24 = *(a1 + 144) + v5;
        v25 = 1;
        v80 = v22;
        do
        {
          v26 = *(v17 + 4 * v19 + 16);
          if ( v26 <= v21 )
          {
            v27 = 0;
            v28 = *(a1 + 144) + ((v86 - v26 + *(a1 + 132)) & *(a1 + 128));
            do
            {
              if ( *(v28 + v27) != *(v24 + v27) )
                break;
              ++v27;
            }
            while ( v27 < v23 );
            if ( v27 >= v25 )
            {
              v29 = v20;
              v30 = v21;
              lzham::lzcompressor::state::get_rep_match_costs(v88, v5, v89, v19, v25, v27, v84);
              v18 = v85;
              v17 = v82;
              v21 = v30;
              v20 = v29;
              v31 = v80 + v19;
              do
              {
                v33 = v9 + 56LL * v25;
                v34 = *(v33 + 40);
                v35 = v89[v25] + v14;
                if ( v35 <= v34 && (v35 != v34 || v31 < *(v33 + 48)) )
                {
                  *(v33 + 40) = v35;
                  *(v33 + 48) = v31;
                  *(v33 + 52) = v85;
                  *(v33 + 12) = *v88;
                  v32 = *v83;
                  *(v33 + 4) = v25;
                  *(v33 + 8) = ~v19;
                  *v33 = v5;
                  *(v33 + 20) = v32;
                }
                ++v25;
              }
              while ( v25 <= v27 );
              if ( v29 <= v27 )
                v20 = v27;
            }
          }
          ++v19;
          v25 = 2;
        }
        while ( v19 != 4 );
      }
      else
      {
        v18 = v85;
        v20 = 0;
      }
      if ( v20 >= *(a1 + 72) )
      {
        v7 = v88;
      }
      else
      {
        if ( v77 < 2 )
        {
          v7 = v88;
        }
        else
        {
          v36 = v20;
          if ( v20 > 1 )
          {
            v7 = v88;
          }
          else
          {
            len2_match = lzham::search_accelerator::get_len2_match(v78, v86);
            v7 = v88;
            if ( len2_match )
            {
              v38 = len2_match;
              len2_match_cost = lzham::lzcompressor::state::get_len2_match_cost(v88, a1, v5, len2_match, v84);
              v40 = *(v9 + 152);
              v41 = len2_match_cost + v14 >= v40;
              v42 = len2_match_cost + v14 == v40;
              v43 = v79 + 7;
              if ( v41 && (!v42 || v43 >= *(v9 + 160)) )
              {
                v36 = 2;
              }
              else
              {
                *(v9 + 152) = len2_match_cost + v14;
                *(v9 + 160) = v43;
                *(v9 + 164) = v85;
                v36 = 2;
                *(v9 + 124) = *v88;
                v44 = *v83;
                *(v9 + 112) = v5;
                *(v9 + 116) = 2;
                *(v9 + 120) = v38;
                *(v9 + 132) = v44;
              }
            }
          }
          matches = lzham::search_accelerator::find_matches(v78, v86, 1);
          if ( matches )
          {
            v46 = 0;
            v47 = v36;
            do
            {
              v49 = *(matches + 4) + 2;
              if ( v49 >= v77 )
                v49 = v77;
              if ( v49 > v36 )
              {
                v50 = 4LL * v46;
                *(&v89[322] + v50) = v49;
                ++v46;
                v36 = v49;
                *(&v89[258] + v50) = *matches & 0x7FFFFFFF;
              }
              v48 = *matches;
              matches += 6;
            }
            while ( (v48 & 0x80000000) == 0 );
            if ( v46 )
            {
              v51 = 0;
              if ( v47 <= 1 )
                v52 = 1;
              else
                v52 = v47;
              v81 = v46;
              do
              {
                v53 = v52 + 1;
                v52 = *(&v89[322] + v51);
                v54 = *(&v89[258] + v51);
                lzham::lzcompressor::state::get_full_match_costs(v88, a1, v5, v89, v54, v53, v52, v84);
                for ( ; v53 <= v52; ++v53 )
                {
                  v56 = v9 + 56LL * v53;
                  v57 = *(v56 + 40);
                  if ( v53 > 8 )
                    v58 = 6;
                  else
                    v58 = 7;
                  v59 = v89[v53] + v14;
                  if ( v59 <= v57 )
                  {
                    v60 = v58 + v79;
                    if ( v59 != v57 || v60 < *(v56 + 48) )
                    {
                      *(v56 + 40) = v59;
                      *(v56 + 48) = v60;
                      *(v56 + 52) = v85;
                      *(v56 + 12) = *v88;
                      v55 = *v83;
                      *v56 = v5;
                      *(v56 + 4) = v53;
                      *(v56 + 8) = v54;
                      *(v56 + 20) = v55;
                    }
                  }
                }
                ++v51;
              }
              while ( v51 != v81 );
              v7 = v88;
            }
          }
          v18 = v85;
          v20 = v36;
        }
        if ( v20 < *(a1 + 72) )
        {
          lit_cost = lzham::lzcompressor::state::get_lit_cost(v7, a1, v78, v5, v76, v84);
          v62 = *(v9 + 96);
          v18 = v85;
          v63 = v79 + 1;
          if ( lit_cost + v14 < v62 || lit_cost + v14 == v62 && v63 < *(v9 + 104) )
          {
            *(v9 + 96) = lit_cost + v14;
            *(v9 + 104) = v63;
            *(v9 + 108) = v85;
            *(v9 + 68) = *v7;
            v64 = *v83;
            *(v9 + 60) = 0;
            *(v9 + 64) = 0;
            *(v9 + 56) = v5;
            *(v9 + 76) = v64;
          }
          v20 = 1;
        }
      }
      v4 = v74;
      v3 = v75;
      v6 = v20 + v18;
      v5 += v20;
      v86 += v20;
    }
    while ( v74 > v20 + v18 );
  }
  if ( (lzham::elemental_vector::increase_capacity(
          v73,
          v4,
          1,
          12,
          lzham::vector<lzham::lzcompressor::lzdecision>::object_mover,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) == 0 )
  {
    v71 = 0;
    *(v73 + 50) = 1;
    return v71;
  }
  v65 = *v73;
  do
  {
    v66 = (v3 + 56LL * v4);
    v67 = *v66;
    *(v65 + 8) = *(v66 + 2);
    *v65 = v67;
    v4 = *(v66 + 26);
    v68 = v65 + 12;
    v65 += 12;
  }
  while ( v4 > 0 );
  v69 = *(v73 + 8);
  v70 = -1431655765 * ((v68 - *v73) >> 2);
  if ( v69 == v70 )
    return 1;
  if ( v69 > v70
    || *(v73 + 12) >= v70
    || (v71 = 1,
        (lzham::elemental_vector::increase_capacity(
           v73,
           v70,
           v69 + 1 == v70,
           12,
           lzham::vector<lzham::lzcompressor::lzdecision>::object_mover,
           &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
       & 1) != 0) )
  {
    *(v73 + 8) = v70;
    return 1;
  }
  return v71;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (0000000000893090) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::get_max_block_ratio(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x10
  unsigned int v3; // w8
  __int64 v5; // x8
  uint32x4_t v6; // q0
  const float *v7; // x8
  __int64 v8; // x11
  uint32x4_t v9; // q1
  unsigned __int128 v10; // q2
  unsigned __int128 v11; // q16
  __int64 v12; // x9
  unsigned int *v13; // x10
  unsigned int v14; // w11
  unsigned int v15; // t1

  v1 = *(a1 + 6444508);
  if ( !v1 )
    return 0;
  if ( v1 >= 9 )
  {
    v5 = v1 & 7;
    if ( (v1 & 7) == 0 )
      v5 = 8;
    v2 = v1 - v5;
    v6 = 0u;
    v7 = (a1 + 6444484);
    v8 = v2;
    v9 = 0u;
    do
    {
      v10 = vld4q_f32(v7);
      v11 = vld4q_f32(v7 - 16);
      v8 -= 8;
      v7 += 32;
      v9 = vmaxq_u32(v10, v9);
      v6 = vmaxq_u32(v11, v6);
    }
    while ( v8 );
    v3 = vmaxvq_u32(vmaxq_u32(v6, v9));
  }
  else
  {
    v2 = 0;
    v3 = 0;
  }
  v12 = v1 - v2;
  v13 = (a1 + 16 * v2 + 6444420);
  do
  {
    v15 = *v13;
    v13 += 4;
    v14 = v15;
    if ( v15 >= v3 )
      v3 = v14;
    --v12;
  }
  while ( v12 );
  return v3;
}

//----- (00000000009723D8) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::code_decision(__int64 a1, unsigned __int64 a2, int a3, _DWORD *a4, _DWORD *a5)
{
  unsigned __int64 v6; // x8
  _DWORD *v7; // x23
  __int64 v10; // x1
  __int64 v11; // x0
  int v12; // w22
  unsigned __int64 v14; // [xsp+0h] [xbp-40h] BYREF
  int v15; // [xsp+8h] [xbp-38h]

  v6 = HIDWORD(a2);
  v7 = (a1 + 104);
  v14 = a2;
  v15 = a3;
  v10 = a1 + 312;
  v11 = a1 + 15032;
  if ( v6 <= 1 )
    v12 = 1;
  else
    v12 = v6;
  if ( (lzham::lzcompressor::state::encode(v11, v10, a1, v7, &v14) & 1) == 0 )
    return 0;
  *a4 += v12;
  *a5 -= v12;
  lzham::search_accelerator::advance_bytes(v7, v12);
  ++*(a1 + 13816);
  return 1;
}

//----- (0000000000976D00) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::get_min_block_ratio(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x10
  unsigned int v3; // w8
  __int64 v5; // x8
  uint32x4_t v6; // q0
  const float *v7; // x8
  __int64 v8; // x11
  uint32x4_t v9; // q1
  unsigned __int128 v10; // q2
  unsigned __int128 v11; // q16
  __int64 v12; // x9
  unsigned int *v13; // x10
  unsigned int v14; // w11
  unsigned int v15; // t1

  v1 = *(a1 + 6444508);
  if ( !v1 )
    return 0;
  if ( v1 >= 9 )
  {
    v5 = v1 & 7;
    if ( (v1 & 7) == 0 )
      v5 = 8;
    v2 = v1 - v5;
    v6.n128_u64[0] = -1;
    v6.n128_u64[1] = -1;
    v7 = (a1 + 6444484);
    v8 = v2;
    v9.n128_u64[0] = -1;
    v9.n128_u64[1] = -1;
    do
    {
      v10 = vld4q_f32(v7);
      v11 = vld4q_f32(v7 - 16);
      v8 -= 8;
      v7 += 32;
      v9 = vminq_u32(v10, v9);
      v6 = vminq_u32(v11, v6);
    }
    while ( v8 );
    v3 = vminvq_u32(vminq_u32(v6, v9));
  }
  else
  {
    v2 = 0;
    v3 = -1;
  }
  v12 = v1 - v2;
  v13 = (a1 + 16 * v2 + 6444420);
  do
  {
    v15 = *v13;
    v13 += 4;
    v14 = v15;
    if ( v15 < v3 )
      v3 = v14;
    --v12;
  }
  while ( v12 );
  return v3;
}

//----- (0000000000A0CCD8) ----------------------------------------------------
lzham *__fastcall lzham::lzcompressor::~lzcompressor(__int64 a1)
{
  __int64 v1; // x21
  __int64 v2; // x23
  __int64 v3; // x24
  __int64 v4; // x25
  __int64 v5; // x26
  __int64 v6; // x27
  __int64 v7; // x28
  __int64 v8; // x19
  __int64 v9; // x20
  __int64 v10; // x22
  lzham *v11; // x0
  lzham *v12; // x0
  lzham *v13; // x0
  lzham *v14; // x0
  lzham *v15; // x0
  lzham *v16; // x0
  lzham *v17; // x0
  __int64 v20; // [xsp+8h] [xbp-58h]

  v1 = 0;
  v2 = a1 + 5730472;
  v3 = a1 + 5730600;
  v4 = a1 + 5730728;
  v5 = a1 + 5730856;
  v6 = a1 + 5730984;
  v7 = a1 + 5731112;
  v8 = a1 + 5731240;
  v9 = a1 + 6444304;
  v10 = a1 + 6444328;
  v20 = a1 + 5730344;
  v11 = *(a1 + 6444328);
  if ( v11 )
    goto LABEL_5;
  while ( 1 )
  {
    v12 = *(v9 + v1);
    if ( v12 )
      lzham::lzham_free(v12);
    lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((v8 + v1));
    lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((v7 + v1));
    lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((v6 + v1));
    lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((v5 + v1));
    lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((v4 + v1));
    lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((v3 + v1));
    lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((v2 + v1));
    lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((v20 + v1));
    v1 -= 714240;
    if ( v1 == -6428160 )
      break;
    v11 = *(v10 + v1);
    if ( v11 )
LABEL_5:
      lzham::lzham_free(v11);
  }
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 16104));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 15976));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 15848));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 15720));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 15592));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 15464));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 15336));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 15208));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 14904));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 14776));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 14648));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 14520));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 14392));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 14264));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 14136));
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model((a1 + 14008));
  v13 = *(a1 + 13800);
  if ( v13 )
    lzham::lzham_free(v13);
  v14 = *(a1 + 13784);
  if ( v14 )
    lzham::lzham_free(v14);
  v15 = *(a1 + 416);
  if ( v15 )
    lzham::lzham_free(v15);
  v16 = *(a1 + 400);
  if ( v16 )
    lzham::lzham_free(v16);
  v17 = *(a1 + 384);
  if ( v17 )
    lzham::lzham_free(v17);
  return lzham::search_accelerator::~search_accelerator((a1 + 104));
}
