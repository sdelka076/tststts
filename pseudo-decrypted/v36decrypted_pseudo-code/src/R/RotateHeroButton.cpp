//
// Group: RotateHeroButton
// Total functions: 11
//

//----- (0000000000318B28) ----------------------------------------------------
// Alternative name is '_ZN16RotateHeroButtonD1Ev'
double __fastcall RotateHeroButton::~RotateHeroButton(__int64 a1)
{
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 384) = 0;
  *a1 = off_D70580;
  *(a1 + 356) = 0;
  *(a1 + 348) = 0;
  *(a1 + 364) = 0;
  return GameButton::~GameButton(a1);
}
// D70580: using guessed type void (__fastcall *off_D70580[2])(RotateHeroButton *__hidden this);

//----- (000000000048A4CC) ----------------------------------------------------
// Alternative name is '_ZN16RotateHeroButtonC1EP9MovieClip'
__int64 __fastcall RotateHeroButton::RotateHeroButton(__int64 a1, __int64 a2)
{
  GameButton::GameButton(a1);
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 384) = 0;
  *a1 = off_D70580;
  *(a1 + 356) = 0;
  *(a1 + 348) = 0;
  *(a1 + 364) = 0;
  CustomButton::setMovieClip(a1, a2, 1);
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  return GameButton::setClickSound(a1, 0);
}
// D70580: using guessed type void (__fastcall *off_D70580[2])(RotateHeroButton *__hidden this);

//----- (0000000000597868) ----------------------------------------------------
__int64 __fastcall RotateHeroButton::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  if ( *(a1 + 136) == -1 )
  {
    *(a1 + 344) = 0;
    *(a1 + 364) = 0;
    if ( !HomeMode::getInstance() )
      return GameButton::touchPressed(a1, a2);
    goto LABEL_3;
  }
  if ( HomeMode::getInstance() )
  {
LABEL_3:
    Instance = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(Instance, 0);
  }
  return GameButton::touchPressed(a1, a2);
}

//----- (000000000060603C) ----------------------------------------------------
__int64 __fastcall RotateHeroButton::setHeroSprite(__int64 result, __int64 a2)
{
  *(result + 336) = a2;
  *(result + 352) = 0;
  *(result + 348) = 0;
  return result;
}

//----- (0000000000609440) ----------------------------------------------------
__int64 __fastcall RotateHeroButton::resetRotate(__int64 result)
{
  *(result + 352) = 0;
  *(result + 348) = 0;
  return result;
}

//----- (00000000006B8290) ----------------------------------------------------
void __fastcall RotateHeroButton::buttonPressed(__int64 a1)
{
  if ( !*(a1 + 345) )
    GameButton::buttonPressed(a1);
  *(a1 + 345) = 0;
}

//----- (00000000006ECA04) ----------------------------------------------------
__int64 __fastcall RotateHeroButton::touchMoved(__int64 a1, __int64 a2)
{
  float v2; // s0
  float v3; // s1
  bool v4; // cc
  float v5; // s1

  if ( *(a2 + 80) == *(a1 + 136) )
  {
    v2 = *(a2 + 52);
    v3 = *(a2 + 68);
    if ( vabds_f32(v2, v3) > 10.0 )
    {
      if ( !*(a1 + 344) )
      {
        v4 = (v2 - v3) <= 10.0;
        v5 = -10.0;
        if ( v4 )
          v5 = 10.0;
        *(a1 + 360) = v5 + v2;
      }
      goto LABEL_9;
    }
    if ( *(a1 + 344) )
    {
LABEL_9:
      *(a1 + 344) = 1;
      *(a1 + 356) = v2;
    }
  }
  return GameButton::touchMoved(a1);
}

//----- (00000000007BC034) ----------------------------------------------------
void __fastcall RotateHeroButton::~RotateHeroButton(_QWORD *a1)
{
  a1[42] = 0;
  *(a1 + 172) = 0;
  a1[48] = 0;
  *a1 = off_D70580;
  *(a1 + 356) = 0;
  *(a1 + 348) = 0;
  *(a1 + 91) = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D70580: using guessed type void (__fastcall *off_D70580[2])(RotateHeroButton *__hidden this);

//----- (00000000008A4F38) ----------------------------------------------------
__int64 __fastcall RotateHeroButton::touchReleased(__int64 a1, __int64 a2)
{
  if ( *(a2 + 80) == *(a1 + 136) )
    *(a1 + 345) = *(a1 + 344);
  return GameButton::touchReleased(a1, a2);
}

//----- (00000000008EB5F8) ----------------------------------------------------
__int64 __fastcall RotateHeroButton::touchCancelled(__int64 a1, int a2)
{
  if ( *(a1 + 136) == a2 )
    *(a1 + 344) = 0;
  return GameButton::touchCancelled(a1, a2);
}
// 2635CC: using guessed type _QWORD GameButton::touchCancelled(GameButton *__hidden this, int);

//----- (00000000009171D8) ----------------------------------------------------
void __fastcall RotateHeroButton::update(__int64 a1, float a2)
{
  int v3; // w8
  float v4; // s1
  float v5; // s2
  __int64 v6; // x8
  float v7; // s2
  int v8; // w10
  float v9; // s2
  float v10; // s1
  int v11; // w8
  float v12; // s1
  float v13; // s2
  float v14; // s3
  float v15; // s2
  float v16; // w8
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x21
  float v20; // s8

  if ( *(a1 + 136) <= 0 )
  {
    if ( *(a1 + 344) )
    {
      v12 = (*(a1 + 368) + ((*(a1 + 372) + *(a1 + 376)) + *(a1 + 380))) * 0.25;
      *(a1 + 388) = 0;
      *(a1 + 344) = 0;
      *(a1 + 364) = v12;
      v10 = 0.0;
      goto LABEL_23;
    }
    v13 = *(a1 + 364);
    v10 = *(a1 + 388);
    *(a1 + 352) = *(a1 + 352) + v13;
    *(a1 + 364) = v13 * 0.75;
    *(a1 + 344) = 0;
    if ( v10 > 3.0 )
    {
      v9 = *(a1 + 352);
      if ( v9 != 0.0 )
      {
        if ( v9 > 180.0 )
        {
          if ( fabsf(v9 + -360.0) <= 0.01 )
          {
            v9 = 360.0;
          }
          else if ( (a2 * 1200.0) >= 1.0 )
          {
            v9 = ((v9 * ((a2 * 1200.0) + -1.0)) + 360.0) / (a2 * 1200.0);
          }
          goto LABEL_7;
        }
        v14 = 0.0;
        if ( fabsf(v9) > 0.01 )
        {
          if ( (a2 * 1200.0) < 1.0 )
          {
            *(a1 + 352) = v9;
            goto LABEL_23;
          }
          v14 = -(v9 - ((a2 * 1200.0) * v9)) / (a2 * 1200.0);
        }
        *(a1 + 352) = v14;
      }
    }
  }
  else
  {
    v3 = *(a1 + 344);
    *(a1 + 388) = 0;
    if ( v3 )
    {
      v4 = *(a1 + 356);
      v5 = *(a1 + 360);
      v6 = *(a1 + 384);
      *(a1 + 360) = v4;
      v7 = v4 - v5;
      *(a1 + 4 * v6 + 368) = v7;
      v8 = v6 + 1;
      v9 = *(a1 + 352) + v7;
      v10 = *(a1 + 388);
      if ( v6 + 1 >= 0 )
        v11 = v6 + 1;
      else
        v11 = v6 + 4;
      *(a1 + 384) = v8 - (v11 & 0xFFFFFFFC);
LABEL_7:
      *(a1 + 352) = v9;
      goto LABEL_23;
    }
    *(a1 + 368) = 0;
    *(a1 + 376) = 0;
    v10 = 0.0;
  }
LABEL_23:
  v15 = *(a1 + 352);
  *(a1 + 388) = v10 + a2;
  if ( v15 >= 360.0 )
  {
    v16 = -360.0;
    goto LABEL_27;
  }
  if ( v15 < 0.0 )
  {
    v16 = 360.0;
LABEL_27:
    v15 = v15 + v16;
    *(a1 + 352) = v15;
  }
  v17 = *(a1 + 336);
  if ( v17 && (-1431655765 * ((*(v17 + 168) - *(v17 + 160)) >> 3)) >= 1 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v18 = 0;
    v19 = 0;
    v20 = *(a1 + 348) + v15;
    do
    {
      sc3dWorldObject::setYaw(*(*(*(v17 + 160) + v18) + 40LL), v20);
      v17 = *(a1 + 336);
      ++v19;
      v18 += 24;
    }
    while ( v19 < (-1431655765 * ((*(v17 + 168) - *(v17 + 160)) >> 3)) );
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
