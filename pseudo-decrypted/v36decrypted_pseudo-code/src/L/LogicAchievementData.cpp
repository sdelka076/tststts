//
// Group: LogicAchievementData
// Total functions: 2
//

//----- (00000000005C2ABC) ----------------------------------------------------
// Alternative name is '_ZN20LogicAchievementDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicAchievementData::LogicAchievementData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D5CF90;
  return result;
}
// D5CF90: using guessed type void (__fastcall *off_D5CF90[2])(LogicData *__hidden this);

//----- (000000000097FBEC) ----------------------------------------------------
void __fastcall LogicAchievementData::~LogicAchievementData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
