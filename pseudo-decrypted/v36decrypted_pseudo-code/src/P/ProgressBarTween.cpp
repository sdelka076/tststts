//
// Group: ProgressBarTween
// Total functions: 10
//

//----- (0000000000268C6C) ----------------------------------------------------
// Alternative name is '_ZN16ProgressBarTweenD1Ev'
void __fastcall ProgressBarTween::~ProgressBarTween(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 136);
  *a1 = off_D65778;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 104) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 64) = 0;
  *(a1 + 24) = 0;
  *(a1 + 112) = 1;
  *(a1 + 113) = 1;
  v3 = String::operator=(a1 + 120, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9670);
  String::~String(v3);
  String::~String(a1 + 88);
  String::~String(a1 + 72);
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D65778: using guessed type void (__fastcall *off_D65778[2])(ProgressBarTween *__hidden this);

//----- (00000000003B5450) ----------------------------------------------------
__int64 __fastcall ProgressBarTween::update(__int64 a1, long double a2, double a3, double a4, long double a5)
{
  int v6; // w8
  int v7; // w9
  float v10; // s1
  float v11; // s0
  long double v12; // q0
  int v13; // w20
  long double v14; // q9
  __int64 v15; // x21
  float v16; // s12
  int TotalFrames; // w0
  int v18; // w9
  int v21; // w1
  __int64 MovieClipByName; // x0
  __int64 v23; // x0
  __int64 v24; // x21
  char *v25; // x1
  _QWORD *SoundByName; // x0
  __int64 v27; // x21
  char *v28; // x1
  _QWORD *v29; // x0
  _QWORD *v30; // x8
  unsigned __int8 v31; // w0
  __int64 v32; // x22
  __int64 v33; // x21
  _QWORD *v34; // x22
  __int64 v35; // x8
  long double TextWidth; // q0
  _BYTE v37[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v38[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v39; // [xsp+28h] [xbp-58h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 56) )
  {
    *(*(a1 + 8) + 8LL) = 0;
    return 1;
  }
  v6 = *(a1 + 48);
  v7 = *(a1 + 52);
  if ( v6 == v7 )
  {
    ProgressBarTween::setAnimEffect(a1, 0);
    ProgressBarTween::setState(a1, *(a1 + 52));
    return 1;
  }
  v10 = *(a1 + 60);
  *&a5 = v7;
  v11 = *(a1 + 64) + *&a2;
  *(a1 + 64) = v11;
  v12 = GameUtils::interpolate(v11, v10, v6, a5);
  v13 = *&v12;
  v14 = v12;
  ProgressBarTween::setText(*(a1 + 16), a1 + 72, *&v12, *(a1 + 56), *(a1 + 113));
  v15 = *(a1 + 8);
  v16 = fmaxf(fminf((*&v14 - *(a1 + 104)) / (*(a1 + 56) - *(a1 + 104)), 1.0), 0.0);
  TotalFrames = MovieClip::getTotalFrames(v15);
  v18 = ((v16 * (TotalFrames - 1)) + 0.5);
  if ( v18 > 0 && TotalFrames - 1 == v18 && v16 < 1.0 )
    v21 = TotalFrames - 2;
  else
    v21 = ((v16 * (TotalFrames - 1)) + 0.5);
  MovieClip::gotoAndStopFrameIndex(v15, v21);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 8), "bar");
  if ( MovieClipByName )
    *(MovieClipByName + 8) = 1;
  if ( *&v14 >= *(a1 + 56) && !*(a1 + 114) )
  {
    v23 = *(a1 + 40);
    *(a1 + 114) = 1;
    if ( v23 )
    {
      *(v23 + 8) = 1;
      MovieClip::playOnce(v23);
    }
    if ( !String::equals(a1 + 120, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9670) )
    {
      v24 = SoundManager::sm_pInstance;
      v25 = (a1 + 128);
      if ( *(a1 + 124) > 7 )
        v25 = *v25;
      String::String(v38, v25);
      SoundByName = LogicDataTables::getSoundByName(v38, 0);
      SoundManager::playSound(v24, SoundByName, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v38);
    }
  }
  ProgressBarTween::setAnimEffect(a1, *(a1 + 52) > *(a1 + 48));
  if ( *(a1 + 108) != v13 && !String::equals(a1 + 88, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9670) )
  {
    v27 = SoundManager::sm_pInstance;
    v28 = (a1 + 96);
    if ( *(a1 + 92) > 7 )
      v28 = *v28;
    String::String(v37, v28);
    v29 = LogicDataTables::getSoundByName(v37, 0);
    SoundManager::playSound(v27, v29, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v37);
  }
  if ( (*(a1 + 108) == v13 || *(a1 + 52) == v13) && !*(a1 + 112) )
  {
    v34 = (a1 + 136);
    v33 = *(a1 + 136);
    if ( !v33 )
      goto LABEL_47;
  }
  else
  {
    v30 = *(a1 + 136);
    if ( v30 )
    {
      LODWORD(v14) = 1.0;
      do
      {
        v31 = (*(*v30 + 16LL))(v30, v30, v14);
        v30 = *(a1 + 136);
      }
      while ( (v31 & 1) == 0 );
      if ( v30 )
        (*(*v30 + 8LL))(v30, *(a1 + 136));
      *(a1 + 136) = 0;
    }
    v32 = *(a1 + 24);
    if ( !v32 )
    {
      v34 = (a1 + 136);
      goto LABEL_47;
    }
    v33 = ___Znwm(0x20u);
    *(v33 + 24) = 0;
    *v33 = off_D60FF0;
    *(v33 + 8) = v32;
    *(v33 + 28) = DisplayObject::getY(v32);
    *(v33 + 16) = 0x40A000003E4CCCCDLL;
    *(a1 + 136) = v33;
    v34 = (a1 + 136);
  }
  if ( ((*(*v33 + 16LL))(v33, a2) & 1) != 0 )
  {
    if ( *v34 )
      (*(**v34 + 8LL))(*v34);
    *v34 = 0;
  }
LABEL_47:
  v35 = *(a1 + 32);
  *(a1 + 108) = v13;
  *(a1 + 112) = 0;
  if ( v35 )
  {
    TextWidth = TextField::getTextWidth(*(a1 + 16));
    DisplayObject::setX(*(a1 + 32), *(a1 + 148) + ((*(a1 + 144) - *&TextWidth) * 0.5));
  }
  if ( *(a1 + 64) > *(a1 + 60) && !*v34 )
  {
    ProgressBarTween::setAnimEffect(a1, 0);
    return 1;
  }
  return 0;
}
// D60FF0: using guessed type void (__fastcall *off_D60FF0[2])(BounceTween *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000003F1C1C) ----------------------------------------------------
__int64 __fastcall ProgressBarTween::setVisibleOpt(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // x0

  result = MovieClip::getMovieClipByName(*(a1 + 8), a2);
  if ( result )
    *(result + 8) = a3 & 1;
  return result;
}

//----- (00000000003F663C) ----------------------------------------------------
__int64 __fastcall ProgressBarTween::setIconLocation(__int64 result)
{
  __int64 v1; // x19
  long double TextWidth; // q0

  if ( *(result + 32) )
  {
    v1 = result;
    TextWidth = TextField::getTextWidth(*(result + 16));
    return DisplayObject::setX(*(v1 + 32), *(v1 + 148) + ((*(v1 + 144) - *&TextWidth) * 0.5));
  }
  return result;
}

//----- (0000000000507C7C) ----------------------------------------------------
void __fastcall ProgressBarTween::setAnimEffect(__int64 a1, char a2)
{
  __int64 MovieClipByName; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v13[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v14; // [xsp+58h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v13, "bar_highlight_01");
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 8), v13);
  if ( MovieClipByName )
    *(MovieClipByName + 8) = a2 & 1;
  String::~String(v13);
  String::String(v12, "bar_highlight_02");
  v5 = MovieClip::getMovieClipByName(*(a1 + 8), v12);
  if ( v5 )
    *(v5 + 8) = a2 & 1;
  String::~String(v12);
  String::String(v11, "bar_sparks");
  v6 = MovieClip::getMovieClipByName(*(a1 + 8), v11);
  if ( v6 )
    *(v6 + 8) = a2 & 1;
  String::~String(v11);
  String::String(v10, "highlight_1");
  v7 = MovieClip::getMovieClipByName(*(a1 + 8), v10);
  if ( v7 )
    *(v7 + 8) = a2 & 1;
  String::~String(v10);
  String::String(v9, "highlight_2");
  v8 = MovieClip::getMovieClipByName(*(a1 + 8), v9);
  if ( v8 )
    *(v8 + 8) = a2 & 1;
  String::~String(v9);
}

//----- (000000000055AC40) ----------------------------------------------------
void __fastcall ProgressBarTween::setText(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char *v7; // x8
  char *v8; // x20
  char *v9; // t1
  char *v10; // x0
  void *String; // x20
  int v12; // [xsp+0h] [xbp-60h]
  _DWORD v13[4]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v15[3]; // [xsp+28h] [xbp-38h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    if ( (a5 & 1) != 0 )
      String::format(v15, "%i/%i", v12, v13[0]);
    else
      String::format(v15, "%i", v12);
    if ( String::equals(a2, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9670) )
    {
      TextField::setText(a1, v15);
    }
    else
    {
      v9 = *(a2 + 8);
      v8 = (a2 + 8);
      v7 = v9;
      if ( *(v8 - 1) >= 8 )
        v10 = v7;
      else
        v10 = v8;
      String = StringTable::getString(v10);
      String::String(v13, "<VALUE>");
      String::replace(String, v13, v15, v14);
      TextField::setText(a1, v14);
      String::~String(v14);
      String::~String(v13);
    }
    String::~String(v15);
  }
}
// 55AC84: variable 'v12' is possibly undefined

//----- (00000000006A7F74) ----------------------------------------------------
void __fastcall ProgressBarTween::~ProgressBarTween(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 136);
  *a1 = off_D65778;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 104) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 64) = 0;
  *(a1 + 24) = 0;
  *(a1 + 112) = 1;
  *(a1 + 113) = 1;
  v3 = String::operator=(a1 + 120, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9670);
  String::~String(v3);
  String::~String(a1 + 88);
  String::~String(a1 + 72);
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D65778: using guessed type void (__fastcall *off_D65778[2])(ProgressBarTween *__hidden this);

//----- (0000000000863218) ----------------------------------------------------
__int64 __fastcall ProgressBarTween::setState(__int64 a1, unsigned int a2)
{
  int v4; // w8
  __int64 v5; // x21
  float v6; // s10
  int TotalFrames; // w0
  int v8; // w9
  int v11; // w1
  __int64 result; // x0
  long double TextWidth; // q0

  ProgressBarTween::setText(*(a1 + 16), a1 + 72, a2, *(a1 + 56), *(a1 + 113));
  v4 = *(a1 + 56);
  v5 = *(a1 + 8);
  if ( v4 <= a2 )
  {
    v11 = ((MovieClip::getTotalFrames(*(a1 + 8)) - 1) + 0.5);
  }
  else
  {
    v6 = fmaxf(fminf((a2 - *(a1 + 104)) / (v4 - *(a1 + 104)), 1.0), 0.0);
    TotalFrames = MovieClip::getTotalFrames(*(a1 + 8));
    v8 = ((v6 * (TotalFrames - 1)) + 0.5);
    if ( v8 > 0 && TotalFrames - 1 == v8 && v6 < 1.0 )
      v11 = TotalFrames - 2;
    else
      v11 = ((v6 * (TotalFrames - 1)) + 0.5);
  }
  MovieClip::gotoAndStopFrameIndex(v5, v11);
  result = MovieClip::getMovieClipByName(*(a1 + 8), "bar");
  if ( result )
    *(result + 8) = a2 != 0;
  if ( *(a1 + 32) )
  {
    TextWidth = TextField::getTextWidth(*(a1 + 16));
    return DisplayObject::setX(*(a1 + 32), *(a1 + 148) + ((*(a1 + 144) - *&TextWidth) * 0.5));
  }
  return result;
}

//----- (000000000086FA44) ----------------------------------------------------
__int64 __fastcall ProgressBarTween::setProgressBarFill(__int64 a1, float a2)
{
  float v3; // s9
  int TotalFrames; // w0
  int v5; // w9
  int v8; // w1

  v3 = fmaxf(fminf(a2, 1.0), 0.0);
  TotalFrames = MovieClip::getTotalFrames(a1);
  v5 = ((v3 * (TotalFrames - 1)) + 0.5);
  if ( v5 > 0 && TotalFrames - 1 == v5 && v3 < 1.0 )
    v8 = TotalFrames - 2;
  else
    v8 = ((v3 * (TotalFrames - 1)) + 0.5);
  return MovieClip::gotoAndStopFrameIndex(a1, v8);
}

//----- (00000000009DA158) ----------------------------------------------------
void __fastcall ProgressBarTween::ProgressBarTween(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        float a9,
        int a10,
        __int64 a11,
        __int64 a12,
        char a13,
        char a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // x22
  __int64 StringObject; // x0
  long double TextWidth; // q0
  _BYTE v28[16]; // [xsp+48h] [xbp-78h] BYREF
  __int64 v29; // [xsp+58h] [xbp-68h]

  v16 = a1 + 72;
  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D65778;
  String::String((a1 + 72));
  String::String((a1 + 88));
  String::String((a1 + 120));
  *(a1 + 104) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 64) = 0;
  *(a1 + 24) = 0;
  *(a1 + 112) = 1;
  *(a1 + 113) = 1;
  String::operator=(a1 + 120, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
  *(a1 + 8) = a2;
  *(a1 + 16) = a3;
  *(a1 + 48) = a4;
  *(a1 + 52) = a5;
  *(a1 + 60) = a9;
  *(a1 + 56) = a6;
  String::operator=(v16, a7);
  String::operator=(a1 + 88, a8);
  *(a1 + 104) = a10;
  *(a1 + 108) = a4;
  *(a1 + 113) = a13 & 1;
  *(a1 + 24) = a11;
  *(a1 + 32) = a12;
  *(a1 + 40) = a15;
  String::operator=(a1 + 120, a16);
  if ( a3 && a12 )
  {
    StringObject = TextField::getStringObject(a3);
    if ( String::equals(StringObject, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104) )
    {
      String::String(v28, "99");
      TextField::setText(a3, v28);
      String::~String(v28);
    }
    TextWidth = TextField::getTextWidth(a3);
    *(a1 + 144) = LODWORD(TextWidth);
    *(a1 + 148) = DisplayObject::getX(a12);
  }
  ProgressBarTween::setAnimEffect(a1, 0);
  if ( (a14 & 1) != 0 )
    ProgressBarTween::setState(a1, *(a1 + 48));
}
// D65778: using guessed type void (__fastcall *off_D65778[2])(ProgressBarTween *__hidden this);
