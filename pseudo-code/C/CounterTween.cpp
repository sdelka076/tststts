//
// Group: CounterTween
// Total functions: 6
//

//----- (000000000026650C) ----------------------------------------------------
void __fastcall CounterTween::setState(__int64 a1, unsigned int a2)
{
  long double TextWidth; // q0

  CounterTween::setText(*(a1 + 8), a1 + 56, a1 + 72, a2, *(a1 + 40), *(a1 + 109));
  if ( *(a1 + 24) )
  {
    TextWidth = TextField::getTextWidth(*(a1 + 8));
    DisplayObject::setX(*(a1 + 24), *(a1 + 124) + ((*(a1 + 120) - *&TextWidth) * 0.5));
  }
}

//----- (0000000000364C64) ----------------------------------------------------
// Alternative name is '_ZN12CounterTweenD1Ev'
void __fastcall CounterTween::~CounterTween(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 112);
  *a1 = off_D41260;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 48) = 0;
  *(a1 + 108) = 1;
  *(a1 + 8) = 0;
  String::operator=(a1 + 56, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9509);
  String::operator=(a1 + 72, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9509);
  *(a1 + 120) = 0;
  *(a1 + 109) = 1;
  String::~String(a1 + 88);
  String::~String(a1 + 72);
  String::~String(a1 + 56);
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D41260: using guessed type void (__fastcall *off_D41260[2])(CounterTween *__hidden this);

//----- (000000000049F844) ----------------------------------------------------
__int64 __fastcall CounterTween::setIconLocation(__int64 result)
{
  __int64 v1; // x19
  long double TextWidth; // q0

  if ( *(result + 24) )
  {
    v1 = result;
    TextWidth = TextField::getTextWidth(*(result + 8));
    return DisplayObject::setX(*(v1 + 24), *(v1 + 124) + ((*(v1 + 120) - *&TextWidth) * 0.5));
  }
  return result;
}

//----- (00000000005D70F0) ----------------------------------------------------
bool __fastcall CounterTween::update(__int64 a1, long double a2, double a3, double a4, long double a5)
{
  long double v5; // q9
  __int64 v6; // x4
  __int64 v7; // x3
  int v8; // w8
  long double TextWidth; // q0
  float v13; // s1
  float v14; // s0
  long double v15; // q0
  int v16; // w20
  __int64 v17; // x21
  char *v18; // x1
  _QWORD *SoundByName; // x0
  _QWORD *v20; // x8
  unsigned __int8 v21; // w0
  __int64 v22; // x22
  __int64 v23; // x21
  _QWORD *v24; // x22
  __int64 v25; // x8
  long double v26; // q0
  _BYTE v27[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v28; // [xsp+18h] [xbp-48h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 40);
  if ( !v6 )
    return 1;
  v7 = *(a1 + 32);
  v8 = *(a1 + 36);
  if ( v7 == v8 )
  {
    CounterTween::setText(*(a1 + 8), a1 + 56, a1 + 72, v7, v6, *(a1 + 109));
    if ( *(a1 + 24) )
    {
      TextWidth = TextField::getTextWidth(*(a1 + 8));
      DisplayObject::setX(*(a1 + 24), *(a1 + 124) + ((*(a1 + 120) - *&TextWidth) * 0.5));
    }
    return 1;
  }
  v13 = *(a1 + 44);
  *&a5 = v8;
  v14 = *(a1 + 48) + *&a2;
  *(a1 + 48) = v14;
  v15 = GameUtils::interpolate(v14, v13, v7, a5);
  v16 = *&v15;
  CounterTween::setText(*(a1 + 8), a1 + 56, a1 + 72, *&v15, *(a1 + 40), *(a1 + 109));
  if ( *(a1 + 104) != v16 && !String::equals(a1 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9509) )
  {
    v17 = SoundManager::sm_pInstance;
    v18 = (a1 + 96);
    if ( *(a1 + 92) > 7 )
      v18 = *v18;
    String::String(v27, v18);
    SoundByName = LogicDataTables::getSoundByName(v27, 0);
    SoundManager::playSound(v17, SoundByName, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v27);
  }
  if ( (*(a1 + 104) == v16 || *(a1 + 36) == v16) && !*(a1 + 108) )
  {
    v24 = (a1 + 112);
    v23 = *(a1 + 112);
    if ( v23 )
    {
LABEL_23:
      if ( ((*(*v23 + 16LL))(v23, a2) & 1) != 0 )
      {
        if ( *v24 )
          (*(**v24 + 8LL))(*v24);
        *v24 = 0;
      }
    }
  }
  else
  {
    v20 = *(a1 + 112);
    if ( v20 )
    {
      LODWORD(v5) = 1.0;
      do
      {
        v21 = (*(*v20 + 16LL))(v20, v20, v5);
        v20 = *(a1 + 112);
      }
      while ( (v21 & 1) == 0 );
      if ( v20 )
        (*(*v20 + 8LL))(v20, *(a1 + 112));
      *(a1 + 112) = 0;
    }
    v22 = *(a1 + 16);
    if ( v22 )
    {
      v23 = ___Znwm(0x20u);
      *(v23 + 24) = 0;
      *v23 = off_D60FF0;
      *(v23 + 8) = v22;
      *(v23 + 28) = DisplayObject::getY(v22);
      *(v23 + 16) = 0x40A000003E4CCCCDLL;
      *(a1 + 112) = v23;
      v24 = (a1 + 112);
      goto LABEL_23;
    }
    v24 = (a1 + 112);
  }
  v25 = *(a1 + 24);
  *(a1 + 104) = v16;
  *(a1 + 108) = 0;
  if ( v25 )
  {
    v26 = TextField::getTextWidth(*(a1 + 8));
    DisplayObject::setX(*(a1 + 24), *(a1 + 124) + ((*(a1 + 120) - *&v26) * 0.5));
  }
  return *(a1 + 48) > *(a1 + 44) && *v24 == 0;
}
// 5D728C: variable 'v5' is possibly undefined
// D60FF0: using guessed type void (__fastcall *off_D60FF0[2])(BounceTween *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000088E75C) ----------------------------------------------------
void __fastcall CounterTween::setText(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  int v9; // [xsp+0h] [xbp-50h]
  _DWORD v10[4]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v11[3]; // [xsp+18h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    if ( (a6 & 1) != 0 )
      String::format(v11, "%i/%i", v9, v10[0]);
    else
      String::format(v11, "%i", v9);
    if ( String::equals(a2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9509) )
    {
      TextField::setText(a1, v11);
    }
    else
    {
      String::replace(a2, a3, v11, v10);
      TextField::setText(a1, v10);
      String::~String(v10);
    }
    String::~String(v11);
  }
}
// 88E7A4: variable 'v9' is possibly undefined

//----- (00000000008F2674) ----------------------------------------------------
void __fastcall CounterTween::~CounterTween(void *a1)
{
  CounterTween::~CounterTween(a1);
  ___ZdlPv(a1);
}
