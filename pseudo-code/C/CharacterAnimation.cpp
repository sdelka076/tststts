//
// Group: CharacterAnimation
// Total functions: 6
//

//----- (0000000000252264) ----------------------------------------------------
void __fastcall CharacterAnimation::~CharacterAnimation(_QWORD *a1)
{
  *a1 = off_D49E30;
  a1[18] = &off_D49E68;
  LogicAnimationData::removeChangeListener(a1[19], (a1 + 18));
  a1[19] = 0;
  String::~String((a1 + 20));
  Animation::~Animation(a1);
  ___ZdlPv(a1);
}
// D49E30: using guessed type void (__fastcall *off_D49E30[2])(CharacterAnimation *__hidden this);
// D49E68: using guessed type __int64 (__fastcall *off_D49E68)(CharacterAnimation *__hidden this, int);

//----- (0000000000286ED8) ----------------------------------------------------
void __fastcall CharacterAnimation::valueChanged(__int64 a1)
{
  __int64 FileName; // x0
  const char *v3; // x0
  float StartFrame; // s0
  __int64 v5; // x0
  int EndFrame; // w0
  float v7; // s0
  __int64 v8; // x0
  float v9; // s0
  __int64 v10; // x0
  int TransitionOutMs; // w0
  __int64 v12; // x8
  int AutoFadeMs; // w0
  __int64 v14; // x8
  char Looping; // w0
  __int64 v16; // x8
  __int64 Priority; // x0
  _DWORD v18[4]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v19[2]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v20; // [xsp+28h] [xbp-38h] BYREF
  _QWORD v21[2]; // [xsp+30h] [xbp-30h] BYREF

  v21[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  FileName = LogicAnimationData::getFileName(*(a1 + 152));
  String::String(v18, FileName);
  Character3D::getPath(v18, v19);
  operator+(v19, (a1 + 160), &v20);
  String::~String(v19);
  String::~String(v18);
  GameMain::loadAsset(&v20, 0);
  if ( SHIDWORD(v20) >= 8 )
    v3 = v21[0];
  else
    v3 = v21;
  *(a1 + 16) = ResourceManager::getSC3D(v3);
  Animation::initializeBones(a1);
  StartFrame = LogicAnimationData::getStartFrame(*(a1 + 152));
  v5 = *(a1 + 152);
  *(a1 + 36) = fmaxf(StartFrame, 0.0);
  EndFrame = LogicAnimationData::getEndFrame(v5);
  Animation::setEndFrame(a1, EndFrame);
  if ( LogicAnimationData::getSpeed(*(a1 + 152)) )
    v7 = LogicAnimationData::getSpeed(*(a1 + 152)) * 0.01;
  else
    v7 = 1.0;
  v8 = *(a1 + 152);
  *(a1 + 44) = v7;
  v9 = LogicAnimationData::getTransitionInMs(v8) * 0.001;
  v10 = *(a1 + 152);
  *(a1 + 52) = v9;
  TransitionOutMs = LogicAnimationData::getTransitionOutMs(v10);
  v12 = *(a1 + 152);
  *(a1 + 56) = TransitionOutMs * 0.001;
  AutoFadeMs = LogicAnimationData::getAutoFadeMs(v12);
  v14 = *(a1 + 152);
  *(a1 + 60) = AutoFadeMs * 0.001;
  Looping = LogicAnimationData::getLooping(v14);
  v16 = *(a1 + 152);
  *(a1 + 48) = Looping & 1;
  Priority = LogicAnimationData::getPriority(v16);
  Animation::setPriority(a1, Priority);
  String::~String(&v20);
}

//----- (000000000060CAE4) ----------------------------------------------------
void __fastcall CharacterAnimation::syncToLogicData(__int64 a1)
{
  float v2; // s0
  int v3; // w1

  LogicAnimationData::setStartFrame(*(a1 + 152), *(a1 + 36));
  LogicAnimationData::setEndFrame(*(a1 + 152), *(a1 + 40));
  v2 = *(a1 + 44);
  if ( v2 == 1.0 )
    v3 = 0;
  else
    v3 = llroundf(v2 * 100.0);
  LogicAnimationData::setSpeed(*(a1 + 152), v3);
  LogicAnimationData::setTransitionInMs(*(a1 + 152), (*(a1 + 52) * 1000.0));
  LogicAnimationData::setTransitionOutMs(*(a1 + 152), (*(a1 + 56) * 1000.0));
  LogicAnimationData::setAutoFadeMs(*(a1 + 152), (*(a1 + 60) * 1000.0));
  LogicAnimationData::setLooping(*(a1 + 152), *(a1 + 48));
  LogicAnimationData::setPriority(*(a1 + 152), a1 + 72);
}

//----- (00000000006E4FFC) ----------------------------------------------------
// Alternative name is '_ZN18CharacterAnimationC1EP8SkeletonP18LogicAnimationDataiRK6String'
__int64 __fastcall CharacterAnimation::CharacterAnimation(_QWORD *a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  Animation::Animation(a1, a2, a4);
  *a1 = off_D49E30;
  a1[18] = &off_D49E68;
  String::String((a1 + 20), a5);
  a1[19] = a3;
  LogicAnimationData::addChangeListener(a3, (a1 + 18));
  (*(*a1 + 32LL))(a1, 0xFFFFFFFFLL);
  return Animation::start(a1);
}
// D49E30: using guessed type void (__fastcall *off_D49E30[2])(CharacterAnimation *__hidden this);
// D49E68: using guessed type __int64 (__fastcall *off_D49E68)(CharacterAnimation *__hidden this, int);

//----- (0000000000713D94) ----------------------------------------------------
// Alternative name is '_ZN18CharacterAnimationD1Ev'
void __fastcall CharacterAnimation::~CharacterAnimation(_QWORD *a1)
{
  *a1 = off_D49E30;
  a1[18] = &off_D49E68;
  LogicAnimationData::removeChangeListener(a1[19], (a1 + 18));
  a1[19] = 0;
  String::~String((a1 + 20));
  Animation::~Animation(a1);
}
// D49E30: using guessed type void (__fastcall *off_D49E30[2])(CharacterAnimation *__hidden this);
// D49E68: using guessed type __int64 (__fastcall *off_D49E68)(CharacterAnimation *__hidden this, int);

//----- (000000000090A148) ----------------------------------------------------
__int64 __fastcall CharacterAnimation::getLogicAnimationData(__int64 a1)
{
  return *(a1 + 152);
}
