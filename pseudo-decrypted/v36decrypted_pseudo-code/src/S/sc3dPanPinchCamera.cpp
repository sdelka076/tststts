//
// Group: sc3dPanPinchCamera
// Total functions: 48
//

//----- (0000000000198CB4) ----------------------------------------------------
__int64 __fastcall sc3dPanPinchCamera::touchPressed(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 v5; // x10
  _DWORD *v6; // x11
  __int128 v8; // q1
  __int64 v9; // x8
  __int128 v10; // q0
  __int128 v11; // q2
  __int128 v12; // q1
  __int64 v13; // x9
  unsigned int v14; // w8
  __int64 v15; // x9
  float32x2_t v16; // d0
  unsigned __int64 v17; // d0
  unsigned __int64 *v18; // x11
  float32x2_t v19; // d0
  __int64 v20; // x12
  float32x2_t v21; // d1
  float32x2_t v22; // d2
  float32x2_t v23; // d3
  __int64 v24; // x10
  unsigned __int64 *v25; // x9
  float32x2_t v26; // t1

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 572);
  if ( v2 < 1 )
  {
LABEL_7:
    if ( v2 )
    {
      if ( v2 > 1 || !*(a1 + 922) )
        return 1;
      if ( v2 == 1 )
      {
        if ( *(a1 + 923) )
        {
          if ( (sc3dWorldCamera::screenToTile(a1, (a1 + 760), (a1 + 764), *(a1 + 636), *(a1 + 640), *(a1 + 500)) & 1) == 0 )
            return 1;
          v2 = *(a1 + 572);
          *(a1 + 768) = *(a1 + 500);
        }
        else
        {
          v2 = 1;
        }
      }
    }
    else
    {
      if ( !*(a1 + 922) )
        return 1;
      v2 = 0;
      *(a1 + 784) = 0;
      *(a1 + 792) = 0u;
      *(a1 + 808) = 0u;
      *(a1 + 824) = 0u;
      *(a1 + 836) = 0u;
    }
    if ( (sc3dWorldCamera::screenToTile(
            a1,
            (a1 + 12LL * v2 + 760),
            (a1 + 12LL * v2 + 764),
            *(a2 + 52),
            *(a2 + 56),
            *(a1 + 500))
        & 1) != 0 )
    {
      *(a1 + 4LL * *(a1 + 572) + 576) = *(a2 + 80);
      v8 = *(a2 + 16);
      v9 = a1 + 88LL * *(a1 + 572) + 584;
      *v9 = *a2;
      *(v9 + 16) = v8;
      v11 = *(a2 + 48);
      v10 = *(a2 + 64);
      v12 = *(a2 + 32);
      *(v9 + 80) = *(a2 + 80);
      *(v9 + 48) = v11;
      *(v9 + 64) = v10;
      *(v9 + 32) = v12;
      v13 = *(a1 + 572);
      *(a1 + 12 * v13 + 768) = *(a1 + 500);
      v14 = v13 + 1;
      *(a1 + 572) = v13 + 1;
      if ( (v13 & 0x80000000) != 0 )
      {
        v17 = 0;
LABEL_28:
        *(a1 + 872) = v17;
        *(a1 + 921) = 0;
        return 1;
      }
      if ( v14 >= 2 )
      {
        v15 = v14 & 0xFFFFFFFE;
        v18 = (a1 + 636);
        v19.n64_u64[0] = 0;
        v20 = v15;
        v21.n64_u64[0] = 0;
        do
        {
          v22.n64_u64[0] = *v18;
          v23.n64_u64[0] = v18[11];
          v20 -= 2;
          v18 += 22;
          v21.n64_u64[0] = vadd_f32(v22, v21).n64_u64[0];
          v19.n64_u64[0] = vadd_f32(v23, v19).n64_u64[0];
        }
        while ( v20 );
        v16.n64_u64[0] = vadd_f32(v19, v21).n64_u64[0];
        if ( v15 == v14 )
          goto LABEL_27;
      }
      else
      {
        v15 = 0;
        v16.n64_u64[0] = 0;
      }
      v24 = v14 - v15;
      v25 = (a1 + 88 * v15 + 636);
      do
      {
        v26.n64_u64[0] = *v25;
        v25 += 11;
        --v24;
        v16.n64_u64[0] = vadd_f32(v26, v16).n64_u64[0];
      }
      while ( v24 );
LABEL_27:
      v17 = vmul_n_f32(v16, 1.0 / v14).n64_u64[0];
      goto LABEL_28;
    }
    return 1;
  }
  v5 = v2;
  v6 = (a1 + 576);
  while ( *v6 != *(a2 + 80) )
  {
    --v5;
    ++v6;
    if ( !v5 )
      goto LABEL_7;
  }
  return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000001B2380) ----------------------------------------------------
__int64 __fastcall sc3dPanPinchCamera::scrollTo(
        __int64 result,
        char a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  int v7; // w10
  int v8; // w8

  v7 = *(result + 504);
  *(result + 880) = *(result + 492);
  v8 = *(result + 500);
  *(result + 904) = v7;
  *(result + 908) = a6;
  *(result + 892) = a3;
  *(result + 896) = a4;
  *(result + 900) = a5;
  *(result + 916) = 0;
  *(result + 912) = a7;
  *(result + 921) = 1;
  *(result + 888) = v8;
  *(result + 920) = a2 & 1;
  return result;
}

//----- (00000000001CD2A8) ----------------------------------------------------
float __fastcall sc3dPanPinchCamera::getPinchingThresholdSQ(__int64 a1)
{
  float result; // s0

  result = *&DragHandler::DEFAULT_PINCHING_THRESHOLD_PIXELS * *&DragHandler::DEFAULT_PINCHING_THRESHOLD_PIXELS;
  if ( *(a1 + 868) > 0.0 )
    return *(a1 + 868);
  return result;
}
// DDCFF0: using guessed type int DragHandler::DEFAULT_PINCHING_THRESHOLD_PIXELS;

//----- (0000000000217864) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::setCameraAngle(__int64 a1, float a2, float a3)
{
  *(a1 + 484) = a2;
  *(a1 + 488) = a3;
  sc3dPanPinchCamera::updateTransform(a1);
}

//----- (0000000000233970) ----------------------------------------------------
_BYTE *__fastcall sc3dPanPinchCamera::enablePinching(_BYTE *result, char a2)
{
  result[923] = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    if ( result[789] )
      return (*(*result + 48LL))(result);
  }
  return result;
}

//----- (0000000000245B20) ----------------------------------------------------
__int64 __fastcall sc3dPanPinchCamera::touchReleased(int *a1, __int64 a2)
{
  __int64 v2; // x8
  int v3; // w1
  __int64 v4; // x9

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = a1[143];
  if ( v2 < 1 )
    return 0;
  v3 = *(a2 + 80);
  v4 = 0;
  while ( a1[v4 + 144] != v3 )
  {
    if ( v2 == ++v4 )
      return 0;
  }
  (*(*a1 + 40LL))(a1);
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000025CC78) ----------------------------------------------------
long double __fastcall sc3dPanPinchCamera::resetPanningSpeed(__int64 a1)
{
  long double result; // q0

  *(a1 + 784) = 0;
  *(a1 + 792) = 0u;
  *(a1 + 808) = 0u;
  *(a1 + 824) = 0u;
  *(a1 + 836) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000025D998) ----------------------------------------------------
float __fastcall sc3dPanPinchCamera::setPinchingThreshold(__int64 a1, float a2)
{
  float result; // s0

  result = a2 * a2;
  *(a1 + 868) = result;
  return result;
}

//----- (00000000002A5718) ----------------------------------------------------
__int64 __fastcall sc3dPanPinchCamera::update(__int64 a1, float a2)
{
  int v3; // w8
  int v5; // w26
  __int64 v6; // x8
  int v7; // w24
  float32x2_t *v8; // x25
  __int64 v9; // x9
  float32x2_t v10; // d0
  float v16; // s0
  float v17; // s0
  float v18; // s1
  float v19; // s0
  float v20; // s0
  float32x2_t v21; // d0
  float v22; // s3
  float v23; // s1
  float v24; // s2
  float32x2_t v25; // d0
  float v26; // s2
  float v27; // s1
  float32x2_t v29; // d0
  unsigned __int64 *v30; // x10
  float32x2_t v31; // d0
  __int64 v32; // x11
  float32x2_t v33; // d1
  float32x2_t v34; // d2
  float32x2_t v35; // d3
  __int64 v36; // x10
  unsigned __int64 *v37; // x9
  float32x2_t v38; // t1
  float32x2_t v39; // d0
  float v40; // s1
  float v41; // s0
  float v42; // s2
  __int64 v43; // x21
  __int64 v44; // x20
  float *v45; // x23
  char v46; // w22
  char v47; // w0
  float v48; // w9
  float32x2_t v49; // d14
  float v50; // s15
  int v51; // w9
  long double CenterToMatchTouch; // q0
  int v53; // s1
  int v54; // s2
  float32x2_t v55; // d0
  float v56; // s9
  float v57; // s10
  float v58; // s1
  float v59; // s11
  float v60; // s2
  float v61; // s12
  long double v62; // q0
  float v63; // s1
  float v64; // s2
  long double v65; // q0
  long double v66; // q0
  float32x2_t v67; // d0
  float v68; // s0
  float v69; // s1
  float v70; // s2
  float32x2_t v71; // d0
  float32x2_t v72; // d10
  float v73; // s9
  float v74; // s0
  float v75; // s0
  float v76; // s1
  char v77; // w22
  char v78; // w0
  int v79; // w27
  float v80; // s15
  float v81; // s14
  float v82; // s10
  float v83; // s1
  float v84; // s11
  float v85; // s2
  float v86; // s12
  long double v87; // q0
  float v88; // s1
  float v89; // s2
  long double v90; // q0
  long double v91; // q0
  float v92; // s0
  float v93; // s1
  float v94; // s1
  float32x2_t v95; // d0
  float v96; // s1
  __int64 v97; // x8
  int v98; // w8
  int v99; // w9
  int v100; // w8
  int v101; // w8
  float v102; // [xsp+4h] [xbp-ECh]
  unsigned __int64 v103; // [xsp+8h] [xbp-E8h]
  float v104; // [xsp+14h] [xbp-DCh]
  __int64 v105; // [xsp+18h] [xbp-D8h] BYREF
  __int64 v106; // [xsp+20h] [xbp-D0h] BYREF
  float32x2_t v107; // [xsp+28h] [xbp-C8h] BYREF
  float32x2_t v108; // [xsp+30h] [xbp-C0h] BYREF
  __int64 v109; // [xsp+38h] [xbp-B8h] BYREF
  __int64 v110; // [xsp+40h] [xbp-B0h] BYREF
  __int64 v111; // [xsp+48h] [xbp-A8h] BYREF
  int v112; // [xsp+50h] [xbp-A0h]
  __int64 v113; // [xsp+58h] [xbp-98h] BYREF

  v3 = *(a1 + 921);
  *(a1 + 860) = fmaxf(*(a1 + 860) - a2, 0.0);
  if ( v3 )
  {
    sc3dPanPinchCamera::updateScrolling(a1, a2);
    *(a1 + 924) = 0u;
  }
  else
  {
    sc3dPanPinchCamera::updateAutoScrolling(a1, a2);
  }
  v5 = *(a1 + 788);
  v6 = *(a1 + 572);
  v7 = *(a1 + 789);
  v8 = (a1 + 492);
  if ( v6 )
  {
    if ( *(a1 + 788) )
      goto LABEL_38;
    if ( v6 < 1 )
    {
      v29.n64_u64[0] = 0;
LABEL_29:
      v39.n64_u64[0] = vsub_f32(*(a1 + 872), v29).n64_u64[0];
      v40 = *&DragHandler::DEFAULT_PANNING_THRESHOLD_PIXELS * *&DragHandler::DEFAULT_PANNING_THRESHOLD_PIXELS;
      v41 = vaddv_f32(vmul_f32(v39, v39));
      if ( *(a1 + 864) > 0.0 )
        v40 = *(a1 + 864);
      if ( v41 > v40 )
      {
        if ( *(a1 + 922) )
        {
          if ( v6 < 1 )
            goto LABEL_37;
          v42 = *(a1 + 500);
          v43 = 0;
          v44 = a1 + 760;
          v45 = (a1 + 640);
          v46 = 1;
          do
          {
            v47 = sc3dWorldCamera::screenToTile(a1, v44, (v44 + 4), *(v45 - 1), *v45, v42);
            v48 = *(a1 + 500);
            ++v43;
            v46 &= v47;
            v45 += 22;
            *(v44 + 8) = v48;
            v6 = *(a1 + 572);
            v42 = v48;
            v44 += 12;
          }
          while ( v43 < v6 );
          if ( (v46 & 1) != 0 )
LABEL_37:
            *(a1 + 788) = 1;
        }
      }
LABEL_38:
      v49.n64_u64[0] = v8->n64_u64[0];
      v50 = *(a1 + 500);
      if ( v6 != 2 )
      {
        if ( v6 != 1 )
          goto LABEL_79;
        *(a1 + 789) = 0;
        if ( v7 )
          *(a1 + 860) = 1036831949;
        if ( !*(a1 + 788) )
          goto LABEL_85;
        v113 = *(a1 + 636);
        v51 = *(a1 + 768);
        v111 = *(a1 + 760);
        v112 = v51;
        CenterToMatchTouch = sc3dPanPinchCamera::getCenterToMatchTouch(a1, &v113, &v111);
        *(a1 + 492) = LODWORD(CenterToMatchTouch);
        *(a1 + 496) = v53;
        *(a1 + 500) = v54;
        sc3dPanPinchCamera::updateTransform(a1);
        goto LABEL_78;
      }
      if ( !*(a1 + 789) )
      {
        if ( !*(a1 + 923) )
          goto LABEL_79;
        v71.n64_u64[0] = vsub_f32(*(a1 + 652), *(a1 + 740)).n64_u64[0];
        v72.n64_u64[0] = vsub_f32(*(a1 + 636), *(a1 + 724)).n64_u64[0];
        v73 = Utility::sqrt(vaddv_f32(vmul_f32(v71, v71)));
        v74 = Utility::sqrt(vaddv_f32(vmul_f32(v72, v72)));
        v75 = (v73 - v74) * (v73 - v74);
        v76 = *&DragHandler::DEFAULT_PINCHING_THRESHOLD_PIXELS * *&DragHandler::DEFAULT_PINCHING_THRESHOLD_PIXELS;
        if ( *(a1 + 868) > 0.0 )
          v76 = *(a1 + 868);
        if ( (v75 > v76 || *(a1 + 788))
          && (v77 = sc3dWorldCamera::screenToTile(a1, (a1 + 760), (a1 + 764), *(a1 + 636), *(a1 + 640), *(a1 + 500)),
              v78 = sc3dWorldCamera::screenToTile(a1, (a1 + 772), (a1 + 776), *(a1 + 724), *(a1 + 728), *(a1 + 500)),
              (v77 & 1) != 0)
          && (v78 & 1) != 0 )
        {
          *(a1 + 784) = 0;
          *(a1 + 788) = 257;
          *(a1 + 792) = 0u;
          *(a1 + 808) = 0u;
          *(a1 + 824) = 0u;
          *(a1 + 836) = 0u;
        }
        else
        {
          v101 = *(a1 + 789);
          *(a1 + 784) = 0;
          *(a1 + 792) = 0u;
          *(a1 + 808) = 0u;
          *(a1 + 824) = 0u;
          *(a1 + 836) = 0u;
          if ( !v101 )
          {
LABEL_79:
            if ( *(a1 + 788) )
            {
              if ( *(a1 + 860) == 0.0
                && ((v95.n64_u64[0] = vsub_f32(v8->n64_u64[0], v49).n64_u64[0],
                     v96 = *(a1 + 500) - v50,
                     *(a1 + 784) == 0.0)
                 || (vaddv_f32(vmul_f32(v95, v95)) + (v96 * v96)) >= 0.001) )
              {
                v97 = a1 + 12LL * *(a1 + 852) + 804;
                *v97 = v95;
                *(v97 + 8) = v96;
                v98 = *(a1 + 852);
                v99 = v98 + 1;
                if ( v98 + 1 >= 0 )
                  v100 = v98 + 1;
                else
                  v100 = v98 + 4;
                *(a1 + 852) = v99 - (v100 & 0xFFFFFFFC);
                if ( v7 )
                  goto LABEL_92;
              }
              else if ( v7 )
              {
                goto LABEL_92;
              }
LABEL_91:
              if ( *(a1 + 789) )
                return 1;
LABEL_92:
              if ( v5 || !*(a1 + 788) )
              {
                *(a1 + 784) = fmaxf(*(a1 + 784) - a2, 0.0);
                return 0;
              }
              return 1;
            }
LABEL_85:
            *(a1 + 820) = 0u;
            *(a1 + 836) = 0u;
            *(a1 + 804) = 0u;
            if ( v7 )
              goto LABEL_92;
            goto LABEL_91;
          }
        }
      }
      v55.n64_u64[0] = vsub_f32(*(a1 + 636), *(a1 + 724)).n64_u64[0];
      v56 = Utility::sqrt(vaddv_f32(vmul_f32(v55, v55)));
      v104 = *(a1 + 504);
      v110 = *(a1 + 636);
      v57 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(sc3dPanPinchCamera::getCenterToMatchTouch(a1, &v110, (a1 + 760))));
      v59 = v58;
      v61 = v60;
      v109 = *(a1 + 724);
      v62 = sc3dPanPinchCamera::getCenterToMatchTouch(a1, &v109, (a1 + 772));
      *(a1 + 492) = (*&v62 + v57) * 0.5;
      *(a1 + 496) = (v63 + v59) * 0.5;
      *(a1 + 500) = (v64 + v61) * 0.5;
      sc3dPanPinchCamera::updateTransform(a1);
      v107.n64_u64[0] = 0;
      v108.n64_u64[0] = 0;
      *&v65 = *(a1 + 760);
      sc3dWorldCamera::tileToScreen(a1, &v108, &v108 + 1, v65, *(a1 + 764), *(a1 + 768));
      LODWORD(v66) = *(a1 + 772);
      sc3dWorldCamera::tileToScreen(a1, &v107, &v107 + 1, v66, *(a1 + 776), *(a1 + 780));
      v67.n64_u64[0] = vsub_f32(v108, v107).n64_u64[0];
      v68 = Utility::sqrt(vaddv_f32(vmul_f32(v67, v67)));
      v103 = v49.n64_u64[0];
      v102 = v50;
      if ( v68 >= v56 )
      {
        if ( v68 <= v56 )
        {
          v69 = 10.0;
          v70 = 0.01;
        }
        else
        {
          v70 = *(a1 + 504);
          v69 = v70 * 1.3333;
        }
      }
      else
      {
        v69 = *(a1 + 504);
        v70 = v69 * 0.71429;
      }
      v79 = 10;
      v80 = fmaxf(v70, *(a1 + 508) * 0.7);
      v81 = fminf(v69, *(a1 + 512) * 1.1);
      do
      {
        if ( vabds_f32(v68, v56) <= 0.5 )
          break;
        *(a1 + 504) = (v80 + v81) * 0.5;
        sc3dPanPinchCamera::updateTransform(a1);
        v106 = *(a1 + 636);
        v82 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(sc3dPanPinchCamera::getCenterToMatchTouch(a1, &v106, (a1 + 760))));
        v84 = v83;
        v86 = v85;
        v105 = *(a1 + 724);
        v87 = sc3dPanPinchCamera::getCenterToMatchTouch(a1, &v105, (a1 + 772));
        *(a1 + 492) = (*&v87 + v82) * 0.5;
        *(a1 + 496) = (v88 + v84) * 0.5;
        *(a1 + 500) = (v89 + v86) * 0.5;
        sc3dPanPinchCamera::updateTransform(a1);
        LODWORD(v90) = *(a1 + 760);
        sc3dWorldCamera::tileToScreen(a1, &v108, &v108 + 1, v90, *(a1 + 764), *(a1 + 768));
        LODWORD(v91) = *(a1 + 772);
        sc3dWorldCamera::tileToScreen(a1, &v107, &v107 + 1, v91, *(a1 + 776), *(a1 + 780));
        v68 = Utility::sqrt(
                ((v108.n64_f32[0] - v107.n64_f32[0]) * (v108.n64_f32[0] - v107.n64_f32[0]))
              + ((v108.n64_f32[1] - v107.n64_f32[1]) * (v108.n64_f32[1] - v107.n64_f32[1])));
        if ( !--v79 )
          break;
        if ( v68 < v56 )
        {
          v81 = *(a1 + 504);
        }
        else
        {
          if ( v68 <= v56 )
            break;
          v80 = *(a1 + 504);
        }
      }
      while ( vabds_f32(v80, v81) >= 0.001 );
      v92 = *(a1 + 504);
      if ( v92 <= v104 || v92 <= *(a1 + 512) )
      {
        if ( v92 < v104 )
        {
          v49.n64_u64[0] = v103;
          v50 = v102;
          if ( v92 < *(a1 + 508) )
          {
            v92 = (((v92 * 0.2) / v104) + 0.8) * v104;
            *(a1 + 504) = v92;
          }
          goto LABEL_73;
        }
      }
      else
      {
        v92 = (((v92 * 0.2) / v104) + 0.8) * v104;
        *(a1 + 504) = v92;
      }
      v49.n64_u64[0] = v103;
      v50 = v102;
LABEL_73:
      v93 = *(a1 + 512) * 1.1;
      if ( v92 > v93 )
      {
        v92 = *(a1 + 512) * 1.1;
        *(a1 + 504) = v93;
      }
      v94 = *(a1 + 508) * 0.7;
      if ( v92 < v94 )
        *(a1 + 504) = v94;
      *(a1 + 860) = 1036831949;
LABEL_78:
      sc3dPanPinchCamera::checkPanningArea(a1, a2);
      goto LABEL_79;
    }
    if ( v6 == 1 )
    {
      v9 = 0;
      v10.n64_u64[0] = 0;
    }
    else
    {
      v9 = v6 & 0xFFFFFFFE;
      v30 = (a1 + 636);
      v31.n64_u64[0] = 0;
      v32 = v9;
      v33.n64_u64[0] = 0;
      do
      {
        v34.n64_u64[0] = *v30;
        v35.n64_u64[0] = v30[11];
        v32 -= 2;
        v30 += 22;
        v33.n64_u64[0] = vadd_f32(v34, v33).n64_u64[0];
        v31.n64_u64[0] = vadd_f32(v35, v31).n64_u64[0];
      }
      while ( v32 );
      v10.n64_u64[0] = vadd_f32(v31, v33).n64_u64[0];
      if ( v9 == v6 )
        goto LABEL_28;
    }
    v36 = v6 - v9;
    v37 = (a1 + 88 * v9 + 636);
    do
    {
      v38.n64_u64[0] = *v37;
      v37 += 11;
      --v36;
      v10.n64_u64[0] = vadd_f32(v38, v10).n64_u64[0];
    }
    while ( v36 );
LABEL_28:
    v29.n64_u64[0] = vmul_n_f32(v10, 1.0 / v6).n64_u64[0];
    goto LABEL_29;
  }
  if ( *(a1 + 788) )
  {
    *(a1 + 788) = 0;
    __asm { FMOV            V2.2S, #0.25 }
    v16 = (*(a1 + 812) + ((*(a1 + 824) + *(a1 + 836)) + *(a1 + 848))) * 0.25;
    *(a1 + 792) = vmul_f32(vadd_f32(*(a1 + 804), vadd_f32(vadd_f32(*(a1 + 816), *(a1 + 828)), *(a1 + 840))), _D2);
    *(a1 + 800) = v16;
  }
  v17 = *(a1 + 504);
  v18 = *(a1 + 508);
  if ( v17 >= v18 )
  {
    v18 = *(a1 + 512);
    if ( v17 <= v18 )
      goto LABEL_17;
    v20 = v17 + ((a2 * -10.0) * (v17 - v18));
    *(a1 + 504) = v20;
    if ( v20 >= (v18 + 0.0001) )
      goto LABEL_17;
  }
  else
  {
    v19 = v17 + ((a2 * 3.3333) * (v18 - v17));
    *(a1 + 504) = v19;
    if ( v19 <= (v18 + -0.0001) )
      goto LABEL_17;
  }
  *(a1 + 504) = v18;
LABEL_17:
  v21.n64_u64[0] = *(a1 + 792);
  v8->n64_u64[0] = vadd_f32(v8->n64_u64[0], v21).n64_u64[0];
  v22 = *(a1 + 856);
  v23 = *(a1 + 800);
  v24 = *(a1 + 500);
  v25.n64_u64[0] = vmul_n_f32(v21, v22).n64_u64[0];
  *(a1 + 792) = v25;
  v26 = v24 + v23;
  v27 = v22 * v23;
  *(a1 + 500) = v26;
  *(a1 + 800) = v27;
  if ( (vaddv_f32(vmul_f32(v25, v25)) + (v27 * v27)) < 0.01 )
  {
    *(a1 + 792) = 0;
    *(a1 + 800) = 0;
  }
  *(a1 + 789) = 0;
  if ( v7 )
    *(a1 + 860) = 1036831949;
  sc3dPanPinchCamera::updateTransform(a1);
  sc3dPanPinchCamera::checkPanningArea(a1, a2);
  return 0;
}
// 2A5AA4: variable 'v53' is possibly undefined
// 2A5AA8: variable 'v54' is possibly undefined
// 2A5B14: variable 'v58' is possibly undefined
// 2A5B18: variable 'v60' is possibly undefined
// 2A5B28: variable 'v63' is possibly undefined
// 2A5B2C: variable 'v64' is possibly undefined
// 2A5B84: variable 'v65' is possibly undefined
// 2A5BA0: variable 'v66' is possibly undefined
// 2A5D84: variable 'v83' is possibly undefined
// 2A5D88: variable 'v85' is possibly undefined
// 2A5D98: variable 'v88' is possibly undefined
// 2A5D9C: variable 'v89' is possibly undefined
// 2A5DD8: variable 'v90' is possibly undefined
// 2A5DF4: variable 'v91' is possibly undefined
// D8F464: using guessed type int DragHandler::DEFAULT_PANNING_THRESHOLD_PIXELS;
// DDCFF0: using guessed type int DragHandler::DEFAULT_PINCHING_THRESHOLD_PIXELS;

//----- (00000000002DF6EC) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::setCenterZRetainPosition(__int64 a1, float a2)
{
  __int128 v2; // q1
  __int128 v3; // q3
  float32x4_t v4; // q4
  float v6; // s9
  float v7; // s11
  float v8; // s10
  __int128 v9; // q1
  float32x4_t v10; // q2
  __int128 v11; // q3
  __int128 v12; // q0
  __int128 v13; // q2
  float32x4_t v14; // q3
  float *v15; // x0
  float *v16; // x0
  float v17; // s0
  float v18; // s4
  float v19; // s2
  float v20; // s1
  float v21; // s3
  float v22; // s4
  float v23; // s2
  float v24; // s8
  float v25; // s0
  float v26; // s8
  float v27; // s12
  float v28; // s0
  float v29; // s0
  float v30; // s2
  float v31; // s0
  __int128 v32; // q0
  __int128 v33; // q2
  float32x4_t v34; // q3
  float *v35; // x0
  float *v36; // x0
  float v37; // s2
  float v38; // s3
  bool v39; // zf
  float v40; // s1
  float v41; // s0
  int32x2_t v42; // d2
  __int64 v43; // x8
  int32x2_t v44; // d1
  int32x2_t v45; // d0
  __int64 v46; // x9
  float32x4_t v47; // q3
  float32x4_t v48; // q4
  float32x4_t v49; // q5
  float *v50; // x10
  unsigned __int64 v51; // x11
  float *v52; // x10
  float v53; // s3
  float32x4_t v54; // [xsp+0h] [xbp-140h] BYREF
  __int128 v55; // [xsp+10h] [xbp-130h]
  __int128 v56; // [xsp+20h] [xbp-120h]
  __int128 v57; // [xsp+30h] [xbp-110h]
  float32x4_t v58; // [xsp+40h] [xbp-100h] BYREF
  __int128 v59; // [xsp+50h] [xbp-F0h]
  __int128 v60; // [xsp+60h] [xbp-E0h]
  __int128 v61; // [xsp+70h] [xbp-D0h]
  float32x4_t v62; // [xsp+80h] [xbp-C0h] BYREF
  __int128 v63; // [xsp+90h] [xbp-B0h]
  __int128 v64; // [xsp+A0h] [xbp-A0h]
  __int128 v65; // [xsp+B0h] [xbp-90h]
  float32x4_t v66; // [xsp+C0h] [xbp-80h] BYREF
  __int128 v67; // [xsp+D0h] [xbp-70h]
  __int128 v68; // [xsp+E0h] [xbp-60h]
  __int128 v69; // [xsp+F0h] [xbp-50h]
  float32x4x3_t v70; // 0:q16.16,16:q17.16,32:q18.16
  float32x4x3_t v71; // 0:q19.16,16:q20.16,32:q21.16

  v2 = *(a1 + 184);
  v3 = *(a1 + 152);
  v4 = *(a1 + 136);
  v68 = *(a1 + 168);
  v69 = v2;
  v66 = v4;
  v67 = v3;
  v6 = *(a1 + 492);
  v7 = *(a1 + 496);
  v8 = *(a1 + 500);
  *(a1 + 500) = a2;
  sc3dPanPinchCamera::updateTransform(a1);
  v9 = *(a1 + 1052);
  v10 = *(a1 + 1004);
  v11 = *(a1 + 1020);
  v64 = *(a1 + 1036);
  v65 = v9;
  v62 = v10;
  v63 = v11;
  v12 = *(a1 + 1116);
  v14 = *(a1 + 1068);
  v13 = *(a1 + 1084);
  v60 = *(a1 + 1100);
  v61 = v12;
  v58 = v14;
  v59 = v13;
  xMatrix44::invert(&v62);
  xMatrix44::invert(&v58);
  v55 = v67;
  v56 = v68;
  v54 = v66;
  v57 = v69;
  v15 = xMatrix44::operator float *(&v58);
  xMatrix44::operator*=(&v54, v15);
  v16 = xMatrix44::operator float *(&v62);
  xMatrix44::operator*=(&v54, v16);
  v17 = *(a1 + 264);
  v18 = *(a1 + 268);
  v19 = v17 / v18;
  v20 = *(a1 + 476) * 0.017453;
  v21 = *(a1 + 480) * 0.017453;
  if ( (v18 >= v17 || !*(a1 + 1196)) && (v18 <= v17 || *(a1 + 1196)) )
  {
    v29 = v20 / v19;
    v30 = v21 * v19;
    if ( v29 >= v21 )
      v31 = v30;
    else
      v31 = *(a1 + 476) * 0.017453;
    v28 = -1.0 / __tanf(v31);
  }
  else
  {
    v22 = v20 * v19;
    v23 = v21 / v19;
    if ( v22 >= v21 )
      v24 = v23;
    else
      v24 = *(a1 + 476) * 0.017453;
    v25 = __acosf(*(a1 + 1044));
    v26 = v24 * 0.5;
    v27 = __sinf((1.5708 - v26) + v25) * -0.5;
    v28 = v27 / __sinf(v26);
  }
  *(a1 + 504) = *(&v57 + 2) / v28;
  sc3dPanPinchCamera::updateTransform(a1);
  v32 = *(a1 + 988);
  v34 = *(a1 + 940);
  v33 = *(a1 + 956);
  v56 = *(a1 + 972);
  v57 = v32;
  v54 = v34;
  v55 = v33;
  xMatrix44::invert(&v54);
  v59 = v63;
  v60 = v64;
  v58 = v62;
  v61 = v65;
  v35 = xMatrix44::operator float *(&v54);
  xMatrix44::operator*=(&v58, v35);
  v36 = xMatrix44::operator float *(&v66);
  xMatrix44::operator*=(&v58, v36);
  v37 = *(&v61 + 1);
  v38 = -*(&v61 + 1);
  v39 = sc3dWorld::sm_flipYPosition == 0;
  v40 = -*(&v61 + 2);
  *(a1 + 492) = -*&v61;
  if ( v39 )
    v41 = v38;
  else
    v41 = v37;
  *(a1 + 496) = v41;
  *(a1 + 500) = v40;
  sc3dPanPinchCamera::updateTransform(a1);
  v45.n64_u32[0] = *(a1 + 496);
  v43 = *(a1 + 572);
  v44.n64_f32[0] = v45.n64_f32[0] - v7;
  v45.n64_f32[0] = v7 - v45.n64_f32[0];
  if ( sc3dWorld::sm_flipYPosition )
    v42.n64_f32[0] = v45.n64_f32[0];
  else
    v42.n64_f32[0] = v44.n64_f32[0];
  if ( v43 >= 1 )
  {
    v45.n64_f32[0] = *(a1 + 492) - v6;
    v44.n64_f32[0] = *(a1 + 500) - v8;
    if ( v43 <= 3 )
    {
      v46 = 0;
LABEL_25:
      v45.n64_u32[1] = v42.n64_u32[0];
      v52 = (a1 + 12 * v46 + 768);
      do
      {
        ++v46;
        v53 = v44.n64_f32[0] + *v52;
        *(v52 - 1) = vadd_f32(v45, *(v52 - 2));
        *v52 = v53;
        v52 += 3;
      }
      while ( v46 < v43 );
      return;
    }
    v46 = v43 & 0x7FFFFFFC;
    v47 = vdupq_lane_s32(v45, 0);
    v48 = vdupq_lane_s32(v42, 0);
    v49 = vdupq_lane_s32(v44, 0);
    v50 = (a1 + 760);
    v51 = v43 & 0xFFFFFFFFFFFFFFFCLL;
    do
    {
      v70 = vld3q_f32(v50);
      v51 -= 4LL;
      v71.val[0] = vaddq_f32(v47, v70.val[0]);
      v71.val[1] = vaddq_f32(v70.val[1], v48);
      v71.val[2] = vaddq_f32(v49, v70.val[2]);
      vst3q_f32(v50, v71);
      v50 += 12;
    }
    while ( v51 );
    if ( v46 != v43 )
      goto LABEL_25;
  }
}
// 2DF950: mask 0xFFFFFFFFFFFFFFFC is shortened because x8.8 <= 0x7FFFFFFF
// 2DF954: variable 'v45' is possibly undefined
// 2DF958: variable 'v42' is possibly undefined
// 2DF95C: variable 'v44' is possibly undefined
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (0000000000322E4C) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::scrollToWithSpeed(__int64 a1, float a2, float a3, float a4, float a5, float a6)
{
  float v7; // s0
  float v10; // s0
  float v14; // s0
  int v15; // w10
  __int64 v16; // x9

  *(a1 + 892) = a2;
  v7 = *(a1 + 492);
  *(a1 + 896) = a3;
  v10 = (((v7 - a2) * (v7 - a2)) + ((*(a1 + 496) - a3) * (*(a1 + 496) - a3)))
      + ((*(a1 + 500) - a4) * (*(a1 + 500) - a4));
  *(a1 + 900) = a4;
  v14 = Utility::sqrt(v10);
  if ( v14 > 0.0 )
  {
    v15 = *(a1 + 500);
    v16 = *(a1 + 492);
    *(a1 + 904) = *(a1 + 504);
    *(a1 + 888) = v15;
    *(a1 + 908) = a5;
    *(a1 + 892) = a2;
    *(a1 + 896) = a3;
    *(a1 + 900) = a4;
    *(a1 + 916) = 0;
    *(a1 + 912) = v14 / a6;
    *(a1 + 880) = v16;
    *(a1 + 920) = 256;
  }
}

//----- (0000000000323ED4) ----------------------------------------------------
__int64 __fastcall sc3dPanPinchCamera::scrollToObject(__int64 result, float32x2_t *a2, char a3, float a4)
{
  int32x2_t v4; // d2
  float32x2_t v5; // d4
  unsigned __int32 v6; // s2
  unsigned __int64 v7; // d1
  int v8; // w8
  int v9; // w9

  v4.n64_u32[0] = a2[14].n64_i16[2];
  v4.n64_u32[1] = a2[14].n64_i16[3];
  v5.n64_u64[0] = vcvt_f32_s32(v4).n64_u64[0];
  v6 = 0;
  if ( (a3 & 1) != 0 )
    v6 = a2[14].n64_u32[0];
  v7 = vmla_f32(a2[13], 0x3F0000003F000000LL, v5).n64_u64[0];
  if ( a4 <= 0.0 )
    a4 = *(result + 504);
  v8 = *(result + 504);
  *(result + 880) = *(result + 492);
  v9 = *(result + 500);
  *(result + 904) = v8;
  *(result + 908) = a4;
  *(result + 888) = v9;
  *(result + 892) = v7;
  *(result + 900) = v6;
  *(result + 912) = 1056964608;
  *(result + 920) = 256;
  return result;
}

//----- (000000000035C0D4) ----------------------------------------------------
__int64 __fastcall sc3dPanPinchCamera::setZoomLimits(__int64 result, float a2, float a3)
{
  *(result + 508) = a2;
  *(result + 512) = a3;
  return result;
}

//----- (000000000035C588) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::checkPanningArea(__int64 a1, float a2)
{
  int v2; // w2
  unsigned __int64 *v3; // x21
  __int64 v4; // x20
  float v7; // s0
  unsigned __int64 v8; // d1
  float32x2_t v9; // d1
  float v10; // s9
  float v12; // s0
  float v13; // s1
  float v14; // s2
  unsigned __int64 v15; // d3
  float v16; // s11
  float v23; // s0
  int v24; // w8
  float v25; // s3
  float v26; // s0
  float v27; // s1
  float v28; // s1
  float32x2_t v29; // [xsp+0h] [xbp-60h]
  float32x2_t v30; // [xsp+18h] [xbp-48h] BYREF
  float32x2_t v31; // [xsp+48h] [xbp-18h] BYREF

  v2 = *(a1 + 548);
  if ( v2 >= 1 )
  {
    v3 = (a1 + 492);
    v4 = a1 + 516;
    v31.n64_u64[0] = *(a1 + 492);
    if ( (checkPointInPolygon(&v31, a1 + 516, v2) & 1) == 0 )
    {
      v30.n64_u64[0] = 0;
      v7 = distancePtPolygon(&v31, v4, *(a1 + 548), &v30);
      if ( v7 >= 0.0001 )
      {
        v9.n64_u64[0] = v30.n64_u64[0];
        v10 = sqrtf(v7);
        _D5.n64_u64[0] = vsub_f32(v31, v30).n64_u64[0];
        if ( *(a1 + 572) )
        {
          v12 = (sqrtf(v10 + 0.5625) * 1.5) + -1.125;
        }
        else
        {
          v13 = *(a1 + 792);
          v14 = *(a1 + 796);
          if ( (((v13 * v13) + (v14 * v14)) + (*(a1 + 800) * *(a1 + 800))) > 0.0001 )
          {
            v15 = vceqz_f32(_D5).n64_u64[0];
            v16 = -_D5.n64_f32[0];
            if ( (v15 & 1) != 0 && (v15 & 0x100000000LL) != 0 )
            {
              if ( ZN6Assert7g_falseE )
              {
                while ( 1 )
                  ;
              }
              v24 = *(a1 + 800);
              v26 = _D5.n64_f32[1];
            }
            else
            {
              _S1 = _D5.n64_u32[1];
              __asm { FMLA            S0, S1, V5.S[1] }
              v29.n64_u64[0] = _D5.n64_u64[0];
              v23 = Utility::sqrt(_S0);
              _D5.n64_u64[0] = v29.n64_u64[0];
              v13 = *(a1 + 792);
              v14 = *(a1 + 796);
              v24 = *(a1 + 800);
              v25 = 1.0 / v23;
              v26 = vmuls_lane_f32(1.0 / v23, v29, 1);
              v16 = v25 * v16;
            }
            v27 = (v13 * v26) + (v14 * v16);
            *(a1 + 792) = v27 * v26;
            *(a1 + 796) = v27 * v16;
            *(a1 + 800) = v24;
          }
          v12 = 0.0;
          if ( v10 > 0.01 )
          {
            v12 = v10;
            if ( a2 > 0.001 )
            {
              v28 = (0.0899 / a2) + 0.65;
              v12 = 0.0;
              if ( v28 >= 1.0 )
                v12 = (v10 * ((0.0899 / a2) + -0.35)) / v28;
            }
          }
          v9.n64_u64[0] = v30.n64_u64[0];
        }
        v8 = vmla_n_f32(v9, _D5, v12 / v10).n64_u64[0];
      }
      else
      {
        v8 = v30.n64_u64[0];
      }
      v31.n64_u64[0] = v8;
      *v3 = v8;
      sc3dPanPinchCamera::updateTransform(a1);
    }
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000003649F8) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::setTargetFovY(__int64 a1, float a2, float a3)
{
  *(a1 + 476) = a2;
  *(a1 + 480) = a3;
  sc3dPanPinchCamera::updateTransform(a1);
}

//----- (00000000003A60D4) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::removeId(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x11
  __int64 v4; // x12
  __int64 v5; // x10
  __int64 v6; // x14
  __int128 v12; // q2
  int v13; // w9

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 572);
  if ( v2 < 1 )
  {
LABEL_7:
    Debugger::error("sc3dPanPinchCamera::removeId");
  }
  else
  {
    v3 = 0;
    v4 = 144;
    while ( *(a1 + 4 * v4) != a2 )
    {
      v5 = v4 - 143;
      ++v4;
      v3 += 88;
      if ( v5 >= v2 )
        goto LABEL_7;
    }
    v6 = a1 + v3;
    *(a1 + 4 * v4) = -1;
    __asm { FMOV            V1.4S, #-1.0 }
    *(a1 + v3 + 584) = 0u;
    *(v6 + 636) = _Q1;
    *(v6 + 652) = 0xBF800000BF800000LL;
    *(v6 + 660) = 0xFFFFFFFF00000000LL;
    *(v6 + 632) = 0;
    *(v6 + 600) = 0u;
    *(v6 + 616) = 0u;
    if ( *(a1 + 576) == -1 )
    {
      v12 = *(a1 + 704);
      *(a1 + 576) = *(a1 + 580);
      *(a1 + 616) = v12;
      *(a1 + 632) = *(a1 + 720);
      *(a1 + 648) = *(a1 + 736);
      *(a1 + 664) = *(a1 + 752);
      *(a1 + 584) = *(a1 + 672);
      *(a1 + 600) = *(a1 + 688);
      *(a1 + 580) = -1;
      *(a1 + 672) = 0;
      *(a1 + 680) = 0;
      *(a1 + 724) = _Q1;
      *(a1 + 740) = 0xBF800000BF800000LL;
      *(a1 + 748) = 0xFFFFFFFF00000000LL;
      *(a1 + 720) = 0;
      *(a1 + 688) = 0u;
      *(a1 + 704) = 0u;
    }
    v13 = v2 - 1;
    *(a1 + 572) = v13;
    if ( v13 == 1 )
      *(a1 + 652) = *(a1 + 636);
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000003F0E24) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::setZoom(__int64 a1, float a2)
{
  *(a1 + 504) = a2;
  sc3dPanPinchCamera::updateTransform(a1);
}

//----- (00000000003F642C) ----------------------------------------------------
float32x2_t __fastcall sc3dPanPinchCamera::setPanningArea(
        __int64 a1,
        float32x2_t *a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  unsigned __int64 *v6; // x20
  float32x2_t *v8; // x0
  unsigned __int64 v9; // x8
  float32x2_t *v10; // x0
  unsigned __int64 v11; // x8
  float32x2_t *v12; // x0
  unsigned __int64 v13; // x8
  float32x2_t *v14; // x0
  float32x2_t result; // d0
  float32x2_t v16; // [xsp+8h] [xbp-68h] BYREF
  __int64 v17; // [xsp+10h] [xbp-60h] BYREF
  int v18; // [xsp+18h] [xbp-58h]
  _BYTE v19[64]; // [xsp+20h] [xbp-50h] BYREF

  *(a1 + 548) = 4;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(a1 + 516) = a3;
  *(a1 + 520) = a4;
  *(a1 + 524) = a5;
  *(a1 + 528) = a4;
  *(a1 + 532) = a5;
  *(a1 + 536) = a6;
  *(a1 + 540) = a3;
  *(a1 + 544) = a6;
  v18 = 1065353216;
  v17 = 0;
  v6 = (a1 + 516);
  xMatrix44::createRotation(&v17, v19, *(a1 + 488));
  v16.n64_u64[0] = *v6;
  v8 = xMatrix44::operator float *(v19);
  xMatrix44::transformVector2f(v8, &v16);
  v9 = v6[1];
  *v6 = vadd_f32(v16, a2->n64_u64[0]).n64_u64[0];
  v16.n64_u64[0] = v9;
  v10 = xMatrix44::operator float *(v19);
  xMatrix44::transformVector2f(v10, &v16);
  v11 = v6[2];
  v6[1] = vadd_f32(v16, a2->n64_u64[0]).n64_u64[0];
  v16.n64_u64[0] = v11;
  v12 = xMatrix44::operator float *(v19);
  xMatrix44::transformVector2f(v12, &v16);
  v13 = v6[3];
  v6[2] = vadd_f32(v16, a2->n64_u64[0]).n64_u64[0];
  v16.n64_u64[0] = v13;
  v14 = xMatrix44::operator float *(v19);
  xMatrix44::transformVector2f(v14, &v16);
  result.n64_u64[0] = vadd_f32(v16, a2->n64_u64[0]).n64_u64[0];
  v6[3] = result.n64_u64[0];
  return result;
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000003F9444) ----------------------------------------------------
float32x2_t *__fastcall sc3dPanPinchCamera::updateAutoScrolling(float32x2_t *result, float a2)
{
  float v2; // s1
  _QWORD *v3; // x19
  float v4; // s3
  float v5; // s5
  float v6; // s6
  float v7; // s6
  float v8; // s5
  float v9; // s3
  float v10; // s4

  v2 = result[115].n64_f32[1];
  v3 = (result[115].n64_u64 + 4);
  v4 = 10.0;
  if ( v2 == 0.0 && result[116].n64_f32[0] == 0.0 )
    v4 = 5.0;
  v5 = result[116].n64_f32[1];
  if ( vabds_f32(v5, v2) > 0.01 )
  {
    if ( a2 <= 0.001 )
    {
      v2 = result[116].n64_f32[1];
    }
    else
    {
      v6 = ((((1.0 / v4) * 0.68) + -0.005) + ((((1.0 / v4) * -0.0115) + 0.0169) / a2)) * v4;
      if ( v6 >= 1.0 )
        v2 = (v2 + ((v6 + -1.0) * v5)) / v6;
    }
  }
  v7 = result[117].n64_f32[0];
  v8 = result[116].n64_f32[0];
  result[116].n64_f32[1] = v2;
  if ( vabds_f32(v7, v8) > 0.01 )
  {
    if ( a2 <= 0.001 )
    {
      v8 = v7;
    }
    else
    {
      v9 = ((((1.0 / v4) * 0.68) + -0.005) + ((((1.0 / v4) * -0.0115) + 0.0169) / a2)) * v4;
      if ( v9 >= 1.0 )
        v8 = (v8 + (v7 * (v9 + -1.0))) / v9;
    }
  }
  result[117].n64_f32[0] = v8;
  *v3 = 0;
  if ( v2 != 0.0 || v8 != 0.0 )
  {
    v10 = sqrtf(1.0 / result[63].n64_f32[0]);
    result = sc3dWorldCamera::screenToTile(
               result,
               &result[61] + 1,
               &result[62],
               (result[33].n64_f32[0] * 0.5) + (((a2 * 2000.0) * v2) * v10),
               (((a2 * 2000.0) * v8) * v10) + (result[33].n64_f32[1] * 0.5),
               result[62].n64_f32[1]);
    if ( (result & 1) == 0 )
      v3[1] = 0;
  }
  return result;
}

//----- (0000000000447874) ----------------------------------------------------
__int64 __fastcall sc3dPanPinchCamera::touchMoved(__int64 a1, __int128 *a2)
{
  __int64 v2; // x8
  int v4; // w9
  _DWORD *v6; // x10
  __int64 v7; // x11
  __int64 v8; // x10
  _DWORD *v9; // x11
  __int64 v10; // x8
  __int64 v12; // x8
  __int128 v13; // q0
  __int128 v14; // q1
  __int64 v15; // x10
  __int64 v16; // x9
  __int128 v17; // q2
  __int128 v18; // q3

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 572);
  if ( v2 < 1 )
    return 0;
  v4 = *(a2 + 20);
  v6 = (a1 + 576);
  v7 = *(a1 + 572);
  while ( *v6 != v4 )
  {
    --v7;
    ++v6;
    if ( !v7 )
      return 0;
  }
  if ( !*(a1 + 922) )
    return 0;
  v8 = 0;
  v9 = (a1 + 576);
  *(a1 + 921) = 0;
  while ( *v9 != v4 )
  {
    v8 += 0x100000000LL;
    --v2;
    ++v9;
    if ( !v2 )
    {
      Debugger::error("sc3dPanPinchCamera::getIDIndex");
      v10 = 0;
      goto LABEL_15;
    }
  }
  v10 = v8 >> 32;
LABEL_15:
  v12 = a1 + 88 * v10 + 584;
  v13 = a2[2];
  v14 = a2[3];
  v15 = *(a2 + 10);
  v16 = *(v12 + 68);
  *(v12 + 64) = a2[4];
  v17 = *a2;
  v18 = a2[1];
  *(v12 + 80) = v15;
  *(v12 + 32) = v13;
  *(v12 + 48) = v14;
  *(v12 + 68) = v16;
  *v12 = v17;
  *(v12 + 16) = v18;
  *(a1 + 784) = 1017370378;
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000469BCC) ----------------------------------------------------
float __fastcall sc3dPanPinchCamera::getMaxZoom(__int64 a1)
{
  return *(a1 + 512);
}

//----- (000000000049F820) ----------------------------------------------------
_BYTE *__fastcall sc3dPanPinchCamera::enablePanning(_BYTE *result, char a2)
{
  result[922] = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    if ( result[788] )
      return (*(*result + 48LL))(result);
  }
  return result;
}

//----- (00000000004FFC30) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::updateTransform(__int64 a1)
{
  float v1; // s9
  float v2; // s8
  __int128 v4; // q0
  __int128 v5; // q2
  __int128 v6; // q3
  float *v7; // x0
  float v8; // s0
  float v9; // s4
  float v10; // s3
  float v11; // s1
  float v12; // s2
  float v13; // s4
  float v14; // s3
  float v15; // s11
  float v16; // s0
  float v17; // s12
  float v18; // s0
  float32x4_t *v19; // x24
  int v20; // w21
  float v21; // s10
  float v22; // s0
  float v23; // s1
  float v24; // s2
  __int128 v25; // q0
  __int128 v26; // q1
  __int128 v27; // q2
  __int128 v28; // q3
  float v29; // s0
  float v30; // s10
  float v31; // s2
  float v32; // s1
  __int128 v33; // q0
  __int128 v34; // q2
  __int128 v35; // q3
  float v36; // s11
  float32x4_t v37; // q0
  float32x4_t v38; // q2
  float32x4_t v39; // q3
  float *v40; // x0
  char v41; // w22
  char v42; // w0
  float32x2_t *v43; // x0
  float32x2_t *v44; // x0
  float v45; // s0
  float v46; // s1
  float v47; // s0
  float v48; // s1
  float v49; // s2
  __int128 v50; // q0
  __int128 v51; // q2
  __int128 v52; // q3
  float v53; // s1
  __int128 v54; // q0
  __int128 v55; // q2
  __int128 v56; // q3
  float32x4_t v57; // q0
  float32x4_t v58; // q2
  float32x4_t v59; // q3
  float *v60; // x0
  float *v61; // x0
  __int128 v62; // q1
  __int128 v63; // q2
  __int128 v64; // q3
  float32x4_t v65; // q1
  float32x4_t v66; // q2
  float32x4_t v67; // q3
  float *v68; // x0
  float *v69; // x0
  float v70; // s0
  float v71; // s1
  _OWORD v72[4]; // [xsp+0h] [xbp-2F0h] BYREF
  _OWORD v73[4]; // [xsp+40h] [xbp-2B0h] BYREF
  _OWORD v74[4]; // [xsp+80h] [xbp-270h] BYREF
  _OWORD v75[4]; // [xsp+C0h] [xbp-230h] BYREF
  __int64 v76; // [xsp+100h] [xbp-1F0h] BYREF
  float v77; // [xsp+108h] [xbp-1E8h]
  __int64 v78; // [xsp+110h] [xbp-1E0h] BYREF
  float v79; // [xsp+118h] [xbp-1D8h]
  float32x4_t v80[4]; // [xsp+120h] [xbp-1D0h] BYREF
  float v81[16]; // [xsp+160h] [xbp-190h] BYREF
  _OWORD v82[4]; // [xsp+1A0h] [xbp-150h] BYREF
  __int64 v83; // [xsp+1E0h] [xbp-110h] BYREF
  int v84; // [xsp+1E8h] [xbp-108h]
  _BYTE v85[64]; // [xsp+1F0h] [xbp-100h] BYREF
  __int64 v86; // [xsp+230h] [xbp-C0h] BYREF
  int v87; // [xsp+238h] [xbp-B8h]
  _OWORD v88[4]; // [xsp+240h] [xbp-B0h] BYREF

  v1 = *(a1 + 264);
  v2 = *(a1 + 268);
  v87 = 0;
  v86 = 1065353216;
  xMatrix44::createRotation(&v86, v88, *(a1 + 484));
  v4 = v88[3];
  v6 = v88[0];
  v5 = v88[1];
  *(a1 + 1036) = v88[2];
  *(a1 + 1052) = v4;
  *(a1 + 1004) = v6;
  *(a1 + 1020) = v5;
  v84 = 1065353216;
  v83 = 0;
  xMatrix44::createRotation(&v83, v85, *(a1 + 488));
  v7 = xMatrix44::operator float *(v85);
  xMatrix44::operator*=((a1 + 1004), v7);
  if ( *(a1 + 472) )
  {
    v8 = *(a1 + 264);
    v9 = *(a1 + 268);
    v10 = v8 / v9;
    v11 = *(a1 + 476) * 0.017453;
    v12 = *(a1 + 480) * 0.017453;
    if ( (v9 >= v8 || !*(a1 + 1196)) && (v9 <= v8 || *(a1 + 1196)) )
    {
      v29 = v12 * v10;
      if ( (v11 / v10) < v12 )
        v29 = *(a1 + 476) * 0.017453;
      v15 = fminf(v11 / v10, v12);
      v18 = -1.0 / __tanf(v29);
    }
    else
    {
      v13 = v11 * v10;
      v14 = v12 / v10;
      if ( v13 >= v12 )
        v15 = v14;
      else
        v15 = *(a1 + 476) * 0.017453;
      v16 = __acosf(*(a1 + 1044));
      v17 = __sinf((1.5708 - (v15 * 0.5)) + v16) * -0.5;
      v18 = v17 / __sinf(v15 * 0.5);
    }
    v30 = v1 / v2;
    if ( *(a1 + 1197) )
    {
      v31 = (115.0 / (v30 * v30)) + 230.0;
      v32 = fabsf(*(a1 + 996));
      *(a1 + 272) = fmaxf(v32 - v31, 10.0);
      *(a1 + 276) = v32 + v31;
    }
    xMatrix44::createTranslation(v82, 0.0, 0.0, *(a1 + 504) * v18);
    v33 = v82[3];
    v35 = v82[0];
    v34 = v82[1];
    v19 = (a1 + 940);
    *(a1 + 972) = v82[2];
    *(a1 + 988) = v33;
    *(a1 + 940) = v35;
    *(a1 + 956) = v34;
    if ( *(a1 + 1197) )
    {
      v36 = v15 * 57.296;
      xMatrix44::createPerspectiveProjection(v81, v36, v30, 1.0, 100000.0);
      v37 = *(a1 + 988);
      v39 = *v19;
      v38 = *(a1 + 956);
      v80[2] = *(a1 + 972);
      v80[3] = v37;
      v80[0] = v39;
      v80[1] = v38;
      v40 = xMatrix44::operator float *(a1 + 1004);
      xMatrix44::operator*=(v80, v40);
      v79 = 0.0;
      v77 = 0.0;
      v78 = 0;
      v76 = 0;
      v41 = sc3dWorldCamera::screenToTile(v81, v80, &v78, &v78 + 1, v1, v2, v1 * 0.5, 0.0, *(a1 + 500) - *(a1 + 1200));
      v42 = sc3dWorldCamera::screenToTile(v81, v80, &v76, &v76 + 1, v1, v2, v1 * 0.5, v2, *(a1 + 1204) + *(a1 + 500));
      if ( (v41 & 1) != 0 && (v42 & 1) != 0 )
      {
        if ( sc3dWorld::sm_flipYPosition )
        {
          *(&v78 + 1) = -*(&v78 + 1);
          *(&v76 + 1) = -*(&v76 + 1);
        }
        v43 = xMatrix44::operator float *(v80);
        xMatrix44::transformVector3f(v43, &v76);
        v44 = xMatrix44::operator float *(v80);
        xMatrix44::transformVector3f(v44, &v78);
        v45 = v79 / (v77 - v79);
        v46 = v45 * v77;
        v47 = (v45 * v77) / (1.0 - v45);
        v48 = (v47 * v46) / (v46 - (v47 + v47));
        v49 = (v48 - v47) * 0.1;
        *(a1 + 272) = fmaxf(v47 - v49, 1.0);
        *(a1 + 276) = v49 + v48;
      }
    }
    else
    {
      v36 = v15 * 57.296;
    }
    xMatrix44::createPerspectiveProjection(v75, v36, v30, *(a1 + 272), *(a1 + 276));
    v26 = v75[2];
    v25 = v75[3];
    v28 = v75[0];
    v27 = v75[1];
  }
  else
  {
    v19 = (a1 + 940);
    *(a1 + 972) = xmmword_BA4ED4;
    *(a1 + 988) = xmmword_BA4EE4;
    *(a1 + 940) = ZN9xMatrix448identityE;
    *(a1 + 956) = xmmword_BA4EC4;
    v20 = *(a1 + 1196);
    if ( (v2 >= v1 || !*(a1 + 1196)) && (v2 <= v1 || *(a1 + 1196)) )
    {
      v70 = fminf(v2, v1);
      v71 = fmaxf(v2, v1);
      if ( !*(a1 + 1196) )
        v70 = v71;
      xMatrix44::createOrthographicProjection(
        v73,
        ((*(a1 + 504) * v1) / v70) * -0.5,
        ((*(a1 + 504) * v1) / v70) * 0.5,
        ((*(a1 + 504) * v2) / v70) * -0.5,
        ((*(a1 + 504) * v2) / v70) * 0.5,
        -*(a1 + 276),
        *(a1 + 276));
      v26 = v73[2];
      v25 = v73[3];
      v28 = v73[0];
      v27 = v73[1];
    }
    else
    {
      v21 = *(a1 + 504);
      v22 = __cosf(*(a1 + 484) * 0.017453) * v21;
      v23 = fminf(v1, v2);
      v24 = fmaxf(v2, v1);
      if ( !v20 )
        v23 = v24;
      xMatrix44::createOrthographicProjection(
        v74,
        ((v22 * v1) / v23) * -0.5,
        ((v22 * v1) / v23) * 0.5,
        ((v22 * v2) / v23) * -0.5,
        ((v22 * v2) / v23) * 0.5,
        -*(a1 + 276),
        *(a1 + 276));
      v26 = v74[2];
      v25 = v74[3];
      v28 = v74[0];
      v27 = v74[1];
    }
  }
  *(a1 + 56) = v25;
  *(a1 + 40) = v26;
  *(a1 + 24) = v27;
  *(a1 + 8) = v28;
  v50 = *(a1 + 40);
  v51 = *(a1 + 8);
  v52 = *(a1 + 24);
  *(a1 + 120) = *(a1 + 56);
  *(a1 + 104) = v50;
  *(a1 + 88) = v52;
  *(a1 + 72) = v51;
  xMatrix44::invert((a1 + 72));
  v53 = *(a1 + 496);
  if ( sc3dWorld::sm_flipYPosition )
    v53 = -v53;
  xMatrix44::createTranslation(v72, -*(a1 + 492), -v53, -*(a1 + 500));
  v54 = v72[3];
  v56 = v72[0];
  v55 = v72[1];
  *(a1 + 1100) = v72[2];
  *(a1 + 1116) = v54;
  *(a1 + 1068) = v56;
  *(a1 + 1084) = v55;
  v57 = v19[2];
  v58 = *v19;
  v59 = v19[1];
  *(a1 + 184) = v19[3];
  *(a1 + 168) = v57;
  *(a1 + 152) = v59;
  *(a1 + 136) = v58;
  v60 = xMatrix44::operator float *(a1 + 1004);
  xMatrix44::operator*=((a1 + 136), v60);
  v61 = xMatrix44::operator float *(a1 + 1068);
  xMatrix44::operator*=((a1 + 136), v61);
  v62 = *(a1 + 152);
  v63 = *(a1 + 168);
  v64 = *(a1 + 184);
  *(a1 + 200) = *(a1 + 136);
  *(a1 + 216) = v62;
  *(a1 + 232) = v63;
  *(a1 + 248) = v64;
  xMatrix44::invert((a1 + 200));
  v65 = v19[3];
  v66 = *v19;
  v67 = v19[1];
  *(a1 + 1164) = v19[2];
  *(a1 + 1180) = v65;
  *(a1 + 1132) = v66;
  *(a1 + 1148) = v67;
  v68 = xMatrix44::operator float *(a1 + 1004);
  xMatrix44::operator*=((a1 + 1132), v68);
  xMatrix44::invert(v69);
  sc3dWorldCamera::transformChanged(a1);
}
// 50016C: variable 'v69' is possibly undefined
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (000000000053D0B8) ----------------------------------------------------
// Alternative name is '_ZN18sc3dPanPinchCameraC1Effff'
void __fastcall sc3dPanPinchCamera::sc3dPanPinchCamera(__int64 a1, float a2, float a3, float a4, float a5)
{
  __int64 v8; // x20

  v8 = a1 + 476;
  sc3dWorldCamera::sc3dWorldCamera(a1, a2, a3);
  *a1 = off_D4EBC8;
  *(a1 + 492) = 0;
  *(a1 + 500) = 0;
  *(a1 + 516) = 0u;
  *(a1 + 532) = 0u;
  *(v8 + 88) = 0;
  *(a1 + 760) = 0;
  *(a1 + 768) = 0u;
  *(a1 + 792) = 0u;
  *(a1 + 808) = 0u;
  *(a1 + 824) = 0u;
  *(a1 + 836) = 0u;
  *(a1 + 872) = 0u;
  *(a1 + 888) = 0u;
  xMatrix44::xMatrix44((a1 + 940));
  xMatrix44::xMatrix44((a1 + 1004));
  xMatrix44::xMatrix44((a1 + 1068));
  xMatrix44::xMatrix44((a1 + 1132));
  *(a1 + 856) = 1063675494;
  *(a1 + 472) = 1;
  *v8 = xmmword_B9A180;
  *(a1 + 56) = xmmword_BA4EE4;
  *(a1 + 184) = xmmword_BA4EE4;
  *(a1 + 24) = xmmword_BA4EC4;
  *(a1 + 152) = xmmword_BA4EC4;
  *(a1 + 40) = xmmword_BA4ED4;
  *(a1 + 168) = xmmword_BA4ED4;
  __asm { FMOV            V2.4S, #-1.0 }
  *(a1 + 8) = ZN9xMatrix448identityE;
  *(a1 + 136) = ZN9xMatrix448identityE;
  *(a1 + 922) = 257;
  *(a1 + 552) = 0;
  *(a1 + 560) = 0;
  *(v8 + 96) = 0xFFFFFFFF00000000LL;
  *(a1 + 580) = -1;
  *(a1 + 584) = 0u;
  *(v8 + 160) = _Q2;
  *(a1 + 660) = 0xFFFFFFFF00000000LL;
  *(a1 + 652) = 0xBF800000BF800000LL;
  *(a1 + 632) = 0;
  *(a1 + 600) = 0u;
  __asm { FMOV            V0.2S, #-1.0 }
  *(a1 + 616) = 0u;
  *(a1 + 672) = 0u;
  *(a1 + 688) = 0u;
  *(v8 + 256) = _D0;
  *(a1 + 724) = 0xBF800000BF800000LL;
  *(a1 + 740) = _D0;
  *(a1 + 748) = 0;
  *(a1 + 752) = -1;
  *(a1 + 720) = 0;
  *(a1 + 704) = 0u;
  *(a1 + 784) = 0;
  *(a1 + 788) = 0;
  *(a1 + 792) = 0;
  *(a1 + 800) = 0;
  *(a1 + 852) = 0;
  *(v8 + 384) = 0xBF80000000000000LL;
  *(a1 + 868) = -1082130432;
  *(a1 + 504) = 0x4040000041200000LL;
  *(a1 + 512) = 1128792064;
  *(a1 + 1197) = 0;
  *(a1 + 1200) = 0;
  *(a1 + 548) = 0;
  *(a1 + 516) = 0u;
  *(a1 + 532) = 0u;
  *(a1 + 920) = 0;
  *(a1 + 904) = 0u;
  *(a1 + 924) = 0u;
  *(a1 + 1196) = 1;
  *(a1 + 492) = a4;
  *(a1 + 496) = a5;
  *(a1 + 500) = 0;
  sc3dPanPinchCamera::updateTransform(a1);
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// B9A180: using guessed type __int128 xmmword_B9A180;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D4EBC8: using guessed type void (__fastcall *off_D4EBC8[2])(sc3dPanPinchCamera *__hidden this);

//----- (000000000056AED4) ----------------------------------------------------
float32x2_t __fastcall sc3dPanPinchCamera::updateShake(__int64 a1, float32x2_t result, double a3, double a4)
{
  float v5; // s1
  float v6; // s0
  int v7; // w20
  int32x2_t v8; // [xsp+0h] [xbp-20h]

  v5 = *(a1 + 560) - result.n64_f32[0];
  *(a1 + 560) = v5;
  if ( v5 < 0.0 )
  {
    v5 = 0.0;
    *(a1 + 552) = 0;
    *(a1 + 560) = 0;
  }
  if ( result.n64_f32[0] > 0.0 )
  {
    v6 = *(a1 + 556);
    LODWORD(a4) = 0;
    if ( v6 > 0.0 )
    {
      *&a4 = (v5 * *(a1 + 552)) / v6;
      result.n64_u32[0] = 1.0;
      if ( *&a4 > 1.0 )
        a4 = result.n64_f64[0];
    }
    v8.n64_f64[0] = a4;
    v7 = __rand();
    result.n64_u64[0] = vmul_f32(vcvt_f32_s32(vand_s8(__PAIR64__(__rand(), v7), 0x300000003LL)), 0x3B0000003B000000LL).n64_u64[0];
    *(a1 + 564) = vmla_n_f32(vneg_f32(vdup_lane_s32(v8, 0)), result, v8.n64_f32[0]);
  }
  return result;
}

//----- (000000000059235C) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::cancelAllTouches(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x20

  v1 = *(a1 + 572);
  if ( v1 >= 1 )
  {
    do
    {
      v3 = v1 - 1;
      sc3dPanPinchCamera::removeId(a1, *(a1 + 4 * v1 + 572));
      v1 = v3;
    }
    while ( v3 > 0 );
  }
}

//----- (00000000005D47C0) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::setZoomByShortestAxis(__int64 a1, char a2)
{
  *(a1 + 1196) = a2 & 1;
  sc3dPanPinchCamera::updateTransform(a1);
}

//----- (00000000005E6F8C) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::setCenterTile(__int64 a1, float a2, float a3, float a4, float a5)
{
  *(a1 + 492) = a2;
  *(a1 + 496) = a3;
  *(a1 + 500) = a4;
  *(a1 + 504) = a5;
  sc3dPanPinchCamera::updateTransform(a1);
}

//----- (0000000000614880) ----------------------------------------------------
long double __fastcall sc3dPanPinchCamera::getCenterToMatchTouch(__int64 a1, float *a2, float *a3)
{
  long double v3; // q9
  float v4; // s4
  float v5; // s0
  float v6; // s1
  float v7; // s2
  float v8; // s3
  float32x2_t *v11; // x0
  float32x2_t *v12; // x1
  float v14; // [xsp+Ch] [xbp-64h] BYREF
  __int64 v15; // [xsp+10h] [xbp-60h] BYREF
  int v16; // [xsp+18h] [xbp-58h]
  float v17[4]; // [xsp+20h] [xbp-50h] BYREF
  float32x2_t v18; // [xsp+30h] [xbp-40h] BYREF
  int v19; // [xsp+38h] [xbp-38h]
  float32x2_t v20; // [xsp+40h] [xbp-30h] BYREF
  int v21; // [xsp+48h] [xbp-28h]

  LODWORD(v3) = *(a1 + 492);
  v21 = 0;
  v19 = 0;
  v20.n64_u64[0] = 0;
  v18.n64_u64[0] = 0;
  v4 = *(a1 + 68);
  v5 = *a2;
  v6 = a2[1];
  v7 = *(a1 + 264);
  v8 = *(a1 + 268);
  v11 = (a1 + 72);
  v12 = (a1 + 1132);
  if ( v4 == 0.0 )
    xMatrix44::getRayThroughPixelPerspectiveInv(v11, v12, &v20, &v18, v5, v6, v7, v8);
  else
    xMatrix44::getRayThroughPixelOrthographicInv(v11, v12, &v20, &v18, v5, v6, v7, v8);
  v16 = 1065353216;
  v15 = 0;
  xPlane3f::xPlane3f(v17, &v15, 0.0);
  v14 = 0.0;
  if ( (intersectRay3fPlane3f(&v20, &v18, v17, &v14) & 1) != 0 )
    *&v3 = *a3 - (v20.n64_f32[0] + (v18.n64_f32[0] * v14));
  return v3;
}
// 614960: variable 'v3' is possibly undefined
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (000000000064C9B8) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::computeZOffsetMultiplierAndFovY(__int64 a1, float *a2, float *a3)
{
  float v3; // s0
  float v4; // s4
  float v7; // s3
  float v8; // s1
  float v9; // s2
  float v10; // s4
  float v11; // s3
  float v12; // s9
  float v13; // s0
  float v14; // s10
  float v15; // s0
  float v16; // s0

  v3 = *(a1 + 264);
  v4 = *(a1 + 268);
  v7 = v3 / v4;
  v8 = *(a1 + 476) * 0.017453;
  v9 = *(a1 + 480) * 0.017453;
  if ( (v4 >= v3 || !*(a1 + 1196)) && (v4 <= v3 || *(a1 + 1196)) )
  {
    v16 = v9 * v7;
    if ( (v8 / v7) < v9 )
      v16 = *(a1 + 476) * 0.017453;
    v12 = fminf(v8 / v7, v9);
    v15 = -1.0 / __tanf(v16);
  }
  else
  {
    v10 = v8 * v7;
    v11 = v9 / v7;
    if ( v10 >= v9 )
      v12 = v11;
    else
      v12 = *(a1 + 476) * 0.017453;
    v13 = __acosf(*(a1 + 1044));
    v14 = __sinf((1.5708 - (v12 * 0.5)) + v13) * -0.5;
    v15 = v14 / __sinf(v12 * 0.5);
  }
  *a2 = v15;
  *a3 = v12;
}

//----- (00000000006B3180) ----------------------------------------------------
float __fastcall sc3dPanPinchCamera::setPanningThreshold(__int64 a1, float a2)
{
  float result; // s0

  result = a2 * a2;
  *(a1 + 864) = result;
  return result;
}

//----- (00000000006BCC54) ----------------------------------------------------
__int64 __fastcall sc3dPanPinchCamera::isTouchUsed(__int64 a1, int a2)
{
  __int64 v2; // x8
  _DWORD *j; // x9
  __int64 v4; // x8
  _DWORD *i; // x9

  if ( !*(a1 + 788) )
  {
    if ( *(a1 + 789) )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v4 = *(a1 + 572);
      if ( v4 >= 1 )
      {
        for ( i = (a1 + 576); *i != a2; ++i )
        {
          if ( !--v4 )
            return 0;
        }
        return 1;
      }
    }
    return 0;
  }
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 572);
  if ( v2 < 1 )
    return 0;
  for ( j = (a1 + 576); *j != a2; ++j )
  {
    if ( !--v2 )
      return 0;
  }
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006CA3B0) ----------------------------------------------------
float32x2_t __fastcall sc3dPanPinchCamera::addAutoScroll(__int64 a1, float32x2_t a2, float a3)
{
  float32x2_t result; // d0

  a2.n64_f32[1] = a3;
  result.n64_u64[0] = vadd_f32(*(a1 + 924), a2).n64_u64[0];
  *(a1 + 924) = result;
  return result;
}

//----- (0000000000746354) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::~sc3dPanPinchCamera(char *a1)
{
  *a1 = off_D4EBC8;
  *(a1 + 214) = 1063675494;
  a1[472] = 1;
  *(a1 + 476) = xmmword_B9A180;
  *(a1 + 56) = xmmword_BA4EE4;
  *(a1 + 184) = xmmword_BA4EE4;
  *(a1 + 24) = xmmword_BA4EC4;
  *(a1 + 152) = xmmword_BA4EC4;
  *(a1 + 461) = 257;
  *(a1 + 40) = xmmword_BA4ED4;
  *(a1 + 168) = xmmword_BA4ED4;
  *(a1 + 8) = ZN9xMatrix448identityE;
  *(a1 + 136) = ZN9xMatrix448identityE;
  __asm { FMOV            V2.2S, #-1.0 }
  *(a1 + 69) = 0;
  *(a1 + 140) = 0;
  *(a1 + 572) = 0xFFFFFFFF00000000LL;
  *(a1 + 145) = -1;
  *(a1 + 584) = 0u;
  *(a1 + 161) = -1082130432;
  *(a1 + 636) = _D2;
  *(a1 + 648) = xmmword_B9A650;
  *(a1 + 158) = 0;
  *(a1 + 166) = -1;
  *(a1 + 600) = 0u;
  *(a1 + 616) = 0u;
  __asm { FMOV            V4.4S, #-1.0 }
  *(a1 + 42) = 0u;
  *(a1 + 43) = 0u;
  *(a1 + 724) = _Q4;
  *(a1 + 740) = 0xBF800000BF800000LL;
  *(a1 + 187) = 0;
  *(a1 + 188) = -1;
  *(a1 + 180) = 0;
  *(a1 + 44) = 0u;
  *(a1 + 196) = 0;
  *(a1 + 394) = 0;
  *(a1 + 99) = 0;
  *(a1 + 200) = 0;
  *(a1 + 213) = 0;
  *(a1 + 860) = 0xBF80000000000000LL;
  *(a1 + 217) = -1082130432;
  *(a1 + 63) = 0x4040000041200000LL;
  *(a1 + 128) = 1128792064;
  a1[1197] = 0;
  *(a1 + 150) = 0;
  *(a1 + 516) = 0u;
  *(a1 + 532) = 0u;
  *(a1 + 137) = 0;
  *(a1 + 460) = 0;
  *(a1 + 904) = 0u;
  *(a1 + 924) = 0u;
  a1[1196] = 1;
  sc3dWorldCamera::~sc3dWorldCamera(a1);
  ___ZdlPv(a1);
}
// B9A180: using guessed type __int128 xmmword_B9A180;
// B9A650: using guessed type __int128 xmmword_B9A650;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D4EBC8: using guessed type void (__fastcall *off_D4EBC8[2])(sc3dPanPinchCamera *__hidden this);

//----- (000000000074E0F0) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::setPerspective(__int64 a1, char a2)
{
  *(a1 + 472) = a2 & 1;
  sc3dPanPinchCamera::updateTransform(a1);
}

//----- (00000000007636B8) ----------------------------------------------------
float __fastcall sc3dPanPinchCamera::getMinZoom(__int64 a1)
{
  return *(a1 + 508);
}

//----- (00000000007B9C14) ----------------------------------------------------
// Alternative name is '_ZN18sc3dPanPinchCameraD1Ev'
long double __fastcall sc3dPanPinchCamera::~sc3dPanPinchCamera(__int64 a1)
{
  *a1 = off_D4EBC8;
  *(a1 + 856) = 1063675494;
  *(a1 + 472) = 1;
  *(a1 + 476) = xmmword_B9A180;
  *(a1 + 56) = xmmword_BA4EE4;
  *(a1 + 184) = xmmword_BA4EE4;
  *(a1 + 24) = xmmword_BA4EC4;
  *(a1 + 152) = xmmword_BA4EC4;
  *(a1 + 922) = 257;
  *(a1 + 40) = xmmword_BA4ED4;
  *(a1 + 168) = xmmword_BA4ED4;
  *(a1 + 8) = ZN9xMatrix448identityE;
  *(a1 + 136) = ZN9xMatrix448identityE;
  __asm { FMOV            V2.2S, #-1.0 }
  *(a1 + 552) = 0;
  *(a1 + 560) = 0;
  *(a1 + 572) = 0xFFFFFFFF00000000LL;
  *(a1 + 580) = -1;
  *(a1 + 584) = 0u;
  *(a1 + 644) = -1082130432;
  *(a1 + 636) = _D2;
  *(a1 + 648) = xmmword_B9A650;
  *(a1 + 632) = 0;
  *(a1 + 664) = -1;
  *(a1 + 600) = 0u;
  *(a1 + 616) = 0u;
  __asm { FMOV            V4.4S, #-1.0 }
  *(a1 + 672) = 0u;
  *(a1 + 688) = 0u;
  *(a1 + 724) = _Q4;
  *(a1 + 740) = 0xBF800000BF800000LL;
  *(a1 + 748) = 0;
  *(a1 + 752) = -1;
  *(a1 + 720) = 0;
  *(a1 + 704) = 0u;
  *(a1 + 784) = 0;
  *(a1 + 788) = 0;
  *(a1 + 792) = 0;
  *(a1 + 800) = 0;
  *(a1 + 852) = 0;
  *(a1 + 860) = 0xBF80000000000000LL;
  *(a1 + 868) = -1082130432;
  *(a1 + 504) = 0x4040000041200000LL;
  *(a1 + 512) = 1128792064;
  *(a1 + 1197) = 0;
  *(a1 + 1200) = 0;
  *(a1 + 516) = 0u;
  *(a1 + 532) = 0u;
  *(a1 + 548) = 0;
  *(a1 + 920) = 0;
  *(a1 + 904) = 0u;
  *(a1 + 924) = 0u;
  *(a1 + 1196) = 1;
  return sc3dWorldCamera::~sc3dWorldCamera(a1);
}
// B9A180: using guessed type __int128 xmmword_B9A180;
// B9A650: using guessed type __int128 xmmword_B9A650;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D4EBC8: using guessed type void (__fastcall *off_D4EBC8[2])(sc3dPanPinchCamera *__hidden this);

//----- (00000000007CECE0) ----------------------------------------------------
float __fastcall sc3dPanPinchCamera::getAverageTouchStartWorld(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  float v3; // s0
  float v4; // s1
  float v5; // s2
  const float *v7; // x10
  float32x4_t v8; // q0
  float32x4_t v9; // q1
  float32x4_t v10; // q2
  float32x4_t v11; // q3
  float32x4_t v12; // q4
  __int64 v13; // x11
  float32x4_t v14; // q5
  const float *v15; // x12
  int8x16_t v16; // q4
  int8x16_t v17; // q2
  int8x16_t v18; // q0
  float32x4_t v19; // q1
  float32x4_t v20; // q3
  float32x4_t v21; // q0
  __int64 v22; // x10
  float *v23; // x9
  float v24; // s3
  float v25; // s4
  float v26; // t1
  float32x4x3_t v27; // 0:q16.16,16:q17.16,32:q18.16
  float32x4x3_t v28; // 0:q19.16,16:q20.16,32:q21.16

  v1 = *(a1 + 572);
  if ( v1 < 1 )
    return 0.0;
  if ( v1 > 7 )
  {
    v2 = v1 & 0x7FFFFFF8;
    v7 = (a1 + 760);
    v8 = 0u;
    v9 = 0u;
    v10 = 0u;
    v11 = 0u;
    v12 = 0u;
    v13 = v1 & 0xFFFFFFF8;
    v14 = 0u;
    do
    {
      v27 = vld3q_f32(v7);
      v15 = v7 + 12;
      v13 -= 8;
      v7 += 24;
      v28 = vld3q_f32(v15);
      v8 = vaddq_f32(v27.val[0], v8);
      v10 = vaddq_f32(v27.val[1], v10);
      v12 = vaddq_f32(v27.val[2], v12);
      v9 = vaddq_f32(v28.val[0], v9);
      v11 = vaddq_f32(v28.val[1], v11);
      v14 = vaddq_f32(v28.val[2], v14);
    }
    while ( v13 );
    v16 = vaddq_f32(v14, v12);
    v17 = vaddq_f32(v11, v10);
    v18 = vaddq_f32(v9, v8);
    v19 = vaddq_f32(v16, vextq_s8(v16, v18, 8u));
    v20 = vaddq_f32(v17, vextq_s8(v17, v18, 8u));
    v21 = vaddq_f32(v18, vextq_s8(v18, v18, 8u));
    LODWORD(v5) = vaddq_f32(v19, vdupq_lane_s32(v19.n128_u64[0], 1)).n128_u32[0];
    LODWORD(v4) = vaddq_f32(v20, vdupq_lane_s32(v20.n128_u64[0], 1)).n128_u32[0];
    LODWORD(v3) = vaddq_f32(v21, vdupq_lane_s32(v21.n128_u64[0], 1)).n128_u32[0];
    if ( v2 == v1 )
      return v3 * (1.0 / v1);
  }
  else
  {
    v2 = 0;
    v3 = 0.0;
    v4 = 0.0;
    v5 = 0.0;
  }
  v22 = v1 - v2;
  v23 = (a1 + 12 * v2 + 768);
  do
  {
    v24 = *(v23 - 2);
    v25 = *(v23 - 1);
    v26 = *v23;
    v23 += 3;
    --v22;
    v3 = v24 + v3;
    v4 = v25 + v4;
    v5 = v26 + v5;
  }
  while ( v22 );
  return v3 * (1.0 / v1);
}
// 7CEDE0: conditional instruction was optimized away because w8.4>=1
// 7CED18: mask 0xFFFFFFF8 is shortened because x8.8 <= 0x7FFFFFFF

//----- (00000000008631C4) ----------------------------------------------------
float __fastcall sc3dPanPinchCamera::getPanningThresholdSQ(__int64 a1)
{
  float result; // s0

  result = *&DragHandler::DEFAULT_PANNING_THRESHOLD_PIXELS * *&DragHandler::DEFAULT_PANNING_THRESHOLD_PIXELS;
  if ( *(a1 + 864) > 0.0 )
    return *(a1 + 864);
  return result;
}
// D8F464: using guessed type int DragHandler::DEFAULT_PANNING_THRESHOLD_PIXELS;

//----- (0000000000889FD8) ----------------------------------------------------
__int64 __fastcall sc3dPanPinchCamera::isAttachedID(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 572);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( *(a1 + 576 + 4 * v3) != a2 )
  {
    if ( ++v3 >= v2 )
      return 0;
  }
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008A7120) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::updateScrolling(__int64 a1, float a2)
{
  float v2; // s1
  _QWORD *v4; // x8
  float v5; // s0
  float32x2_t v6; // d5
  float v7; // s8
  float v9; // s2
  float v10; // s3
  float v11; // s6
  float v12; // s7
  int v13; // w8
  float v20; // s0
  float v21; // s1

  v2 = *(a1 + 912);
  v4 = (a1 + 492);
  v5 = *(a1 + 916) + a2;
  *(a1 + 916) = v5;
  if ( v5 >= v2 )
  {
    *(a1 + 916) = 0;
    *(a1 + 921) = 0;
    *v4 = *(a1 + 892);
    *(a1 + 500) = *(a1 + 900);
    *(a1 + 504) = *(a1 + 908);
  }
  else
  {
    v6.n64_u64[0] = *(a1 + 880);
    v7 = (1.0 - (v5 / v2)) * (1.0 - (v5 / v2));
    _D1.n64_u64[0] = vsub_f32(*(a1 + 892), v6).n64_u64[0];
    v9 = *(a1 + 908);
    v10 = *(a1 + 904);
    v11 = *(a1 + 900);
    v12 = *(a1 + 888);
    *v4 = vmla_n_f32(v6, _D1, 1.0 - v7).n64_u64[0];
    v13 = *(a1 + 920);
    *(a1 + 500) = v12 + ((v11 - v12) * (1.0 - v7));
    *(a1 + 504) = v10 + ((v9 - v10) * (1.0 - v7));
    if ( v13 )
    {
      _S3 = _D1.n64_u32[1];
      __asm { FMLA            S2, S3, V1.S[1] }
      v20 = Utility::sqrt(_S2 + ((v11 - v12) * (v11 - v12)));
      v21 = 0.0;
      if ( v20 >= 40.0 )
      {
        if ( v20 <= 200.0 )
          v21 = (v20 * 0.3125) + -12.5;
        else
          v21 = 50.0;
      }
      *(a1 + 504) = *(a1 + 504) + (((v7 * 4.0) * (1.0 - v7)) * v21);
    }
  }
}

//----- (00000000008B69D4) ----------------------------------------------------
__int64 __fastcall sc3dPanPinchCamera::attachTouch(float32x2_t *a1, __int64 a2)
{
  float *v2; // x8
  __int128 v6; // q1
  __int64 v7; // x8
  __int128 v8; // q0
  __int128 v9; // q2
  __int128 v10; // q1
  __int64 v11; // x8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = a1 + 3 * a1[71].n64_i32[1];
  if ( (sc3dWorldCamera::screenToTile(a1, v2 + 190, v2 + 191, *(a2 + 52), *(a2 + 56), a1[62].n64_f32[1]) & 1) == 0 )
    return 0;
  a1[72].n64_u32[a1[71].n64_i32[1]] = *(a2 + 80);
  v6 = *(a2 + 16);
  v7 = &a1[11 * a1[71].n64_i32[1] + 73];
  *v7 = *a2;
  *(v7 + 16) = v6;
  v9 = *(a2 + 48);
  v8 = *(a2 + 64);
  v10 = *(a2 + 32);
  *(v7 + 80) = *(a2 + 80);
  *(v7 + 48) = v9;
  *(v7 + 64) = v8;
  *(v7 + 32) = v10;
  v11 = a1[71].n64_i32[1];
  a1[96].n64_u32[3 * v11] = a1[62].n64_u32[1];
  a1[71].n64_u32[1] = v11 + 1;
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008C6E8C) ----------------------------------------------------
float __fastcall sc3dPanPinchCamera::getShake(__int64 a1)
{
  return *(a1 + 564);
}

//----- (0000000000908D8C) ----------------------------------------------------
__int64 __fastcall sc3dPanPinchCamera::setAutoAdjustClipPlanes(__int64 result, char a2, float a3, float a4)
{
  *(result + 1200) = a3;
  *(result + 1197) = a2 & 1;
  *(result + 1204) = a4;
  return result;
}

//----- (000000000094C46C) ----------------------------------------------------
void __fastcall sc3dPanPinchCamera::touchCancelled(float32x2_t *a1, int a2)
{
  __int64 v2; // x8
  __int64 v4; // x9

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = a1[71].n64_i32[1];
  if ( v2 >= 1 )
  {
    v4 = 0;
    while ( a1[72].n64_u32[v4] != a2 )
    {
      if ( v2 == ++v4 )
        return;
    }
    sc3dPanPinchCamera::removeId(a1, a2);
    if ( a1[71].n64_u32[1] == 1
      && a1[98].n64_u8[4]
      && (sc3dWorldCamera::screenToTile(
            a1,
            &a1[95],
            &a1[95] + 1,
            a1[79].n64_f32[1],
            a1[80].n64_f32[0],
            a1[62].n64_f32[1])
        & 1) != 0 )
    {
      a1[96].n64_u32[0] = a1[62].n64_u32[1];
    }
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000009682B4) ----------------------------------------------------
float *__fastcall sc3dPanPinchCamera::addShake(float *result, float a2, float a3)
{
  float v3; // s2

  v3 = result[139];
  if ( v3 <= 0.0 )
  {
    if ( a2 <= 0.0 )
      return result;
LABEL_5:
    result[138] = a2;
    result[139] = a3;
    result[140] = a3;
    return result;
  }
  if ( ((result[140] * result[138]) / v3) < a2 )
    goto LABEL_5;
  return result;
}

//----- (0000000000972378) ----------------------------------------------------
__int64 __fastcall sc3dPanPinchCamera::getIDIndex(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 result; // x0
  __int64 v5; // x8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 572);
  if ( v2 < 1 )
  {
LABEL_7:
    Debugger::error("sc3dPanPinchCamera::getIDIndex");
    return 0;
  }
  else
  {
    result = 0;
    v5 = a1 + 576;
    while ( *(v5 + 4 * result) != a2 )
    {
      if ( ++result >= v2 )
        goto LABEL_7;
    }
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000976BF4) ----------------------------------------------------
float32x2_t __fastcall sc3dPanPinchCamera::getAverageTouchScreen(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  float32x2_t v3; // d0
  unsigned __int64 *v5; // x10
  float32x2_t v6; // d0
  __int64 v7; // x11
  float32x2_t v8; // d1
  float32x2_t v9; // d2
  float32x2_t v10; // d3
  __int64 v11; // x10
  unsigned __int64 *v12; // x9
  float32x2_t v13; // t1

  v1 = *(a1 + 572);
  if ( v1 < 1 )
    return 0;
  if ( v1 == 1 )
  {
    v2 = 0;
    v3.n64_u64[0] = 0;
  }
  else
  {
    v2 = v1 & 0xFFFFFFFE;
    v5 = (a1 + 636);
    v6.n64_u64[0] = 0;
    v7 = v2;
    v8.n64_u64[0] = 0;
    do
    {
      v9.n64_u64[0] = *v5;
      v10.n64_u64[0] = v5[11];
      v7 -= 2;
      v5 += 22;
      v8.n64_u64[0] = vadd_f32(v9, v8).n64_u64[0];
      v6.n64_u64[0] = vadd_f32(v10, v6).n64_u64[0];
    }
    while ( v7 );
    v3.n64_u64[0] = vadd_f32(v6, v8).n64_u64[0];
    if ( v2 == v1 )
      return vmul_n_f32(v3, 1.0 / v1);
  }
  v11 = v1 - v2;
  v12 = (a1 + 88 * v2 + 636);
  do
  {
    v13.n64_u64[0] = *v12;
    v12 += 11;
    --v11;
    v3.n64_u64[0] = vadd_f32(v13, v3).n64_u64[0];
  }
  while ( v11 );
  return vmul_n_f32(v3, 1.0 / v1);
}
// 976C80: conditional instruction was optimized away because w8.4>=1
