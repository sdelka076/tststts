//
// Group: DatabindDefaultObjectTypeTraitswendelsteinold_versionsMovieClipEmitterDataV0
// Total functions: 3
//

//----- (00000000009CFEE8) ----------------------------------------------------
void __fastcall Databind::DefaultObjectTypeTraits<wendelstein::old_versions::MovieClipEmitterDataV0>::destroy(
        __int64 a1,
        void **a2)
{
  if ( a2 )
  {
    wendelstein::old_versions::MovieClipEmitterDataV0::~MovieClipEmitterDataV0(a2);
    ___ZdlPv(a2);
  }
}

//----- (0000000000A10AEC) ----------------------------------------------------
__int64 Databind::DefaultObjectTypeTraits<wendelstein::old_versions::MovieClipEmitterDataV0>::construct()
{
  __int64 v0; // x19

  v0 = ___Znwm(0x510u);
  *v0 = 0;
  *(v0 + 8) = 0u;
  wendelstein::MovieClipRenderer::Params::Params(v0 + 24);
  *(v0 + 768) = 1;
  *(v0 + 752) = 0u;
  *(v0 + 772) = 0u;
  *(v0 + 788) = 0x3F80000000000000LL;
  *(v0 + 796) = 0u;
  *(v0 + 812) = xmmword_B99EA0;
  *(v0 + 828) = xmmword_B99EB0;
  *(v0 + 844) = 0x3F80000000000000LL;
  *(v0 + 852) = 0u;
  *(v0 + 868) = 0;
  *(v0 + 872) = xmmword_B99DD0;
  *(v0 + 888) = 0u;
  *(v0 + 904) = 1065353216;
  *(v0 + 908) = 0u;
  *(v0 + 924) = xmmword_B99580;
  *(v0 + 940) = xmmword_B99590;
  *(v0 + 956) = 0x3F80000000000000LL;
  *(v0 + 980) = 0;
  *(v0 + 964) = 0u;
  *(v0 + 984) = xmmword_B99DD0;
  *(v0 + 1000) = 0;
  *(v0 + 1004) = 0x3F80000000000000LL;
  *(v0 + 1032) = 0;
  *(v0 + 1016) = 0u;
  *(v0 + 1040) = 1065353216;
  *(v0 + 1076) = 0x3F80000000000000LL;
  *(v0 + 1044) = 0u;
  *(v0 + 1060) = 0u;
  *(v0 + 1100) = 0;
  *(v0 + 1084) = 0u;
  *(v0 + 1104) = xmmword_B99DD0;
  *(v0 + 1120) = 0u;
  *(v0 + 1136) = 1065353216;
  *(v0 + 1140) = 0u;
  *(v0 + 1156) = 0;
  *(v0 + 1160) = xmmword_B99DD0;
  *(v0 + 1176) = 0u;
  *(v0 + 1192) = 1065353216;
  *(v0 + 1244) = 0;
  *(v0 + 1212) = 0u;
  *(v0 + 1228) = 0u;
  *(v0 + 1196) = 0u;
  *(v0 + 1248) = vdup_n_s32(0x3EAAAAABu);
  *(v0 + 1256) = vdup_n_s32(0x3F2AAAABu);
  *(v0 + 1288) = 0;
  *(v0 + 1280) = 0;
  *(v0 + 1264) = 0u;
  return v0;
}
// B99580: using guessed type __int128 xmmword_B99580;
// B99590: using guessed type __int128 xmmword_B99590;
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B99EA0: using guessed type __int128 xmmword_B99EA0;
// B99EB0: using guessed type __int128 xmmword_B99EB0;

//----- (0000000000A23C94) ----------------------------------------------------
long double __fastcall Databind::DefaultObjectTypeTraits<wendelstein::old_versions::MovieClipEmitterDataV0>::assign(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // x9
  __int128 v6; // q1
  __int128 v7; // q2
  __int128 v8; // q3
  __int128 v9; // q1
  __int128 v10; // q2
  __int128 v11; // q3
  __int128 v12; // q1
  __int128 v13; // q2
  __int128 v14; // q3
  __int128 v15; // q0
  __int128 v16; // q2
  __int128 v17; // q1
  __int128 v18; // q1
  __int128 v19; // q2
  __int128 v20; // q3
  __int128 v21; // q1
  __int128 v22; // q2
  __int128 v23; // q3
  __int128 v24; // q1
  __int128 v25; // q2
  __int128 v26; // q3
  long double result; // q0
  __int128 v28; // q1
  __int128 v29; // q2
  __int128 v30; // q3

  if ( a2 != a3 )
    std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::assign<std::shared_ptr<wendelstein::IEmitterComponent>*>(
      a2,
      *a3,
      *(a3 + 8));
  __memcpy((a2 + 24), (a3 + 24), 0x2B1u);
  String::operator=(a2 + 720, a3 + 720);
  v5 = *(a3 + 736);
  *(a2 + 744) = *(a3 + 744);
  *(a2 + 736) = v5;
  LogicArrayList<MovieClipRef>::operator=((a2 + 752), a3 + 752);
  v6 = *(a3 + 816);
  v7 = *(a3 + 768);
  v8 = *(a3 + 784);
  *(a2 + 800) = *(a3 + 800);
  *(a2 + 816) = v6;
  *(a2 + 768) = v7;
  *(a2 + 784) = v8;
  v9 = *(a3 + 880);
  v10 = *(a3 + 832);
  v11 = *(a3 + 848);
  *(a2 + 864) = *(a3 + 864);
  *(a2 + 880) = v9;
  *(a2 + 832) = v10;
  *(a2 + 848) = v11;
  v12 = *(a3 + 944);
  v13 = *(a3 + 896);
  v14 = *(a3 + 912);
  *(a2 + 928) = *(a3 + 928);
  *(a2 + 944) = v12;
  *(a2 + 896) = v13;
  *(a2 + 912) = v14;
  v16 = *(a3 + 976);
  v15 = *(a3 + 992);
  v17 = *(a3 + 960);
  *(a2 + 1008) = *(a3 + 1008);
  *(a2 + 976) = v16;
  *(a2 + 992) = v15;
  *(a2 + 960) = v17;
  if ( a2 != a3 )
    std::vector<wendelstein::EmitterBurst>::assign<wendelstein::EmitterBurst*>((a2 + 1016), *(a3 + 1016), *(a3 + 1024));
  v18 = *(a3 + 1072);
  v19 = *(a3 + 1056);
  v20 = *(a3 + 1040);
  *(a2 + 1088) = *(a3 + 1088);
  *(a2 + 1072) = v18;
  *(a2 + 1056) = v19;
  *(a2 + 1040) = v20;
  v21 = *(a3 + 1136);
  v22 = *(a3 + 1120);
  v23 = *(a3 + 1104);
  *(a2 + 1152) = *(a3 + 1152);
  *(a2 + 1136) = v21;
  *(a2 + 1120) = v22;
  *(a2 + 1104) = v23;
  v24 = *(a3 + 1200);
  v25 = *(a3 + 1184);
  v26 = *(a3 + 1168);
  *(a2 + 1216) = *(a3 + 1216);
  *(a2 + 1200) = v24;
  *(a2 + 1184) = v25;
  *(a2 + 1168) = v26;
  result = *(a3 + 1273);
  v28 = *(a3 + 1264);
  v29 = *(a3 + 1248);
  v30 = *(a3 + 1232);
  *(a2 + 1273) = result;
  *(a2 + 1264) = v28;
  *(a2 + 1248) = v29;
  *(a2 + 1232) = v30;
  return result;
}
