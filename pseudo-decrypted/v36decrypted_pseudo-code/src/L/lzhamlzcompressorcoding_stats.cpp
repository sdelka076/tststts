//
// Group: lzhamlzcompressorcoding_stats
// Total functions: 3
//

//----- (0000000000598174) ----------------------------------------------------
double __fastcall lzham::lzcompressor::coding_stats::update(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  double result; // d0
  int v6; // w11
  float64x2_t v7; // q1
  double v8; // d2
  int v9; // w8
  int v10; // w9
  __int64 v11; // x12
  int v12; // w10
  unsigned int v13; // w9
  float64x2_t v14; // q3
  __int64 v15; // x10
  int v16; // w12
  double v17; // d2
  double v18; // d3
  double v19; // d4
  int v20; // w9
  float64x2_t v21; // q1
  double v22; // d2
  double v23; // d1
  int v24; // w14
  int v25; // w13
  __int64 v26; // x15
  __int64 v27; // x11
  __int64 v28; // x12
  __int64 v29; // x13
  __int64 v30; // x15
  int v31; // w12
  unsigned int v32; // w13
  int v33; // w12
  unsigned int v34; // w12
  int *v35; // x11
  double v36; // d2
  double v37; // d4
  double v38; // d3
  double v39; // d2
  int v40; // w10
  int v41; // w10
  int v42; // w8
  float64x2_t *v43; // x8
  float64x2_t v44; // q1
  double v45; // d2
  float64x2_t *v46; // x9
  unsigned __int64 v47; // x11
  double v48; // d3
  double v49; // d2
  int v50; // w8
  float64x2_t v51; // q1
  double v52; // d2
  double v53; // d1

  result = (a5 * 0.000000059605);
  v7.n128_f64[0] = result;
  v6 = *(a2 + 4);
  v7.n128_f64[1] = result * result;
  *(a1 + 1) = *(a1 + 1) + result;
  v8 = *(a1 + 6);
  v9 = *a1;
  v10 = a1[1];
  v11 = *(a1 + 2);
  *(a1 + 5) = fmin(*(a1 + 5), result);
  v12 = v10 + 1;
  if ( v6 <= 1 )
    v13 = 1;
  else
    v13 = v6;
  v14 = vaddq_f64(*(a1 + 6), v7);
  *(a1 + 2) = v11 + 1;
  *(a1 + 6) = v14;
  *a1 = v13 + v9;
  a1[1] = v12;
  *(a1 + 6) = fmax(v8, result);
  v15 = *(a3 + 4);
  if ( v6 )
  {
    if ( v6 <= 257 )
    {
      if ( v6 < 1 )
      {
        v16 = 0;
      }
      else
      {
        v16 = *(a2 + 8);
        if ( v16 < 0 )
          v16 = *(a3 + 4LL * ~v16 + 8);
      }
      if ( *(a4 + 32) >= 0x101u )
        v24 = 257;
      else
        v24 = *(a4 + 32);
      if ( *(a4 + 36) >= v16 && v24 )
      {
        v26 = *(a4 + 24);
        v25 = *(a4 + 28);
        v27 = 0;
        v28 = (v25 - v16);
        v29 = v26 & v25;
        v30 = v28 & v26;
        do
        {
          if ( *(*(a4 + 40) + v30 + v27) != *(*(a4 + 40) + v29 + v27) )
            break;
          ++v27;
        }
        while ( v24 != v27 );
      }
      else
      {
        LODWORD(v27) = 0;
      }
      v31 = a1[22];
      if ( v27 > v13 )
        ++v31;
      a1[22] = v31;
      v32 = (v27 - v13) & ~((v27 - v13) >> 31);
      ++a1[v32 + 23];
      v33 = *(a2 + 8);
      if ( *(a2 + 4) <= 0 )
      {
        v34 = ~v33;
      }
      else if ( v33 <= 0 )
      {
        v34 = ~v33;
      }
      else
      {
        v34 = 4;
      }
      if ( v27 > v13 )
      {
        ++a1[v13 + 281];
        v35 = &a1[5 * *(a3 + 4) + 539 + v34];
      }
      else
      {
        v35 = &a1[5 * *(a3 + 4) + 599 + v34];
      }
      ++*v35;
      v36 = (lzham::g_prob_cost[2048 - *(a3 + 2 * v15 + 28)] * 0.000000059605);
      v37 = *(a1 + 10) + v36;
      v38 = *(a1 + 7) + v36;
      v39 = fmax(*(a1 + 8), v36);
      v40 = a1[660] + 1;
      *(a1 + 10) = v37;
      *(a1 + 7) = v38;
      *(a1 + 8) = v39;
      a1[660] = v40;
      v41 = *(a2 + 8);
      if ( v41 < 0 )
      {
        v46 = &a1[10 * ~v41];
        v47 = v46[170].n128_u64[1];
        v48 = v46[172].n128_f64[0];
        v46[171] = vaddq_f64(v46[171], v7);
        v49 = v46[172].n128_f64[1];
        v46[172].n128_f64[0] = fmin(v48, result);
        v46[170].n128_u64[1] = v47 + 1;
        v46[172].n128_f64[1] = fmax(v49, result);
        if ( v41 == -1 )
        {
          if ( *(a2 + 4) == 1 )
          {
            v51 = vaddq_f64(*(a1 + 181), v7);
            v52 = fmin(*(a1 + 364), result);
            result = fmax(*(a1 + 365), result);
            ++*(a1 + 361);
            *(a1 + 181) = v51;
            *(a1 + 364) = v52;
            *(a1 + 365) = result;
          }
          else
          {
            ++*(a1 + 366);
            *(a1 + 734) = vaddq_f64(*(a1 + 734), v7);
            v53 = fmin(*(a1 + 369), result);
            result = fmax(*(a1 + 370), result);
            *(a1 + 369) = v53;
            *(a1 + 370) = result;
          }
        }
      }
      else
      {
        if ( v13 >= 257 )
          v42 = 257;
        else
          v42 = v13;
        v43 = &a1[10 * v42];
        v44 = vaddq_f64(v43[186], v7);
        v45 = fmin(v43[187].n128_f64[0], result);
        result = fmax(v43[187].n128_f64[1], result);
        ++v43[185].n128_u64[1];
        v43[186] = v44;
        v43[187].n128_f64[0] = v45;
        v43[187].n128_f64[1] = result;
        if ( v13 == 2 )
        {
          if ( v41 > 512 )
            ++a1[3322];
          else
            ++a1[3323];
          v50 = a1[3325];
          if ( v50 < v41 )
            v50 = v41;
          a1[3325] = v50;
        }
      }
    }
  }
  else
  {
    v17 = (lzham::g_prob_cost[*(a3 + 2 * v15 + 28)] * 0.000000059605);
    v18 = *(a1 + 9) + v17;
    v19 = *(a1 + 7) + v17;
    v20 = a1[659] + 1;
    *(a1 + 8) = fmax(*(a1 + 8), v17);
    *(a1 + 9) = v18;
    *(a1 + 7) = v19;
    a1[659] = v20;
    if ( v15 > 6 )
    {
      ++*(a1 + 336);
      *(a1 + 674) = vaddq_f64(*(a1 + 674), v7);
      v23 = fmin(*(a1 + 339), result);
      result = fmax(*(a1 + 340), result);
      *(a1 + 339) = v23;
      *(a1 + 340) = result;
    }
    else
    {
      v21 = vaddq_f64(*(a1 + 166), v7);
      v22 = fmin(*(a1 + 334), result);
      result = fmax(*(a1 + 335), result);
      ++*(a1 + 331);
      *(a1 + 166) = v21;
      *(a1 + 334) = v22;
      *(a1 + 335) = result;
    }
  }
  return result;
}
// D8CA6C: using guessed type unsigned int lzham::g_prob_cost[2048];

//----- (00000000005EA5E4) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::coding_stats::print(__int64 result)
{
  __int64 v1; // x19
  unsigned __int64 v2; // x8
  double v3; // d8
  double v4; // d4
  double v5; // d2
  double v6; // d3
  double v7; // d5
  double v8; // d3
  unsigned int v9; // w8
  unsigned int v10; // w8
  unsigned int v11; // w8
  unsigned __int64 v12; // x8
  double v13; // d0
  double v14; // d2
  double v15; // d3
  int v16; // w1
  double v17; // d5
  unsigned __int64 v18; // x8
  double v19; // d0
  double v20; // d8
  double v21; // d4
  double v22; // d2
  double v23; // d3
  int v24; // w1
  double v25; // d5
  unsigned __int64 v26; // x8
  double v27; // d0
  double v28; // d2
  double v29; // d3
  int v30; // w1
  double v31; // d5
  unsigned __int64 v32; // x8
  double v33; // d0
  double v34; // d8
  double v35; // d4
  double v36; // d2
  double v37; // d3
  int v38; // w1
  double v39; // d5
  unsigned __int64 v40; // x8
  double v41; // d0
  double v42; // d2
  double v43; // d3
  int v44; // w1
  double v45; // d5
  unsigned __int64 v46; // x8
  double v47; // d0
  double v48; // d8
  double v49; // d4
  double v50; // d2
  double v51; // d3
  int v52; // w1
  double v53; // d5
  unsigned __int64 v54; // x8
  double v55; // d0
  double v56; // d2
  double v57; // d3
  int v58; // w1
  double v59; // d5
  unsigned __int64 v60; // x8
  double v61; // d0
  int v62; // w1
  double v63; // d4
  double v64; // d5
  double v65; // d2
  double v66; // d3
  double *v67; // x21
  __int64 v68; // x22
  double v69; // d4
  double v70; // d5
  double v71; // d2
  double v72; // d3
  bool v73; // cf
  unsigned __int64 v74; // x8
  double v75; // d0
  int v76; // w2

  if ( *(result + 4) )
  {
    v1 = result;
    __puts(str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15566);
    __puts(str_31_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15567);
    __printf("Total update rate resets: %u\n", *(v1 + 13296));
    v2 = *(v1 + 16);
    v3 = 0.0;
    v4 = 0.0;
    v5 = 0.0;
    v6 = 0.0;
    v7 = 0.0;
    if ( v2 )
    {
      v8 = *(v1 + 24);
      v4 = *(v1 + 40);
      v7 = *(v1 + 48);
      v5 = v8 / v2;
      v6 = sqrt(-(v8 * v8 - *(v1 + 32) * v2)) / v2;
    }
    __printf(
      "Total Bytes: %u, Total Contexts: %u, Total Cost: %f bits (%f bytes)\n"
      "Context ave cost: %f StdDev: %f Min: %f Max: %f\n",
      *v1,
      *(v1 + 4),
      *(v1 + 8),
      *(v1 + 8) * 0.125,
      v5,
      v6,
      v4,
      v7);
    __printf("Ave bytes per context: %f\n", (*v1 / *(v1 + 4)));
    __puts(str_32_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15571);
    if ( *(v1 + 4) )
      v9 = *(v1 + 4);
    else
      v9 = 1;
    __printf(
      "  Total: %u, Cost: %f (%f bytes), Ave. Cost: %f, Worst Cost: %f\n",
      *(v1 + 56),
      *(v1 + 56) * 0.125,
      *(v1 + 56) / v9,
      *(v1 + 64));
    if ( *(v1 + 2636) )
      v10 = *(v1 + 2636);
    else
      v10 = 1;
    __printf("  IsMatch(0): %u, Cost: %f (%f bytes), Ave. Cost: %f\n", *(v1 + 72), *(v1 + 72) * 0.125, *(v1 + 72) / v10);
    if ( *(v1 + 2640) )
      v11 = *(v1 + 2640);
    else
      v11 = 1;
    __printf("  IsMatch(1): %u, Cost: %f (%f bytes), Ave. Cost: %f\n", *(v1 + 80), *(v1 + 80) * 0.125, *(v1 + 80) / v11);
    __puts(str_33_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15575);
    v12 = *(v1 + 2648);
    v13 = *(v1 + 2656);
    v14 = 0.0;
    v15 = 0.0;
    if ( v12 >= 0xFFFFFFFF )
      v16 = -1;
    else
      v16 = *(v1 + 2648);
    v17 = 0.0;
    if ( v12 )
    {
      v3 = *(v1 + 2672);
      v17 = *(v1 + 2680);
      v14 = v13 / v12;
      v15 = sqrt(-(v13 * v13 - *(v1 + 2664) * v12)) / v12;
    }
    __printf(
      "  Count: %u, Cost: %f (%f bytes), Ave: %f StdDev: %f Min: %f Max: %f\n",
      v16,
      v13,
      v13 * 0.125,
      v14,
      v15,
      v3,
      v17);
    __puts(str_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15577);
    v18 = *(v1 + 2688);
    v19 = *(v1 + 2696);
    v20 = 0.0;
    v21 = 0.0;
    v22 = 0.0;
    v23 = 0.0;
    if ( v18 >= 0xFFFFFFFF )
      v24 = -1;
    else
      v24 = *(v1 + 2688);
    v25 = 0.0;
    if ( v18 )
    {
      v21 = *(v1 + 2712);
      v25 = *(v1 + 2720);
      v22 = v19 / v18;
      v23 = sqrt(-(v19 * v19 - *(v1 + 2704) * v18)) / v18;
    }
    __printf(
      "  Count: %u, Cost: %f (%f bytes), Ave: %f StdDev: %f Min: %f Max: %f\n",
      v24,
      v19,
      v19 * 0.125,
      v22,
      v23,
      v21,
      v25);
    __puts(str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15578);
    v26 = *(v1 + 2888);
    v27 = *(v1 + 2896);
    v28 = 0.0;
    v29 = 0.0;
    if ( v26 >= 0xFFFFFFFF )
      v30 = -1;
    else
      v30 = *(v1 + 2888);
    v31 = 0.0;
    if ( v26 )
    {
      v20 = *(v1 + 2912);
      v31 = *(v1 + 2920);
      v28 = v27 / v26;
      v29 = sqrt(-(v27 * v27 - *(v1 + 2904) * v26)) / v26;
    }
    __printf(
      "  Count: %u, Cost: %f (%f bytes), Ave. Cost: %f StdDev: %f Min: %f Max: %f\n",
      v30,
      v27,
      v27 * 0.125,
      v28,
      v29,
      v20,
      v31);
    __puts(str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15580);
    v32 = *(v1 + 2928);
    v33 = *(v1 + 2936);
    v34 = 0.0;
    v35 = 0.0;
    v36 = 0.0;
    v37 = 0.0;
    if ( v32 >= 0xFFFFFFFF )
      v38 = -1;
    else
      v38 = *(v1 + 2928);
    v39 = 0.0;
    if ( v32 )
    {
      v35 = *(v1 + 2952);
      v39 = *(v1 + 2960);
      v36 = v33 / v32;
      v37 = sqrt(-(v33 * v33 - *(v1 + 2944) * v32)) / v32;
    }
    __printf(
      "  Count: %u, Cost: %f (%f bytes), Ave. Cost: %f StdDev: %f Min: %f Max: %f\n",
      v38,
      v33,
      v33 * 0.125,
      v36,
      v37,
      v35,
      v39);
    __printf("Rep %u stats:\n", 0);
    v40 = *(v1 + 2728);
    v41 = *(v1 + 2736);
    v42 = 0.0;
    v43 = 0.0;
    if ( v40 >= 0xFFFFFFFF )
      v44 = -1;
    else
      v44 = *(v1 + 2728);
    v45 = 0.0;
    if ( v40 )
    {
      v34 = *(v1 + 2752);
      v45 = *(v1 + 2760);
      v42 = v41 / v40;
      v43 = sqrt(-(v41 * v41 - *(v1 + 2744) * v40)) / v40;
    }
    __printf(
      "  Count: %u, Cost: %f (%f bytes), Ave. Cost: %f StdDev: %f Min: %f Max: %f\n",
      v44,
      v41,
      v41 * 0.125,
      v42,
      v43,
      v34,
      v45);
    __printf("Rep %u stats:\n", 1);
    v46 = *(v1 + 2768);
    v47 = *(v1 + 2776);
    v48 = 0.0;
    v49 = 0.0;
    v50 = 0.0;
    v51 = 0.0;
    if ( v46 >= 0xFFFFFFFF )
      v52 = -1;
    else
      v52 = *(v1 + 2768);
    v53 = 0.0;
    if ( v46 )
    {
      v49 = *(v1 + 2792);
      v53 = *(v1 + 2800);
      v50 = v47 / v46;
      v51 = sqrt(-(v47 * v47 - *(v1 + 2784) * v46)) / v46;
    }
    __printf(
      "  Count: %u, Cost: %f (%f bytes), Ave. Cost: %f StdDev: %f Min: %f Max: %f\n",
      v52,
      v47,
      v47 * 0.125,
      v50,
      v51,
      v49,
      v53);
    __printf("Rep %u stats:\n", 2);
    v54 = *(v1 + 2808);
    v55 = *(v1 + 2816);
    v56 = 0.0;
    v57 = 0.0;
    if ( v54 >= 0xFFFFFFFF )
      v58 = -1;
    else
      v58 = *(v1 + 2808);
    v59 = 0.0;
    if ( v54 )
    {
      v48 = *(v1 + 2832);
      v59 = *(v1 + 2840);
      v56 = v55 / v54;
      v57 = sqrt(-(v55 * v55 - *(v1 + 2824) * v54)) / v54;
    }
    __printf(
      "  Count: %u, Cost: %f (%f bytes), Ave. Cost: %f StdDev: %f Min: %f Max: %f\n",
      v58,
      v55,
      v55 * 0.125,
      v56,
      v57,
      v48,
      v59);
    __printf("Rep %u stats:\n", 3);
    v60 = *(v1 + 2848);
    v61 = *(v1 + 2856);
    if ( v60 >= 0xFFFFFFFF )
      v62 = -1;
    else
      v62 = *(v1 + 2848);
    if ( v60 )
    {
      v63 = *(v1 + 2872);
      v64 = *(v1 + 2880);
      v65 = v61 / v60;
      v66 = sqrt(-(v61 * v61 - *(v1 + 2864) * v60)) / v60;
    }
    else
    {
      v63 = 0.0;
      v65 = 0.0;
      v66 = 0.0;
      v64 = 0.0;
    }
    __printf(
      "  Count: %u, Cost: %f (%f bytes), Ave. Cost: %f StdDev: %f Min: %f Max: %f\n",
      v62,
      v61,
      v61 * 0.125,
      v65,
      v66,
      v63,
      v64);
    v67 = (v1 + 3080);
    v68 = -256;
    do
    {
      v74 = *(v67 - 4);
      v75 = *(v67 - 3);
      if ( v74 >= 0xFFFFFFFF )
        v76 = -1;
      else
        v76 = *(v67 - 4);
      if ( v74 )
      {
        v69 = *(v67 - 1);
        v70 = *v67;
        v71 = v75 / v74;
        v72 = sqrt(-(v75 * v75 - *(v67 - 2) * v74)) / v74;
      }
      else
      {
        v69 = 0.0;
        v71 = 0.0;
        v72 = 0.0;
        v70 = 0.0;
      }
      __printf(
        "Match %u: Total: %u, Cost: %f (%f bytes), Ave: %f StdDev: %f Min: %f Max: %f\n",
        v68 + 258,
        v76,
        v75,
        v75 * 0.125,
        v71,
        v72,
        v69,
        v70);
      v73 = __CFADD__(v68++, 1);
      v67 += 5;
    }
    while ( !v73 );
    __printf("Total near len2 matches: %u, total far len2 matches: %u\n", *(v1 + 13292), *(v1 + 13288));
    __printf("Total matches: %u, truncated matches: %u\n", *(v1 + 2640), *(v1 + 88));
    return __printf("Max full match len2 distance: %u\n", *(v1 + 13300));
  }
  return result;
}

//----- (0000000000718E74) ----------------------------------------------------
long double __fastcall lzham::lzcompressor::coding_stats::clear(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x10
  long double result; // q0

  *a1 = 0;
  *(a1 + 24) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 40) = xmmword_B99620;
  *(a1 + 2636) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 2648) = 0;
  *(a1 + 2656) = 0u;
  *(a1 + 2672) = xmmword_B99620;
  *(a1 + 2696) = 0u;
  *(a1 + 2688) = 0;
  *(a1 + 2712) = xmmword_B99620;
  *(a1 + 2728) = 0u;
  *(a1 + 2744) = 0;
  *(a1 + 2752) = xmmword_B99620;
  *(a1 + 2784) = 0;
  *(a1 + 2768) = 0u;
  *(a1 + 2792) = xmmword_B99620;
  *(a1 + 2808) = 0u;
  *(a1 + 2832) = 0x54B075823B6C498ALL;
  *(a1 + 2840) = 0xD4B075823B6C498ALL;
  *(a1 + 2824) = 0;
  *(a1 + 2864) = 0;
  *(a1 + 2848) = 0u;
  *(a1 + 2872) = xmmword_B99620;
  v2 = -10320;
  *(a1 + 2888) = 0u;
  *(a1 + 2904) = 0;
  *(a1 + 2912) = xmmword_B99620;
  *(a1 + 2928) = 0u;
  *(a1 + 2944) = 0;
  *(a1 + 2952) = xmmword_B99620;
  do
  {
    v3 = a1 + v2;
    v2 += 40;
    *(v3 + 13304) = 0;
    *(v3 + 13288) = 0u;
    *(v3 + 13312) = xmmword_B99620;
  }
  while ( v2 );
  *(a1 + 88) = 0;
  *(a1 + 13288) = 0;
  __memset((a1 + 92), 0, 0x408u);
  __memset((a1 + 1124), 0, 0x408u);
  *(a1 + 2156) = 0u;
  *(a1 + 2172) = 0u;
  *(a1 + 2188) = 0u;
  *(a1 + 2204) = 0u;
  *(a1 + 2220) = 0u;
  *(a1 + 2236) = 0u;
  *(a1 + 2252) = 0u;
  *(a1 + 2268) = 0u;
  *(a1 + 2284) = 0u;
  *(a1 + 2300) = 0u;
  *(a1 + 2316) = 0u;
  *(a1 + 2332) = 0u;
  *(a1 + 2348) = 0u;
  *(a1 + 2364) = 0u;
  *(a1 + 2380) = 0u;
  *(a1 + 2396) = 0u;
  *(a1 + 2412) = 0u;
  *(a1 + 2428) = 0u;
  *(a1 + 2444) = 0u;
  *(a1 + 2460) = 0u;
  *(a1 + 2476) = 0u;
  *(a1 + 2492) = 0u;
  *(a1 + 2508) = 0u;
  *(a1 + 2524) = 0u;
  *(a1 + 2540) = 0u;
  *(a1 + 2556) = 0u;
  *(a1 + 2572) = 0u;
  *(a1 + 2588) = 0u;
  *(a1 + 2604) = 0u;
  *(a1 + 2620) = 0u;
  *(a1 + 13296) = 0;
  *&result = 0u;
  return result;
}
// B99620: using guessed type __int128 xmmword_B99620;
