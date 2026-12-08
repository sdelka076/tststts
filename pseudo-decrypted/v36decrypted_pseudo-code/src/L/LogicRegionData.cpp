//
// Group: LogicRegionData
// Total functions: 5
//

//----- (00000000002AC4F0) ----------------------------------------------------
void __fastcall LogicRegionData::createReferences(__int64 a1)
{
  __int64 v2; // x20
  void *Value; // x0
  __int64 v4; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v6[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v7; // [xsp+28h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  v2 = *(a1 + 8);
  String::String(v6, "DisplayName");
  Value = CSVRow::getValue(v2, v6, 0);
  String::operator=(a1 + 88, Value);
  String::~String(v6);
  v4 = *(a1 + 8);
  String::String(v5, "IsCountry");
  *(a1 + 104) = CSVRow::getBooleanValue(v4, v5, 0);
  String::~String(v5);
}

//----- (000000000094D9BC) ----------------------------------------------------
// Alternative name is '_ZN15LogicRegionDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicRegionData::LogicRegionData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D27EE0;
  String::String((a1 + 88));
  *(a1 + 104) = 0;
  result = String::operator=(a1 + 88, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11405);
  *(a1 + 105) = 0;
  return result;
}
// D27EE0: using guessed type void (__fastcall *off_D27EE0[2])(LogicRegionData *__hidden this);

//----- (000000000096FBF4) ----------------------------------------------------
__int64 __fastcall LogicRegionData::destruct(__int64 a1)
{
  __int64 result; // x0

  LogicData::destruct(a1);
  *(a1 + 104) = 0;
  result = String::operator=(a1 + 88, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11405);
  *(a1 + 105) = 0;
  return result;
}

//----- (00000000009946C0) ----------------------------------------------------
void __fastcall LogicRegionData::~LogicRegionData(_QWORD *a1)
{
  *a1 = off_D27EE0;
  String::~String((a1 + 11));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D27EE0: using guessed type void (__fastcall *off_D27EE0[2])(LogicRegionData *__hidden this);
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (0000000000A49894) ----------------------------------------------------
void __fastcall LogicRegionData::~LogicRegionData(_QWORD *a1)
{
  *a1 = off_D27EE0;
  String::~String((a1 + 11));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D27EE0: using guessed type void (__fastcall *off_D27EE0[2])(LogicRegionData *__hidden this);
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
