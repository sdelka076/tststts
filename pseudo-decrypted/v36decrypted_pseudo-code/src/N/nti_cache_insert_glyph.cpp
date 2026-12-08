//
// Group: nti_cache_insert_glyph
// Total functions: 1
//

//----- (00000000008694B0) ----------------------------------------------------
__int64 __fastcall _nti_cache_insert_glyph(
        __int64 a1,
        FTC_ScalerRec_ *a2,
        FT_UInt gindex,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        float a9,
        float a10)
{
  int v20; // w11
  unsigned int v21; // w27
  float v22; // s0
  float v23; // s1
  signed int v24; // w26
  int v25; // w8
  int v26; // w9
  float v27; // s10
  int v28; // w10
  float v30; // s11
  int v31; // w28
  float v32; // s0
  int v33; // w25
  float v34; // s12
  float v35; // [xsp+8h] [xbp-88h] BYREF
  float v36; // [xsp+Ch] [xbp-84h] BYREF
  float v37; // [xsp+18h] [xbp-78h] BYREF
  float v38; // [xsp+1Ch] [xbp-74h] BYREF

  _nti_glyph_bounds(a2, gindex, &v38, &v37, &v36, &v35);
  v20 = *(a1 + 32);
  v21 = vcvtps_s32_f32(v35 + 1.0);
  v23 = v37;
  v22 = v38;
  v24 = a8 + a6 + vcvtps_s32_f32(v36 + 1.0);
  v25 = v21 + a5 + a7;
  if ( *a1 - v20 >= v24 )
  {
    v26 = *(a1 + 24);
    v28 = *(a1 + 28);
    v27 = v20;
  }
  else
  {
    v26 = *(a1 + 28);
    v27 = 0.0;
    *(a1 + 32) = 0;
    v28 = v26;
    *(a1 + 24) = v26;
  }
  if ( v25 > v28 - v26 )
  {
    v28 = v25 + v26;
    *(a1 + 28) = v25 + v26;
  }
  if ( v28 > *(a1 + 4) )
    return 0;
  v30 = v25;
  v31 = vcvtms_s32_f32(v22 + a9);
  v32 = a7;
  v33 = vcvtms_s32_f32(v23 - a10);
  v34 = (v26 - v25) + (v28 - v26);
  _nti_draw_glyph(*(a1 + 16), a2, gindex, ((a8 + a9) - v31) + v27, (a10 - v32) + ((v25 + v33) + v34));
  *(a4 + 12) = v24;
  *(a4 + 16) = v30;
  *a4 = gindex;
  *(a4 + 4) = v27;
  *(a4 + 8) = v34;
  *(a4 + 20) = (v31 - a8);
  *(a4 + 24) = -(v21 + v33 + a5);
  *(a4 + 28) = _nti_glyph_advance(a2, gindex);
  *(a4 + 32) = a9;
  *(a4 + 36) = a10;
  *(a4 + 40) = a2;
  *(a1 + 32) += v24;
  return 1;
}
