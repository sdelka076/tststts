//
// Group: DataGainedPrt
// Total functions: 4
//

//----- (0000000000553844) ----------------------------------------------------
// Alternative name is '_ZN10DataGained3PrtC1ERK6StringS3_'
__int64 __fastcall DataGained::Prt::Prt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClipFromPool; // x0

  Sprite::Sprite(a1, 1);
  *a1 = off_D64C70;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 176) = 0;
  MovieClipFromPool = ResourceManager::getMovieClipFromPool(a2, a3);
  *(a1 + 104) = MovieClipFromPool;
  MovieClip::play(MovieClipFromPool);
  Sprite::addChild(a1, *(a1 + 104));
  return (*(*a1 + 80LL))(a1, 0.0);
}
// D64C70: using guessed type void (__fastcall *off_D64C70[2])(DataGained::Prt *__hidden this);

//----- (000000000060B35C) ----------------------------------------------------
// Alternative name is '_ZN10DataGained3PrtD1Ev'
double __fastcall DataGained::Prt::~Prt(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 104);
  *a1 = off_D64C70;
  ResourceManager::putMovieClipToPool(v2);
  *(a1 + 176) = 0;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 96) = 0u;
  return Sprite::~Sprite(a1);
}
// D64C70: using guessed type void (__fastcall *off_D64C70[2])(DataGained::Prt *__hidden this);

//----- (000000000060CF88) ----------------------------------------------------
void __fastcall DataGained::Prt::~Prt(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[13];
  *a1 = off_D64C70;
  ResourceManager::putMovieClipToPool(v2);
  *(a1 + 176) = 0;
  *(a1 + 9) = 0u;
  *(a1 + 10) = 0u;
  *(a1 + 7) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 6) = 0u;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D64C70: using guessed type void (__fastcall *off_D64C70[2])(DataGained::Prt *__hidden this);

//----- (00000000007295FC) ----------------------------------------------------
bool __fastcall DataGained::Prt::update(__int64 a1, float a2)
{
  float v4; // s1
  float v5; // s3
  float v6; // s0
  float v7; // s2
  float v8; // s4
  float v9; // s2
  float v10; // s2
  float v11; // s5
  float v12; // s1
  float v13; // s4
  float v14; // s0
  float v15; // s1
  float v16; // s7
  float v17; // s10
  float v18; // s2
  float v19; // s3
  float v20; // s11
  float v21; // s12
  float v22; // s13
  float v23; // s14
  int v24; // w20
  int TotalFrames; // w0
  long double v26; // q0
  float v27; // s1
  float v28; // s2
  float v29; // s0
  float v30; // s10
  long double v31; // q0
  __int64 v32; // x1
  float v33; // s0
  float v34; // s1

  v4 = *(a1 + 144) + a2;
  v5 = v4 / *(a1 + 156);
  v6 = 0.0;
  v7 = 0.0;
  v8 = 0.0;
  *(a1 + 144) = v4;
  if ( v5 >= 0.0 )
  {
    v9 = fminf(v5, 1.0);
    v7 = v9 * v9;
    if ( v5 <= 1.0 )
      v8 = v5 + v5;
    else
      v8 = 2.0;
  }
  v10 = (3.0 - v8) * v7;
  v11 = v4 / *(a1 + 160);
  v12 = 0.0;
  v13 = 0.0;
  if ( v11 >= 0.0 )
  {
    v13 = v11 + v11;
    v14 = fminf(v11, 1.0);
    v15 = 3.0 - (v11 + v11);
    v6 = v14 * v14;
    if ( v11 > 1.0 )
      v15 = 1.0;
    v12 = v6 * v15;
    if ( v11 > 1.0 )
      v13 = 2.0;
  }
  v16 = *(a1 + 128);
  v17 = *(a1 + 132);
  v18 = 1.0 - (((1.0 - v10) * (1.0 - v10)) * (1.0 - v10));
  v19 = *(a1 + 120) + ((v16 - *(a1 + 120)) * v18);
  v20 = *(a1 + 124) + ((v17 - *(a1 + 124)) * v18);
  v21 = v12 * (v12 * v12);
  v22 = ((3.0 - v13) * v6) * ((3.0 - v13) * v6);
  v23 = *(a1 + 140) - v17;
  DisplayObject::setX(a1, v19 + (((v16 - v19) + ((*(a1 + 136) - v16) * v21)) * v22));
  DisplayObject::setY(a1, v20 + (((v17 - v20) + (v23 * v21)) * v22));
  v24 = (*(a1 + 144) * 80.0);
  TotalFrames = MovieClip::getTotalFrames(*(a1 + 104));
  MovieClip::gotoAndStopFrameIndex(*(a1 + 104), v24 % TotalFrames);
  (*(*a1 + 40LL))(a1, *(a1 + 172));
  LODWORD(v26) = *(a1 + 144);
  v27 = *(a1 + 152);
  if ( *&v26 >= v27 )
  {
    v28 = *(a1 + 148) - v27;
    if ( *&v26 <= v28 )
    {
      (*(*a1 + 80LL))(a1, 1.0);
      LODWORD(v31) = *(a1 + 172);
    }
    else
    {
      v29 = (*&v26 - v28) / v27;
      v30 = v29 * v29;
      (*(*a1 + 80LL))(a1, 1.0 - ((v29 * v29) * v29));
      *&v31 = *(a1 + 172) + (-(v30 - (*(a1 + 168) * v30)) * *(a1 + 172));
    }
    (*(*a1 + 40LL))(a1, v31);
  }
  else
  {
    *&v26 = *&v26 / v27;
    (*(*a1 + 80LL))(a1, v26);
  }
  v32 = *(a1 + 96);
  if ( v32 )
  {
    v33 = *(a1 + 144);
    v34 = *(a1 + 148);
    if ( (v33 - a2) < v34 && v33 >= v34 )
      SoundManager::playSound(SoundManager::sm_pInstance, v32, -1, -1, 1.0, 0.0, 1.0);
  }
  return *(a1 + 144) < *(a1 + 148);
}
// 72977C: variable 'v26' is possibly undefined
// 7297C4: variable 'v31' is possibly undefined
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;
