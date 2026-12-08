//
// Group: LogicDataSlot
// Total functions: 9
//

//----- (00000000001CA87C) ----------------------------------------------------
__int64 __fastcall LogicDataSlot::save(__int64 a1)
{
  __int64 v2; // x19
  int GlobalID; // w21
  __int64 v4; // x22
  int v5; // w20
  __int64 v6; // x21

  v2 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v2, 2);
  if ( *a1 )
  {
    GlobalID = LogicData::getGlobalID(*a1);
    v4 = ___Znwm(0x18u);
    LogicJSONNumber::LogicJSONNumber(v4, GlobalID);
    LogicJSONObject::put(v2, &ATTRIBUTE_ID, v4);
  }
  v5 = *(a1 + 8);
  if ( v5 )
  {
    v6 = ___Znwm(0x18u);
    LogicJSONNumber::LogicJSONNumber(v6, v5);
    LogicJSONObject::put(v2, &ATTRIBUTE_COUNT, v6);
  }
  return v2;
}

//----- (00000000002D49CC) ----------------------------------------------------
__int64 __fastcall LogicDataSlot::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = ByteStreamHelper::readDataReference(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = result;
  return result;
}

//----- (000000000048CDAC) ----------------------------------------------------
__int64 __fastcall LogicDataSlot::readFromJSON(__int64 a1, __int64 a2)
{
  __int64 JSONNumber; // x0
  unsigned int IntValue; // w0
  __int64 result; // x0

  JSONNumber = LogicJSONObject::getJSONNumber(a2, &ATTRIBUTE_ID);
  if ( JSONNumber )
  {
    IntValue = LogicJSONNumber::getIntValue(JSONNumber);
    JSONNumber = LogicDataTables::getDataById(IntValue);
  }
  *a1 = JSONNumber;
  result = LogicJSONObject::getJSONNumber(a2, &ATTRIBUTE_COUNT);
  if ( result )
    result = LogicJSONNumber::getIntValue(result);
  *(a1 + 8) = result;
  return result;
}

//----- (000000000053569C) ----------------------------------------------------
void __usercall LogicDataSlot::toString(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  const char *v3; // [xsp+0h] [xbp-40h]
  _QWORD v4[3]; // [xsp+8h] [xbp-38h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  (*(**a1 + 48LL))(v4);
  String::format(a2, "LogicDataSlot(data = %s, count = %d", v3, LODWORD(v4[0]));
  String::~String(v4);
}
// 535700: variable 'v3' is possibly undefined
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];

//----- (000000000055D450) ----------------------------------------------------
__int64 __fastcall LogicDataSlot::clone(__int64 a1)
{
  __int64 result; // x0
  int v3; // w9

  result = ___Znwm(0x10u);
  v3 = *(a1 + 8);
  *result = *a1;
  *(result + 8) = v3;
  return result;
}

//----- (00000000005ED4B4) ----------------------------------------------------
__int64 __fastcall LogicDataSlot::destruct(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}

//----- (000000000070FB18) ----------------------------------------------------
// Alternative name is '_ZN13LogicDataSlotC1EPK9LogicDatai'
__int64 __fastcall LogicDataSlot::LogicDataSlot(__int64 result, __int64 a2, int a3)
{
  *result = a2;
  *(result + 8) = a3;
  return result;
}

//----- (00000000007646E4) ----------------------------------------------------
__int64 __fastcall LogicDataSlot::encode(__int64 a1, _QWORD *a2)
{
  ByteStreamHelper::writeDataReference(a2, *a1);
  return (*(*a2 + 128LL))(a2, *(a1 + 8));
}

//----- (0000000000965778) ----------------------------------------------------
// Alternative name is '_ZN13LogicDataSlotC1Ev'
__int64 __fastcall LogicDataSlot::LogicDataSlot(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}
