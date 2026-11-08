//
// Group: CsvPatchRowAction
// Total functions: 6
//

//----- (00000000003EAFB0) ----------------------------------------------------
// Alternative name is '_ZN17CsvPatchRowActionC1Ev'
double __fastcall CsvPatchRowAction::CsvPatchRowAction(_QWORD *a1)
{
  *a1 = 0xFFFFFFFF00000000LL;
  return NAN;
}

//----- (00000000003FE0A4) ----------------------------------------------------
_DWORD *__fastcall CsvPatchRowAction::CsvPatchRowAction(_DWORD *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

//----- (00000000005EAD48) ----------------------------------------------------
void __fastcall CsvPatchRowAction::loadFromJSON(_DWORD *a1, __int64 a2)
{
  _BYTE v4[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v5[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v6; // [xsp+28h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v5, "type");
  *a1 = LogicJSONHelper::getInt(a2, v5, 0);
  String::~String(v5);
  String::String(v4, "offset");
  a1[1] = LogicJSONHelper::getInt(a2, v4, 0);
  String::~String(v4);
}

//----- (0000000000706044) ----------------------------------------------------
double __fastcall CsvPatchRowAction::destruct(_QWORD *a1)
{
  *a1 = 0xFFFFFFFF00000000LL;
  return NAN;
}

//----- (00000000007EFA24) ----------------------------------------------------
__int64 __fastcall CsvPatchRowAction::createSaveJSON(int *a1)
{
  __int64 v2; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v5[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v6; // [xsp+28h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v2);
  String::String(v5, "type");
  LogicJSONHelper::setInt(v2, v5, *a1);
  String::~String(v5);
  String::String(v4, "offset");
  LogicJSONHelper::setInt(v2, v4, a1[1]);
  String::~String(v4);
  return v2;
}

//----- (0000000000913490) ----------------------------------------------------
void *__fastcall CsvPatchRowAction::getActionString(_DWORD *a1)
{
  if ( !*a1 )
    return &ACTION_ID_REPLACE;
  Debugger::error("Invalid csv row action type");
  return &EMPTY_STRING;
}
