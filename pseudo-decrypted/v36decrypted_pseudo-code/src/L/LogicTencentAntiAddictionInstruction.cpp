//
// Group: LogicTencentAntiAddictionInstruction
// Total functions: 7
//

//----- (000000000029DEE4) ----------------------------------------------------
__int64 __fastcall LogicTencentAntiAddictionInstruction::isValidInstructionType(int a1)
{
  return (a1 == 7) | ((a1 - 1) < 3);
}

//----- (00000000007197B8) ----------------------------------------------------
__int64 __fastcall LogicTencentAntiAddictionInstruction::destruct(__int64 a1)
{
  *(a1 + 8) = 0;
  String::operator=(a1 + 16, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12076);
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12076);
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12076);
  *(a1 + 64) = 0;
  return String::operator=(a1 + 72, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12076);
}

//----- (0000000000769A3C) ----------------------------------------------------
void __fastcall LogicTencentAntiAddictionInstruction::decode(int *a1, __int64 a2)
{
  int v4[4]; // [xsp+8h] [xbp-68h] BYREF
  int v5[4]; // [xsp+18h] [xbp-58h] BYREF
  int v6[4]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v7[3]; // [xsp+38h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  a1[2] = (*(*a2 + 248LL))(a2);
  (*(*a2 + 168LL))(v7, a2, 900000);
  String::operator=(a1 + 4, v7);
  String::~String(v7);
  (*(*a2 + 168LL))(v6, a2, 900000);
  String::operator=(a1 + 8, v6);
  String::~String(v6);
  (*(*a2 + 168LL))(v5, a2, 900000);
  String::operator=(a1 + 12, v5);
  String::~String(v5);
  a1[16] = (*(*a2 + 248LL))(a2);
  (*(*a2 + 168LL))(v4, a2, 900000);
  String::operator=(a1 + 18, v4);
  String::~String(v4);
}

//----- (00000000008C7790) ----------------------------------------------------
// Alternative name is '_ZN36LogicTencentAntiAddictionInstructionC1Ev'
__int64 __fastcall LogicTencentAntiAddictionInstruction::LogicTencentAntiAddictionInstruction(__int64 a1)
{
  __int64 v1; // x20

  v1 = a1 + 16;
  *a1 = off_D44940;
  String::String((a1 + 16));
  String::String((a1 + 32));
  String::String((a1 + 48));
  String::String((a1 + 72));
  *(a1 + 8) = 0;
  String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12076);
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12076);
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12076);
  *(a1 + 64) = 0;
  return String::operator=(a1 + 72, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12076);
}
// D44940: using guessed type void (__fastcall *off_D44940[2])(LogicTencentAntiAddictionInstruction *__hidden this);

//----- (00000000008F84E0) ----------------------------------------------------
__int64 __fastcall LogicTencentAntiAddictionInstruction::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *(a1 + 8));
  (*(*a2 + 32LL))(a2, a1 + 16);
  (*(*a2 + 32LL))(a2, a1 + 32);
  (*(*a2 + 32LL))(a2, a1 + 48);
  (*(*a2 + 128LL))(a2, *(a1 + 64));
  return (*(*a2 + 32LL))(a2, a1 + 72);
}

//----- (00000000009811F8) ----------------------------------------------------
void __fastcall LogicTencentAntiAddictionInstruction::~LogicTencentAntiAddictionInstruction(_QWORD *a1)
{
  *a1 = off_D44940;
  String::~String((a1 + 9));
  String::~String((a1 + 6));
  String::~String((a1 + 4));
  String::~String((a1 + 2));
}
// D44940: using guessed type void (__fastcall *off_D44940[2])(LogicTencentAntiAddictionInstruction *__hidden this);

//----- (0000000000A116F4) ----------------------------------------------------
void __fastcall LogicTencentAntiAddictionInstruction::~LogicTencentAntiAddictionInstruction(_QWORD *a1)
{
  *a1 = off_D44940;
  String::~String((a1 + 9));
  String::~String((a1 + 6));
  String::~String((a1 + 4));
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D44940: using guessed type void (__fastcall *off_D44940[2])(LogicTencentAntiAddictionInstruction *__hidden this);
