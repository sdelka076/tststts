//
// Group: LogicHelpshiftData
// Total functions: 5
//

//----- (0000000000236604) ----------------------------------------------------
void __fastcall LogicHelpshiftData::createReferences(__int64 a1)
{
  __int64 v2; // x20
  void *Value; // x0
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  v2 = *(a1 + 8);
  String::String(v4, "HelpshiftId");
  Value = CSVRow::getValue(v2, v4, 0);
  String::operator=(a1 + 88, Value);
  String::~String(v4);
}

//----- (000000000063062C) ----------------------------------------------------
// Alternative name is '_ZN18LogicHelpshiftDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicHelpshiftData::LogicHelpshiftData(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // x19

  v3 = a1;
  LogicData::LogicData(a1, a2, a3);
  *v3 = off_D4B288;
  v3 += 11;
  String::String(v3);
  return String::operator=(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10987);
}
// D4B288: using guessed type void (__fastcall *off_D4B288[2])(LogicHelpshiftData *__hidden this);

//----- (00000000007B58AC) ----------------------------------------------------
__int64 __fastcall LogicHelpshiftData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  return String::operator=(a1 + 88, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10987);
}

//----- (000000000099BE48) ----------------------------------------------------
void __fastcall LogicHelpshiftData::~LogicHelpshiftData(_QWORD *a1)
{
  *a1 = off_D4B288;
  String::~String((a1 + 11));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D4B288: using guessed type void (__fastcall *off_D4B288[2])(LogicHelpshiftData *__hidden this);

//----- (0000000000A2801C) ----------------------------------------------------
void __fastcall LogicHelpshiftData::~LogicHelpshiftData(_QWORD *a1)
{
  *a1 = off_D4B288;
  String::~String((a1 + 11));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D4B288: using guessed type void (__fastcall *off_D4B288[2])(LogicHelpshiftData *__hidden this);
