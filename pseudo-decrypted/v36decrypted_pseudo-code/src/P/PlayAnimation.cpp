//
// Group: PlayAnimation
// Total functions: 9
//

//----- (00000000002858A4) ----------------------------------------------------
__int64 __fastcall PlayAnimation::setPlayDuration(__int64 result, int a2, float a3)
{
  *(result + 28) = a3;
  *(result + 36) = a2;
  return result;
}

//----- (000000000039F2D0) ----------------------------------------------------
__int64 __fastcall PlayAnimation::setStartFrame(__int64 result, int a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (0000000000453328) ----------------------------------------------------
__int64 __fastcall PlayAnimation::setStartFrame(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = MovieClip::getFrameIndex(*(a1 + 8), a2);
  *(a1 + 24) = result;
  return result;
}

//----- (0000000000461AD8) ----------------------------------------------------
// Alternative name is '_ZN13PlayAnimationD1Ev'
void __fastcall PlayAnimation::~PlayAnimation(__int64 a1)
{
  *(a1 + 16) = 256;
  *(a1 + 20) = 0xFFFFFFFFLL;
  *(a1 + 18) = 0;
  *a1 = off_D3E3C0;
  *(a1 + 8) = 0;
  *(a1 + 36) = -1;
  *(a1 + 28) = 3212836864LL;
  *(a1 + 40) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);

//----- (000000000047D170) ----------------------------------------------------
__int64 __fastcall PlayAnimation::setEndFrame(__int64 result, int a2)
{
  *(result + 20) = a2;
  return result;
}

//----- (0000000000516BD0) ----------------------------------------------------
bool __fastcall PlayAnimation::update(__int64 a1, float a2)
{
  int TotalFrames; // w0
  int v5; // w9
  int v6; // w10
  int v7; // w8
  int v9; // w1
  int v11; // w11
  int v12; // w2
  __int64 v13; // x0
  float v14; // s0
  float v15; // s1
  int v16; // w1
  __int64 v17; // x0

  TotalFrames = MovieClip::getTotalFrames(*(a1 + 8));
  if ( !*(a1 + 16) )
  {
    v5 = *(a1 + 20);
    v6 = *(a1 + 24);
    v7 = *(a1 + 18);
    if ( v6 >= TotalFrames || v6 <= 0 )
      v9 = 0;
    else
      v9 = *(a1 + 24);
    *(a1 + 24) = v9;
    if ( v7 )
    {
      v5 &= ~(v5 >> 31);
      if ( v5 > TotalFrames - 1 )
        v5 = TotalFrames - 1;
    }
    else if ( v5 >= TotalFrames || v5 < v9 )
    {
      v5 = TotalFrames - 1;
    }
    v11 = *(a1 + 41);
    if ( *(a1 + 40) )
      v12 = -1;
    else
      v12 = v5;
    *(a1 + 20) = v12;
    if ( v11 )
    {
      MovieClip::resetTimelinePositionRecursive(*(a1 + 8));
      v7 = *(a1 + 18);
      v12 = *(a1 + 20);
      v9 = *(a1 + 24);
    }
    v13 = *(a1 + 8);
    if ( v7 )
      MovieClip::gotoAndPlayToFrameIndexAnyDirection(v13, v9, v12);
    else
      MovieClip::gotoAndPlayFrameIndex(v13, v9, v12);
    *(a1 + 16) = 1;
  }
  v14 = *(a1 + 28);
  v15 = *(a1 + 32) + a2;
  *(a1 + 32) = v15;
  if ( v14 > 0.0 && v15 > v14 )
  {
    v16 = *(a1 + 36);
    v17 = *(a1 + 8);
    if ( v16 != -1 )
    {
      MovieClip::gotoAndStopFrameIndex(v17, v16);
      return 1;
    }
    MovieClip::stop(v17);
    return 1;
  }
  if ( !*(a1 + 17) )
    return 1;
  if ( *(a1 + 40) )
    return 0;
  if ( *(a1 + 18) && *(a1 + 20) < *(a1 + 24) )
    return MovieClip::getCurrentFrame(*(a1 + 8)) <= *(a1 + 20);
  return MovieClip::getCurrentFrame(*(a1 + 8)) >= *(a1 + 20);
}

//----- (000000000058F8C8) ----------------------------------------------------
__int64 __fastcall PlayAnimation::onFastforward(__int64 a1)
{
  int v1; // w1
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 result; // x0

  v1 = *(a1 + 36);
  if ( v1 == -1 )
  {
    v1 = *(a1 + 20);
    v4 = *(a1 + 8);
    if ( v1 == -1 )
      v1 = MovieClip::getTotalFrames(*(a1 + 8)) - 1;
    v3 = v4;
  }
  else
  {
    v3 = *(a1 + 8);
  }
  result = MovieClip::gotoAndStopFrameIndex(v3, v1);
  *(a1 + 16) = 1;
  return result;
}

//----- (00000000006A88B0) ----------------------------------------------------
__int64 __fastcall PlayAnimation::setEndFrame(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = MovieClip::getFrameIndex(*(a1 + 8), a2);
  *(a1 + 20) = result;
  return result;
}

//----- (0000000000761158) ----------------------------------------------------
void __fastcall PlayAnimation::~PlayAnimation(__int64 a1)
{
  *(a1 + 16) = 256;
  *(a1 + 20) = 0xFFFFFFFFLL;
  *(a1 + 18) = 0;
  *a1 = off_D3E3C0;
  *(a1 + 8) = 0;
  *(a1 + 36) = -1;
  *(a1 + 28) = 3212836864LL;
  *(a1 + 40) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
