//
// Group: LogicAllianceRoleData
// Total functions: 9
//

//----- (0000000000196A84) ----------------------------------------------------
__int64 __fastcall LogicAllianceRoleData::findByCode(unsigned int a1)
{
  __int64 Table; // x0

  Table = LogicDataTables::getTable(25);
  return (*(*Table + 40LL))(Table, a1);
}

//----- (000000000025FAF8) ----------------------------------------------------
void __fastcall LogicAllianceRoleData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 96) = 0;
  *(a1 + 84) = 0;
  *(a1 + 92) = 0;
}

//----- (00000000002D4688) ----------------------------------------------------
bool __fastcall LogicAllianceRoleData::isElder(__int64 a1)
{
  void *Name; // x0

  Name = CSVRow::getName(*(a1 + 8));
  return String::equals(Name, "Elder");
}

//----- (00000000005D0DFC) ----------------------------------------------------
bool __fastcall LogicAllianceRoleData::canPromote(__int64 a1, __int64 a2)
{
  int v2; // w8

  v2 = *(a1 + 96);
  if ( v2 == 2 )
    return *(a1 + 84) >= *(a2 + 84);
  if ( v2 == 1 )
    return *(a1 + 84) > *(a2 + 84);
  return 0;
}

//----- (0000000000697EA0) ----------------------------------------------------
bool __fastcall LogicAllianceRoleData::isLeader(__int64 a1)
{
  void *Name; // x0

  Name = CSVRow::getName(*(a1 + 8));
  return String::equals(Name, "Leader");
}

//----- (00000000006CAC04) ----------------------------------------------------
void __fastcall LogicAllianceRoleData::createReferences(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-38h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-28h] BYREF
  __int64 v10; // [xsp+88h] [xbp-18h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  String::String(v9, "Level");
  *(a1 + 84) = LogicData::getIntegerValue(a1, v9);
  String::~String(v9);
  String::String(v8, "CanInvite");
  *(a1 + 88) = LogicData::getBooleanValue(a1, v8);
  String::~String(v8);
  String::String(v7, "CanSendMail");
  *(a1 + 89) = LogicData::getBooleanValue(a1, v7);
  String::~String(v7);
  String::String(v6, "CanChangeAllianceSettings");
  *(a1 + 90) = LogicData::getBooleanValue(a1, v6);
  String::~String(v6);
  String::String(v5, "CanAcceptJoinRequest");
  *(a1 + 91) = LogicData::getBooleanValue(a1, v5);
  String::~String(v5);
  String::String(v4, "CanKick");
  *(a1 + 92) = LogicData::getBooleanValue(a1, v4);
  String::~String(v4);
  String::String(v3, "CanBePromotedToLeader");
  *(a1 + 93) = LogicData::getBooleanValue(a1, v3);
  String::~String(v3);
  String::String(v2, "PromoteSkill");
  *(a1 + 96) = LogicData::getIntegerValue(a1, v2);
  String::~String(v2);
}

//----- (000000000074CC0C) ----------------------------------------------------
__int64 __fastcall LogicAllianceRoleData::canDemote(__int64 a1, __int64 a2)
{
  return (*(a1 + 84) > *(a2 + 84)) & (*(a2 + 84) > 1);
}

//----- (00000000008945D0) ----------------------------------------------------
// Alternative name is '_ZN21LogicAllianceRoleDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicAllianceRoleData::LogicAllianceRoleData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *(a1 + 96) = 0;
  *(a1 + 84) = 0;
  *a1 = off_D738A8;
  *(a1 + 92) = 0;
  return result;
}
// D738A8: using guessed type void (__fastcall *off_D738A8[2])(LogicData *__hidden this);

//----- (00000000009F3394) ----------------------------------------------------
void __fastcall LogicAllianceRoleData::~LogicAllianceRoleData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
