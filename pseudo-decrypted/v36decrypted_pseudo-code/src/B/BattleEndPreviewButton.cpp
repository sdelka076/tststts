//
// Group: BattleEndPreviewButton
// Total functions: 6
//

//----- (00000000002C5AAC) ----------------------------------------------------
void __usercall BattleEndPreviewButton::getCurrentName(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  _QWORD v4[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v5[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v6[3]; // [xsp+28h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+("< ", a1 + 344, v4);
  operator+(v4, ": ", v5);
  operator+(v5, (**(a1 + 336) + 24LL * *(a1 + 360) + 8), v6);
  operator+(v6, " >", a2);
  String::~String(v6);
  String::~String(v5);
  String::~String(v4);
}

//----- (00000000003ADCB4) ----------------------------------------------------
// Alternative name is '_ZN22BattleEndPreviewButtonC1E6StringP14LogicArrayListI6valuesE'
__int64 __fastcall BattleEndPreviewButton::BattleEndPreviewButton(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 result; // x0

  GameButton::GameButton(a1);
  *a1 = off_D30C60;
  String::String((a1 + 344));
  v6 = String::operator=(a1 + 344, &str_29_44838203_a45f_46c9_9ec2_b0f70bb8a77f_317);
  *(a1 + 336) = 0;
  *(a1 + 360) = 0;
  result = String::operator=(v6, a2);
  *(a1 + 336) = a3;
  return result;
}
// D30C60: using guessed type void (__fastcall *off_D30C60[2])(BattleEndPreviewButton *__hidden this);

//----- (000000000049DA1C) ----------------------------------------------------
void __fastcall BattleEndPreviewButton::buttonPressed(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x9
  int v4; // w8
  _QWORD v5[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v6[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v7[2]; // [xsp+28h] [xbp-38h] BYREF
  _QWORD v8[3]; // [xsp+38h] [xbp-28h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 360);
  v3 = *(a1 + 336);
  *(a1 + 360) = v2 + 1;
  if ( v2 + 1 < *(v3 + 12) )
    v4 = v2 + 1;
  else
    v4 = 0;
  *(a1 + 360) = v4;
  operator+("< ", a1 + 344, v6);
  operator+(v6, ": ", v7);
  operator+(v7, (**(a1 + 336) + 24LL * *(a1 + 360) + 8), v8);
  operator+(v8, " >", v5);
  String::~String(v8);
  String::~String(v7);
  String::~String(v6);
  (*(*a1 + 368LL))(a1, v5, 1);
  String::~String(v5);
}

//----- (00000000008A0E98) ----------------------------------------------------
__int64 __fastcall BattleEndPreviewButton::getCurrentValue(__int64 a1)
{
  return *(**(a1 + 336) + 24LL * *(a1 + 360));
}

//----- (00000000009B2B70) ----------------------------------------------------
void __fastcall BattleEndPreviewButton::~BattleEndPreviewButton(_QWORD *a1)
{
  *a1 = off_D30C60;
  String::~String((a1 + 43));
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D30C60: using guessed type void (__fastcall *off_D30C60[2])(BattleEndPreviewButton *__hidden this);

//----- (0000000000A58328) ----------------------------------------------------
double __fastcall BattleEndPreviewButton::~BattleEndPreviewButton(_QWORD *a1)
{
  *a1 = off_D30C60;
  String::~String((a1 + 43));
  return GameButton::~GameButton(a1);
}
// D30C60: using guessed type void (__fastcall *off_D30C60[2])(BattleEndPreviewButton *__hidden this);
