//
// Group: wendelsteinMovieClipRendererParams
// Total functions: 3
//

//----- (00000000009A5720) ----------------------------------------------------
_QWORD *__fastcall wendelstein::MovieClipRenderer::Params::Params(__int64 a1)
{
  unsigned __int64 v6; // d3
  _QWORD *result; // x0

  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  __asm { FMOV            V2.4S, #1.0 }
  *(a1 + 200) = _Q2;
  *(a1 + 100) = vdup_n_s32(0x3F2AAAABu);
  *(a1 + 168) = xmmword_B99DB0;
  *a1 = xmmword_B99DA0;
  *(a1 + 184) = xmmword_B99DC0;
  v6 = vdup_n_s32(0x3EAAAAABu).n64_u64[0];
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 116) = 0;
  *(a1 + 108) = 0;
  *(a1 + 160) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 64) = 0x3F80000000000000LL;
  *(a1 + 72) = 0;
  *(a1 + 124) = 1065353216;
  *(a1 + 216) = 1065353216;
  *(a1 + 220) = 0;
  *(a1 + 228) = 1065353216;
  *(a1 + 92) = v6;
  *(a1 + 32) = xmmword_B998C0;
  *(a1 + 48) = xmmword_B998D0;
  *(a1 + 248) = xmmword_B998C0;
  *(a1 + 264) = xmmword_B998D0;
  *(a1 + 304) = 0;
  *(a1 + 280) = 0x3F80000000000000LL;
  *(a1 + 288) = 0;
  *(a1 + 296) = 0;
  *(a1 + 308) = v6;
  *(a1 + 316) = 0x3F2AAAAB3F2AAAABLL;
  *(a1 + 324) = 0;
  *(a1 + 332) = 0;
  *(a1 + 340) = 1065353216;
  *(a1 + 360) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 364) = xmmword_B99DD0;
  *(a1 + 380) = 0;
  *(a1 + 388) = 0;
  *(a1 + 396) = 1065353216;
  *(a1 + 400) = 0;
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  *(a1 + 420) = xmmword_B99DD0;
  *(a1 + 436) = 0;
  *(a1 + 444) = 0;
  *(a1 + 452) = 1065353216;
  *(a1 + 472) = 0;
  *(a1 + 456) = 0;
  *(a1 + 464) = 0;
  *(a1 + 476) = xmmword_B99DD0;
  *(a1 + 504) = 0;
  *(a1 + 492) = 0;
  *(a1 + 500) = 0;
  *(a1 + 512) = 1065353216;
  *(a1 + 532) = 0;
  *(a1 + 516) = 0;
  *(a1 + 524) = 0;
  *(a1 + 536) = xmmword_B99DD0;
  *(a1 + 560) = 0;
  *(a1 + 552) = 0;
  *(a1 + 568) = 1065353216;
  *(a1 + 580) = 0;
  *(a1 + 572) = 0;
  *(a1 + 616) = 1;
  *(a1 + 624) = 1;
  *(a1 + 588) = 0;
  *(a1 + 592) = xmmword_B99DD0;
  *(a1 + 608) = 0;
  *(a1 + 620) = 0;
  *(a1 + 628) = xmmword_B99510;
  *(a1 + 644) = 0;
  *(a1 + 652) = 0;
  *(a1 + 660) = xmmword_B998C0;
  *(a1 + 676) = 0x3F8000003F2AAAABLL;
  *(a1 + 684) = 1065353216;
  *(a1 + 688) = 0;
  result = String::String((a1 + 696));
  *(a1 + 720) = 0;
  *(a1 + 712) = 0;
  return result;
}
// B99510: using guessed type __int128 xmmword_B99510;
// B998C0: using guessed type __int128 xmmword_B998C0;
// B998D0: using guessed type __int128 xmmword_B998D0;
// B99DA0: using guessed type __int128 xmmword_B99DA0;
// B99DB0: using guessed type __int128 xmmword_B99DB0;
// B99DC0: using guessed type __int128 xmmword_B99DC0;
// B99DD0: using guessed type __int128 xmmword_B99DD0;

//----- (00000000009B12C0) ----------------------------------------------------
__int64 __fastcall wendelstein::MovieClipRenderer::Params::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int8 v2; // w8
  unsigned __int8 v4; // w9
  void *v5; // x8
  const char **v6; // x21
  char *v7; // x20
  char *v8; // x0
  _QWORD *v9; // x0
  std::__shared_weak_count *v10; // x20
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  __int64 Instance; // x0
  unsigned __int64 v16; // x2
  unsigned int v17; // w0
  unsigned __int64 v18; // x2
  unsigned int v19; // w0
  unsigned __int64 v20; // x2
  unsigned int v21; // w0
  unsigned __int64 v22; // x2
  unsigned int v23; // w0
  unsigned __int64 v24; // x2
  unsigned int v25; // w0
  unsigned __int64 v26; // x2
  unsigned int v27; // w0
  unsigned __int64 v28; // x2
  unsigned int v29; // w0
  unsigned __int64 v30; // x2
  unsigned int v31; // w0
  unsigned __int64 v32; // x2
  unsigned int v33; // w0
  unsigned __int64 v34; // x2
  unsigned int v35; // w0
  unsigned __int64 v36; // x2
  unsigned int v37; // w0
  unsigned __int64 v38; // x2
  unsigned int v39; // w0
  unsigned __int64 v40; // x2
  unsigned int v41; // w0
  unsigned __int64 v42; // x2
  unsigned int v43; // w0
  unsigned __int64 v44; // x2
  unsigned int v45; // w0
  unsigned __int64 v46; // x2
  unsigned int v47; // w0
  unsigned __int64 v48; // x2
  unsigned int v49; // w0
  unsigned __int64 v50; // x2
  unsigned int v51; // w0
  unsigned __int64 v52; // x2
  unsigned int v53; // w0
  unsigned __int64 v54; // x2
  unsigned int v55; // w0
  unsigned __int64 v56; // x2
  unsigned int v57; // w0
  unsigned __int64 v58; // x2
  unsigned int v59; // w0

  v2 = atomic_load(&ZGVZN11wendelstein17MovieClipRenderer6Params23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17MovieClipRenderer6Params23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein17MovieClipRenderer6Params23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "globalScale";
    v17 = Databind::detail::fnv1a_32("globalScale", 11, v16);
    unk_120EDC8 = 0;
    unk_120EDD0 = 0;
    unk_120EDB8 = v17 ^ a2;
    unk_120EDC0 = 2;
    unk_120EDD8 = 0u;
    unk_120EDE8 = 0u;
    unk_120EDF8 = 0u;
    unk_120EE08 = 0u;
    unk_120EE18 = 0u;
    unk_120EE28 = 0u;
    unk_120EE38 = a2;
    unk_120EE40 = "scale";
    v19 = Databind::detail::fnv1a_32("scale", 5, v18);
    unk_120EE60 = 0;
    unk_120EE68 = 0u;
    unk_120EE78 = 0u;
    unk_120EE50 = 13;
    unk_120EE58 = 4;
    unk_120EE48 = v19 ^ a2;
    unk_120EE88 = 0;
    unk_120EE90 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120EE98 = 0u;
    unk_120EEA8 = 0u;
    unk_120EEB8 = 0u;
    unk_120EEC8 = a2;
    unk_120EED0 = "scaleJitter";
    v21 = Databind::detail::fnv1a_32("scaleJitter", 11, v20);
    unk_120EEE0 = 13;
    unk_120EEF0 = 0;
    unk_120EEE8 = 60;
    unk_120EED8 = v21 ^ a2;
    unk_120EEF8 = 0u;
    unk_120EF08 = 0u;
    unk_120EF18 = 0;
    unk_120EF20 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120EF28 = 0u;
    unk_120EF38 = 0u;
    unk_120EF48 = 0u;
    unk_120EF58 = a2;
    str_120EF60 = "color";
    v23 = Databind::detail::fnv1a_32("color", 5, v22);
    unk_120EF70 = 13;
    unk_120EF80 = 0;
    unk_120EF78 = 116;
    unk_120EF68 = v23 ^ a2;
    unk_120EF88 = 0u;
    unk_120EF98 = 0u;
    str_120EFA8 = 0;
    unk_120EFB0 = BezierInterpolator<Vector3<float>>::getDatabindObjectDef();
    unk_120EFB8 = 0u;
    unk_120EFC8 = 0u;
    unk_120EFD8 = 0u;
    unk_120EFE8 = a2;
    unk_120EFF0 = "alpha";
    v25 = Databind::detail::fnv1a_32("alpha", 5, v24);
    unk_120F000 = 13;
    unk_120F010 = 0;
    unk_120F008 = 220;
    unk_120EFF8 = v25 ^ a2;
    unk_120F018 = 0u;
    unk_120F028 = 0u;
    unk_120F038 = 0;
    unk_120F040 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120F048 = 0u;
    unk_120F058 = 0u;
    unk_120F068 = 0u;
    unk_120F078 = a2;
    unk_120F080 = "angle";
    v27 = Databind::detail::fnv1a_32("angle", 5, v26);
    unk_120F090 = 13;
    unk_120F0A0 = 0;
    unk_120F098 = 276;
    unk_120F088 = v27 ^ a2;
    unk_120F0A8 = 0u;
    unk_120F0B8 = 0u;
    unk_120F0C8 = 0;
    unk_120F0D0 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120F0D8 = 0u;
    unk_120F0E8 = 0u;
    unk_120F0F8 = 0u;
    str_120F108 = a2;
    unk_120F110 = "angleJitter";
    v29 = Databind::detail::fnv1a_32("angleJitter", 11, v28);
    unk_120F120 = 13;
    unk_120F130 = 0;
    unk_120F128 = 332;
    unk_120F118 = v29 ^ a2;
    unk_120F138 = 0u;
    unk_120F148 = 0u;
    unk_120F158 = 0;
    str_120F160 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120F168 = 0u;
    unk_120F178 = 0u;
    unk_120F188 = 0u;
    unk_120F198 = a2;
    unk_120F1A0 = "rotationSpeed";
    v31 = Databind::detail::fnv1a_32("rotationSpeed", 13, v30);
    unk_120F1B0 = 13;
    unk_120F1C0 = 0;
    str_120F1B8 = 388;
    unk_120F1A8 = v31 ^ a2;
    unk_120F1C8 = 0u;
    unk_120F1D8 = 0u;
    unk_120F1E8 = 0;
    unk_120F1F0 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120F1F8 = 0u;
    unk_120F208 = 0u;
    unk_120F218 = 0u;
    unk_120F228 = a2;
    unk_120F230 = "rotationSpeedJitter";
    v33 = Databind::detail::fnv1a_32("rotationSpeedJitter", 19, v32);
    unk_120F240 = 13;
    str_120F250 = 0;
    unk_120F248 = 444;
    unk_120F238 = v33 ^ a2;
    unk_120F258 = 0u;
    unk_120F268 = 0u;
    unk_120F278 = 0;
    unk_120F280 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120F288 = 0u;
    unk_120F298 = 0u;
    unk_120F2A8 = 0u;
    unk_120F2B8 = a2;
    unk_120F2C0 = "orientToDirection";
    v35 = Databind::detail::fnv1a_32("orientToDirection", 17, v34);
    unk_120F2D8 = 500;
    unk_120F2C8 = v35 ^ a2;
    unk_120F2D0 = 5;
    unk_120F2E0 = 0;
    unk_120F2E8 = 0u;
    unk_120F2F8 = 0u;
    unk_120F308 = 0u;
    unk_120F318 = 0u;
    unk_120F328 = 0u;
    unk_120F338 = 0u;
    unk_120F348 = a2;
    str_120F350 = "tailLength";
    v37 = Databind::detail::fnv1a_32("tailLength", 10, v36);
    unk_120F360 = 13;
    unk_120F370 = 0;
    unk_120F368 = 504;
    unk_120F358 = v37 ^ a2;
    unk_120F378 = 0u;
    unk_120F388 = 0u;
    unk_120F398 = 0;
    str_120F3A0 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120F3A8 = 0u;
    unk_120F3B8 = 0u;
    str_120F3C8 = 0u;
    unk_120F3D8 = a2;
    unk_120F3E0 = "tailLengthJitter";
    v39 = Databind::detail::fnv1a_32("tailLengthJitter", 16, v38);
    unk_120F3F0 = 13;
    unk_120F400 = 0;
    unk_120F3F8 = 560;
    unk_120F3E8 = v39 ^ a2;
    unk_120F408 = 0u;
    unk_120F418 = 0u;
    unk_120F428 = 0;
    unk_120F430 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120F438 = 0u;
    unk_120F448 = 0u;
    str_120F458 = 0u;
    unk_120F468 = a2;
    unk_120F470 = "loopMovieClip";
    v41 = Databind::detail::fnv1a_32("loopMovieClip", 13, v40);
    unk_120F488 = 616;
    str_120F478 = v41 ^ a2;
    unk_120F480 = 5;
    str_120F490 = 0;
    unk_120F498 = 0u;
    unk_120F4A8 = 0u;
    unk_120F4B8 = 0u;
    unk_120F4C8 = 0u;
    unk_120F4D8 = 0u;
    unk_120F4E8 = 0u;
    str_120F4F8 = a2;
    unk_120F500 = "alphaFadeout";
    v43 = Databind::detail::fnv1a_32("alphaFadeout", 12, v42);
    unk_120F518 = 620;
    unk_120F508 = v43 ^ a2;
    unk_120F510 = 2;
    unk_120F520 = 0;
    unk_120F528 = 0u;
    unk_120F538 = 0u;
    unk_120F548 = 0u;
    unk_120F558 = 0u;
    unk_120F568 = 0u;
    unk_120F578 = 0u;
    unk_120F588 = a2;
    unk_120F590 = "trailEnabled";
    v45 = Databind::detail::fnv1a_32("trailEnabled", 12, v44);
    unk_120F5A8 = 624;
    str_120F598 = v45 ^ a2;
    unk_120F5A0 = 5;
    unk_120F5B0 = 0;
    unk_120F5B8 = 0u;
    unk_120F5C8 = 0u;
    unk_120F5D8 = 0u;
    unk_120F5E8 = 0u;
    unk_120F5F8 = 0u;
    unk_120F608 = 0u;
    unk_120F618 = a2;
    unk_120F620 = "trailDuration";
    v47 = Databind::detail::fnv1a_32("trailDuration", 13, v46);
    unk_120F638 = 628;
    unk_120F628 = v47 ^ a2;
    unk_120F630 = 2;
    unk_120F640 = 0;
    unk_120F648 = 0u;
    unk_120F658 = 0u;
    unk_120F668 = 0u;
    unk_120F678 = 0u;
    unk_120F688 = 0u;
    unk_120F698 = 0u;
    unk_120F6A8 = a2;
    unk_120F6B0 = "trailWidth";
    v49 = Databind::detail::fnv1a_32("trailWidth", 10, v48);
    unk_120F6C0 = 13;
    unk_120F6D0 = 0;
    unk_120F6C8 = 632;
    unk_120F6B8 = v49 ^ a2;
    unk_120F6D8 = 0u;
    unk_120F6E8 = 0u;
    unk_120F6F8 = 0;
    str_120F700 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120F708 = 0u;
    unk_120F718 = 0u;
    unk_120F728 = 0u;
    unk_120F738 = a2;
    unk_120F740 = "trailHeadOrTails";
    v51 = Databind::detail::fnv1a_32("trailHeadOrTails", 16, v50);
    unk_120F758 = 688;
    unk_120F748 = v51 ^ a2;
    unk_120F750 = 5;
    unk_120F760 = 0;
    unk_120F768 = 0u;
    unk_120F778 = 0u;
    unk_120F788 = 0u;
    unk_120F798 = 0u;
    unk_120F7A8 = 0u;
    unk_120F7B8 = 0u;
    unk_120F7C8 = a2;
    unk_120F7D0 = "trailImage";
    v53 = Databind::detail::fnv1a_32("trailImage", 10, v52);
    unk_120F7E8 = 696;
    unk_120F7D8 = v53 ^ a2;
    str_120F7E0 = 12;
    unk_120F7F0 = 0;
    unk_120F7F8 = 0u;
    unk_120F808 = 0u;
    unk_120F818 = 0u;
    unk_120F828 = 0u;
    unk_120F838 = 0u;
    unk_120F848 = 0u;
    unk_120F858 = a2;
    str_120F860 = "blendMode";
    v55 = Databind::detail::fnv1a_32("blendMode", 9, v54);
    unk_120F880 = 0;
    unk_120F870 = 1;
    unk_120F878 = 712;
    unk_120F868 = v55 ^ a2;
    unk_120F888 = 0u;
    unk_120F898 = 0u;
    str_120F8A8 = 0;
    std::string::append(&unk_120F898, "[enum(MovieClipRendererBlendMode)]", 0x22u);
    unk_120F8B0 = 0u;
    unk_120F8C0 = 0u;
    unk_120F8D0 = 0u;
    unk_120F8E0 = 0;
    unk_120F8E8 = a2;
    unk_120F8F0 = "billboardAlign";
    v57 = Databind::detail::fnv1a_32("billboardAlign", 14, v56);
    unk_120F900 = 1;
    unk_120F910 = 0;
    str_120F908 = 716;
    unk_120F8F8 = v57 ^ a2;
    xmmword_120F918 = 0u;
    unk_120F928 = 0u;
    unk_120F938 = 0;
    std::string::append(&unk_120F928, "[enum(MovieClipRendererBillboardAlign)]", 0x27u);
    unk_120F940 = 0u;
    str_120F950 = 0u;
    unk_120F960 = 0u;
    str_120F970 = 0;
    unk_120F978 = a2;
    unk_120F980 = "billboardInheritScale";
    v59 = Databind::detail::fnv1a_32("billboardInheritScale", 21, v58);
    unk_120F998 = 720;
    unk_120F990 = 5;
    unk_120F9A0 = 0;
    unk_120F988 = v59 ^ a2;
    unk_120F9A8 = 0u;
    unk_120F9B8 = 0u;
    unk_120F9C8 = 0u;
    unk_120F9D8 = 0u;
    unk_120F9E8 = 0u;
    unk_120F9F8 = 0u;
    unk_120FA08 = a2;
    unk_120FA28 = 0;
    unk_120FA30 = 0;
    unk_120FA10 = 0u;
    unk_120FA20 = 0;
    unk_120FA38 = 0u;
    unk_120FA48 = 0u;
    unk_120FA58 = 0u;
    unk_120FA68 = 0u;
    unk_120FA78 = 0u;
    unk_120FA88 = 0u;
    unk_120FA98 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_60, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein17MovieClipRenderer6Params23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein17MovieClipRenderer6Params23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein17MovieClipRenderer6Params23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17MovieClipRenderer6Params23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein17MovieClipRenderer6Params23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta = 0;
    unk_120CBC0 = 0;
    unk_120CBC8 = 0;
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein17MovieClipRenderer6Params23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein17MovieClipRenderer6Params23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein17MovieClipRenderer6Params23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta & 1) != 0 )
    v5 = unk_120CBC8;
  else
    v5 = &unk_120CBB9;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D76BE8;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D7F298;
  *(v8 + 1) = 0;
  v6[2] = v8;
  v9 = ___Znwm(0x20u);
  *v9 = &off_D75D98;
  v9[1] = 0;
  v9[2] = 0;
  v9[3] = v6;
  v10 = a1[10];
  a1[9] = v6;
  a1[10] = v9;
  if ( v10 )
  {
    v11 = (v10 + 8);
    do
      v12 = __ldaxr(v11);
    while ( __stlxr(v12 - 1, v11) );
    if ( !v12 )
    {
      (*(*v10 + 16LL))(v10);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
    }
  }
  Instance = Databind::getInstance();
  (*(*Instance + 8LL))(Instance, a1);
  return 1;
}
// 9B141C: variable 'v16' is possibly undefined
// 9B146C: variable 'v18' is possibly undefined
// 9B14CC: variable 'v20' is possibly undefined
// 9B1538: variable 'v22' is possibly undefined
// 9B15A8: variable 'v24' is possibly undefined
// 9B1618: variable 'v26' is possibly undefined
// 9B1688: variable 'v28' is possibly undefined
// 9B16F8: variable 'v30' is possibly undefined
// 9B1768: variable 'v32' is possibly undefined
// 9B17D8: variable 'v34' is possibly undefined
// 9B1840: variable 'v36' is possibly undefined
// 9B18B0: variable 'v38' is possibly undefined
// 9B1920: variable 'v40' is possibly undefined
// 9B1990: variable 'v42' is possibly undefined
// 9B19F8: variable 'v44' is possibly undefined
// 9B1A64: variable 'v46' is possibly undefined
// 9B1ACC: variable 'v48' is possibly undefined
// 9B1B3C: variable 'v50' is possibly undefined
// 9B1BA8: variable 'v52' is possibly undefined
// 9B1C10: variable 'v54' is possibly undefined
// 9B1C84: variable 'v56' is possibly undefined
// 9B1CF4: variable 'v58' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D76BE8: using guessed type void (__fastcall *off_D76BE8)(Databind::IDatabindObjectTypeTraits *__hidden this);
// D7F298: using guessed type _UNKNOWN *off_D7F298;
// 120EDB0: using guessed type _QWORD ZZN11wendelstein17MovieClipRenderer6Params23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120F918: using guessed type __int128 xmmword_120F918;

//----- (0000000000A22ACC) ----------------------------------------------------
_QWORD *wendelstein::MovieClipRenderer::Params::getDatabindObjectDef()
{
  unsigned __int8 v0; // w8
  unsigned __int8 v1; // w9
  unsigned __int8 v2; // w8
  unsigned __int8 v3; // w8
  unsigned __int8 v4; // w8
  unsigned __int8 v5; // w8
  unsigned __int8 v6; // w8
  unsigned __int8 v7; // w8
  void *v9; // x8
  __int64 v10; // x8
  unsigned __int64 v11; // x2
  __int64 v12; // x8
  void (__fastcall ***Instance)(_QWORD, _QWORD *); // x0

  v0 = atomic_load(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_941,
      ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[0] & 1) != 0 )
      v9 = unk_120C398;
    else
      v9 = ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1;
    ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = 0;
    ____cxa_guard_release(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&str_120D5D8);
  if ( (v3 & 1) == 0 && ____cxa_guard_acquire(&str_120D5D8) )
  {
    v10 = ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&str_120D5D8);
  }
  v4 = atomic_load(&str_120E4E8);
  if ( (v4 & 1) == 0 && ____cxa_guard_acquire(&str_120E4E8) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                                  ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                                  v12 - 1,
                                                                                                  v11);
    ____cxa_guard_release(&str_120E4E8);
  }
  v5 = atomic_load(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE15_databindObject) )
  {
    unk_120B2A8 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_934;
    ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE15_databindObject[0] = ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE15_databindObject[1] = ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120B290 = ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120B298 = 0;
    unk_120B2A0 = 0;
    unk_120B2B0 = 0u;
    unk_120B2C0 = 0u;
    unk_120B288 = ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120B2D0 = 728;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE7_iField = wendelstein::MovieClipRenderer::Params::setDatabindObjectFields(
                                                                                        ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE15_databindObject,
                                                                                        ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                                    & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE15_databindObject;
}
// A22CA4: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120AEA8: using guessed type unsigned __int64 ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120B278: using guessed type _QWORD ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE15_databindObject[2];
// 120C090: using guessed type __guard ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120C388: using guessed type size_t ZZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[2];
// 120CD58: using guessed type char ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120D5D8: using guessed type __guard str_120D5D8;
// 120FCD0: using guessed type __guard ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE10_registrar;
// 1210CB0: using guessed type __guard ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE7_iField;
// 12113A0: using guessed type __guard ZGVZN11wendelstein17MovieClipRenderer6Params20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
