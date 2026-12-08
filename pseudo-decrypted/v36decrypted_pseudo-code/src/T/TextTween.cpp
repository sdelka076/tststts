//
// Group: TextTween
// Total functions: 5
//

//----- (0000000000228F5C) ----------------------------------------------------
__int64 __fastcall TextTween::update(__int64 a1, long double a2, double a3, double a4, long double a5)
{
  long double v5; // q9
  float v8; // s1
  float v9; // s0
  float v10; // s2
  long double v11; // q0
  __int64 v12; // x20
  char *v13; // x0
  int v15; // w20
  __int64 v16; // x21
  _QWORD *v17; // x22
  int v18; // w8
  __int64 v19; // x21
  char *v20; // x1
  _QWORD *SoundByName; // x0
  _QWORD *v22; // x8
  unsigned __int8 v23; // w0
  __int64 v24; // x22
  __int64 v25; // x21
  char *v26; // x1
  _QWORD *v27; // x0
  _BYTE v28[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v29[16]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v30[3]; // [xsp+28h] [xbp-58h] BYREF

  v30[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = *(a1 + 32);
  v9 = *(a1 + 36) + *&a2;
  v10 = *(a1 + 24);
  *&a5 = *(a1 + 28);
  *(a1 + 36) = v9;
  v11 = GameUtils::interpolate(v9, v8, v10, a5);
  if ( *(a1 + 28) == *(a1 + 24) )
  {
    v12 = *(a1 + 8);
    v13 = (a1 + 48);
    if ( *(a1 + 44) > 7 )
      v13 = *v13;
    String::format(v30, v13);
    TextField::setText(v12, v30);
    String::~String(v30);
    return 1;
  }
  v15 = *&v11;
  if ( *(a1 + 88) == *&v11 )
  {
    v17 = (a1 + 96);
    v16 = *(a1 + 96);
    if ( !v16 )
      goto LABEL_32;
    goto LABEL_28;
  }
  v18 = *(a1 + 104);
  *(a1 + 88) = v15;
  if ( v18 )
  {
    if ( *(a1 + 72) )
    {
      v19 = SoundManager::sm_pInstance;
      v20 = (a1 + 80);
      if ( *(a1 + 76) > 7 )
        v20 = *v20;
      String::String(v28, v20);
      SoundByName = LogicDataTables::getSoundByName(v28, 0);
      SoundManager::playSound(v19, SoundByName, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v28);
    }
    v22 = *(a1 + 96);
    if ( v22 )
      goto LABEL_15;
  }
  else
  {
    if ( *(a1 + 56) )
    {
      v25 = SoundManager::sm_pInstance;
      v26 = (a1 + 64);
      if ( *(a1 + 60) > 7 )
        v26 = *v26;
      String::String(v29, v26);
      v27 = LogicDataTables::getSoundByName(v29, 0);
      SoundManager::playSound(v25, v27, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v29);
    }
    *(a1 + 104) = 1;
    v22 = *(a1 + 96);
    if ( v22 )
    {
LABEL_15:
      LODWORD(v5) = 1.0;
      do
      {
        v23 = (*(*v22 + 16LL))(v22, v22, v5);
        v22 = *(a1 + 96);
      }
      while ( (v23 & 1) == 0 );
      if ( v22 )
        (*(*v22 + 8LL))(v22, *(a1 + 96));
      *(a1 + 96) = 0;
      v24 = *(a1 + 16);
      if ( !v24 )
        goto LABEL_20;
      goto LABEL_27;
    }
  }
  v24 = *(a1 + 16);
  if ( !v24 )
  {
LABEL_20:
    v17 = (a1 + 96);
    goto LABEL_32;
  }
LABEL_27:
  v16 = ___Znwm(0x20u);
  *(v16 + 24) = 0;
  *v16 = off_D60FF0;
  *(v16 + 8) = v24;
  *(v16 + 28) = DisplayObject::getY(v24);
  *(v16 + 16) = 0x412000003E4CCCCDLL;
  *(a1 + 96) = v16;
  v17 = (a1 + 96);
LABEL_28:
  if ( ((*(*v16 + 16LL))(v16, a2) & 1) != 0 )
  {
    if ( *v17 )
      (*(**v17 + 8LL))(*v17);
    *v17 = 0;
  }
LABEL_32:
  TextTween::setValue(a1, v15);
  if ( *(a1 + 36) > *(a1 + 32) && !*v17 )
  {
    TextTween::setValue(a1, *(a1 + 28));
    return 1;
  }
  return 0;
}
// 229098: variable 'v5' is possibly undefined
// D60FF0: using guessed type void (__fastcall *off_D60FF0[2])(BounceTween *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000028C1C0) ----------------------------------------------------
// Alternative name is '_ZN9TextTweenD1Ev'
void __fastcall TextTween::~TextTween(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  *a1 = off_D4D808;
  v3 = a1 + 96;
  v2 = *(a1 + 96);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 88) = 0;
  *(a1 + 108) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(v3 + 8) = 0;
  *v3 = 0;
  String::~String(a1 + 72);
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D4D808: using guessed type void (__fastcall *off_D4D808[2])(TextTween *__hidden this);

//----- (0000000000556E94) ----------------------------------------------------
void __fastcall TextTween::setValue(__int64 a1, int a2)
{
  int v2; // w8
  int v3; // w8
  __int64 v4; // x20
  char *v5; // x0
  int *v6; // x19
  int *v7; // x1
  int v8[4]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v9[3]; // [xsp+18h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 108);
  if ( v2 == 1 )
  {
    v4 = *(a1 + 8);
    v6 = v8;
    TimeUtil::getTimeInDays(a2, v8);
    v7 = v8;
  }
  else
  {
    if ( v2 )
      return;
    v3 = *(a1 + 44);
    v4 = *(a1 + 8);
    v5 = (a1 + 48);
    if ( v3 > 7 )
      v5 = *v5;
    v6 = v9;
    String::format(v9, v5);
    v7 = v9;
  }
  TextField::setText(v4, v7);
  String::~String(v6);
}

//----- (00000000008994B4) ----------------------------------------------------
void __fastcall TextTween::~TextTween(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  *a1 = off_D4D808;
  v3 = a1 + 96;
  v2 = *(a1 + 96);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 88) = 0;
  *(a1 + 108) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(v3 + 8) = 0;
  *v3 = 0;
  String::~String(a1 + 72);
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D4D808: using guessed type void (__fastcall *off_D4D808[2])(TextTween *__hidden this);

//----- (0000000000A4A774) ----------------------------------------------------
__int64 __fastcall TextTween::TextTween(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        float a9)
{
  __int64 v9; // x24
  int v18; // w8
  __int64 result; // x0

  v9 = a1 + 40;
  *a1 = off_D4D808;
  String::String((a1 + 40));
  String::String((a1 + 56));
  String::String((a1 + 72));
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 108) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 8) = a2;
  *(a1 + 16) = 0;
  *(a1 + 24) = a3;
  *(a1 + 28) = a4;
  *(a1 + 32) = a9;
  if ( !a3 )
  {
    if ( a4 < 1 )
    {
      if ( (a4 & 0x80000000) == 0 )
        goto LABEL_6;
      v18 = -1;
    }
    else
    {
      v18 = 1;
    }
    *(a1 + 24) = v18;
  }
LABEL_6:
  String::operator=(v9, a5);
  String::operator=(a1 + 56, a6);
  result = String::operator=(a1 + 72, a7);
  *(a1 + 88) = *(a1 + 24);
  *(a1 + 16) = a8;
  return result;
}
// D4D808: using guessed type void (__fastcall *off_D4D808[2])(TextTween *__hidden this);
