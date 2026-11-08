//
// Group: createHeroSprite
// Total functions: 1
//

//----- (000000000066C3CC) ----------------------------------------------------
__int64 __fastcall createHeroSprite(int a1, __int64 a2, __int64 a3, char a4, float a5, float a6)
{
  __int64 v12; // x19
  int Width; // w24
  int Height; // w0
  float32x2_t v15; // d0
  __int64 v16; // x0
  __int128 v17; // q0
  __int128 v18; // q1
  __int128 v19; // q2
  __int128 v20; // q3
  __int128 v21; // q0
  __int128 v22; // q1
  __int128 v23; // q2
  __int128 v24; // q3
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int128 v32; // q3
  __int128 v33; // q1
  __int128 v34; // q2
  __int64 v35; // x24
  char v36; // w6
  __int64 v37; // x22
  __int64 v39; // [xsp+40h] [xbp-1E0h] BYREF
  int v40; // [xsp+48h] [xbp-1D8h]
  __int64 v41; // [xsp+50h] [xbp-1D0h] BYREF
  int v42; // [xsp+58h] [xbp-1C8h]
  __int64 v43; // [xsp+60h] [xbp-1C0h] BYREF
  int v44; // [xsp+68h] [xbp-1B8h]
  _OWORD v45[4]; // [xsp+70h] [xbp-1B0h] BYREF
  _OWORD v46[4]; // [xsp+B0h] [xbp-170h] BYREF
  _QWORD v47[2]; // [xsp+F0h] [xbp-130h] BYREF
  int v48[4]; // [xsp+100h] [xbp-120h] BYREF
  _BYTE v49[16]; // [xsp+110h] [xbp-110h] BYREF
  __int128 v50; // [xsp+120h] [xbp-100h] BYREF
  __int128 v51; // [xsp+130h] [xbp-F0h] BYREF
  __int128 v52; // [xsp+140h] [xbp-E0h]
  __int128 v53; // [xsp+150h] [xbp-D0h]
  __int128 v54; // [xsp+160h] [xbp-C0h]
  _OWORD v55[4]; // [xsp+178h] [xbp-A8h] BYREF
  __int64 v56; // [xsp+1B8h] [xbp-68h]

  v56 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v12 = ___Znwm(0x358u);
  SceneRenderer::SceneRenderer(v12);
  Rect::Rect(&v50, a5 * -0.5, a6 * -0.5, a5 * 0.5, a6 * 0.5);
  *(v12 + 92) = v50;
  Rect::~Rect(&v50);
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  *(v12 + 748) = 2;
  *(v12 + 764) = Height;
  *(v12 + 756) = 0;
  *(v12 + 760) = Width;
  *(v12 + 536) = 0x4000000000000000LL;
  String::String(v49, "menu_");
  String::operator=(v12 + 768, v49);
  String::~String(v49);
  xMatrix44::createPerspectiveProjection(v46, 20.0, a5 / a6, 10.5, 199.5);
  v42 = 0;
  v41 = 0;
  v44 = 1121058816;
  v43 = 0x40A0000000000000LL;
  v39 = 0x3F80000000000000LL;
  v40 = 0;
  v15.n64_u64[0] = xMatrix44::createLookAt(&v43, &v41, &v39, v45).n64_u64[0];
  v16 = *(v12 + 608);
  if ( v16 )
    (*(*v16 + 8LL))(v16, v15.n64_f64[0]);
  v18 = v46[2];
  v17 = v46[3];
  v20 = v46[0];
  v19 = v46[1];
  *(v12 + 608) = 0;
  *(v12 + 652) = v18;
  *(v12 + 668) = v17;
  v22 = v45[2];
  v21 = v45[3];
  *(v12 + 620) = v20;
  *(v12 + 636) = v19;
  v24 = v45[0];
  v23 = v45[1];
  *(v12 + 716) = v22;
  *(v12 + 732) = v21;
  *(v12 + 684) = v24;
  *(v12 + 700) = v23;
  xMatrix44::xMatrix44(&v51);
  xMatrix44::xMatrix44(
    v55,
    34.4,
    0.0,
    0.0,
    0.0,
    0.0,
    0.0,
    -34.4,
    0.0,
    v25,
    v26,
    v27,
    v28,
    v29,
    v30,
    v31,
    0,
    1107925402,
    0,
    0,
    0,
    0,
    0,
    1065353216);
  v51 = v55[0];
  v52 = v55[1];
  v53 = v55[2];
  v54 = v55[3];
  xMatrix44::invert(&v51);
  v32 = v52;
  v34 = v53;
  v33 = v54;
  *(v12 + 544) = v51;
  *(v12 + 560) = v32;
  *(v12 + 576) = v34;
  *(v12 + 592) = v33;
  if ( (a4 & 1) != 0 )
  {
    v35 = ___Znwm(0x1D8u);
    Material::Material(v35);
    *(v35 + 56) = 4;
    String::operator=(v35 + 24, "shader/ghost.vsh");
    (*(*v35 + 280LL))(v47, v35);
    operator+(v35 + 24, v47, v48);
    String::operator=((v35 + 40), v48);
    String::~String(v48);
    String::~String(v47);
    (*(*v35 + 344LL))(v35);
    v36 = 1;
  }
  else
  {
    v36 = 0;
    v35 = 0;
  }
  v37 = SceneRenderer::addCharacter(v12, a2, a3, 2, 0, v35, v36, 1, 0.0, 0.0, 0.0, 0.0);
  *(v37 + 136) = a1;
  SceneCharacter::updateScale(v37);
  if ( (a4 & 1) != 0 )
    *(v37 + 140) = xmmword_B9A310;
  if ( v35 )
    (*(*v35 + 8LL))(v35);
  return v12;
}
// 66C5AC: variable 'v25' is possibly undefined
// 66C5AC: variable 'v26' is possibly undefined
// 66C5AC: variable 'v27' is possibly undefined
// 66C5AC: variable 'v28' is possibly undefined
// 66C5AC: variable 'v29' is possibly undefined
// 66C5AC: variable 'v30' is possibly undefined
// 66C5AC: variable 'v31' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// B9A310: using guessed type __int128 xmmword_B9A310;
