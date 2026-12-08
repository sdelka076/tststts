//
// Group: SCIDAccount
// Total functions: 4
//

//----- (000000000047A268) ----------------------------------------------------
// Alternative name is '_ZN11SCIDAccountD1Ev'
void __fastcall SCIDAccount::~SCIDAccount(__int64 a1)
{
  __int64 v2; // x0
  _BYTE v3[16]; // [xsp+0h] [xbp-40h] BYREF

  String::String(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  String::operator=(a1, v3);
  String::~String(v3);
  String::operator=(a1 + 16, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  v2 = String::operator=(a1 + 80, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  *(a1 + 96) = 1;
  String::~String(v2);
  String::~String(a1 + 64);
  String::~String(a1 + 48);
  String::~String(a1 + 32);
  String::~String(a1 + 16);
  String::~String(a1);
}

//----- (00000000005F9360) ----------------------------------------------------
// Alternative name is '_ZN11SCIDAccountC1Ev'
__int64 __fastcall SCIDAccount::SCIDAccount(__int64 a1)
{
  __int64 result; // x0
  _BYTE v3[16]; // [xsp+0h] [xbp-50h] BYREF

  String::String(a1);
  String::String((a1 + 16));
  String::String((a1 + 32));
  String::String((a1 + 48));
  String::String((a1 + 64));
  String::String((a1 + 80));
  String::String(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  String::operator=(a1, v3);
  String::~String(v3);
  String::operator=(a1 + 16, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  result = String::operator=(a1 + 80, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  *(a1 + 96) = 1;
  return result;
}

//----- (000000000065AE6C) ----------------------------------------------------
__int64 __fastcall SCIDAccount::load(__int64 a1, __int64 a2)
{
  __int64 JSONString; // x0
  __int64 StringReference; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 result; // x0
  __int64 v16; // x0

  JSONString = LogicJSONObject::getJSONString(a2, &SUPERCELL_ID);
  if ( JSONString )
  {
    StringReference = LogicJSONString::getStringReference(JSONString);
    String::operator=(a1 + 16, StringReference);
  }
  v6 = LogicJSONObject::getJSONString(a2, &EMAIL);
  if ( v6 )
  {
    v7 = LogicJSONString::getStringReference(v6);
    String::operator=(a1 + 32, v7);
  }
  v8 = LogicJSONObject::getJSONString(a2, &PHONE);
  if ( v8 )
  {
    v9 = LogicJSONString::getStringReference(v8);
    String::operator=(a1 + 48, v9);
  }
  v10 = LogicJSONObject::getJSONString(a2, &PLAYER_ID);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  if ( v10 )
  {
    v11 = LogicJSONString::getStringReference(v10);
    String::operator=(a1 + 64, v11);
  }
  v12 = LogicJSONObject::getJSONString(a2, &SUPERCELL_ID_TOKEN);
  if ( v12 )
  {
    v13 = LogicJSONString::getStringReference(v12);
    String::operator=(a1 + 80, v13);
  }
  *(a1 + 96) = LogicJSONObject::getJSONBoolean(a2, &FORGET) == 0;
  v14 = LogicJSONObject::getJSONString(a2, &ERROR_MESSAGE);
  result = String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13589);
  if ( v14 )
  {
    v16 = LogicJSONString::getStringReference(v14);
    return String::operator=(a1, v16);
  }
  return result;
}

//----- (000000000092F51C) ----------------------------------------------------
__int64 __fastcall SCIDAccount::save(__int64 a1, char a2)
{
  __int64 v4; // x19
  _QWORD *v5; // x22
  __int64 v6; // x23
  _QWORD *v7; // x22
  __int64 v8; // x23
  _QWORD *v9; // x22
  __int64 v10; // x23
  _QWORD *v11; // x23
  __int64 v12; // x24
  _QWORD *v13; // x22
  __int64 v14; // x23
  _QWORD *v15; // x21
  __int64 v16; // x22
  __int64 v17; // x22

  v4 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v4);
  v5 = ___Znwm(0x10u);
  v6 = ___Znwm(0x10u);
  String::String(v6, a1 + 16);
  LogicJSONString::LogicJSONString(v5, v6);
  LogicJSONObject::put(v4, &SUPERCELL_ID, v5);
  v7 = ___Znwm(0x10u);
  v8 = ___Znwm(0x10u);
  String::String(v8, a1 + 32);
  LogicJSONString::LogicJSONString(v7, v8);
  LogicJSONObject::put(v4, &EMAIL, v7);
  v9 = ___Znwm(0x10u);
  v10 = ___Znwm(0x10u);
  String::String(v10, a1 + 48);
  LogicJSONString::LogicJSONString(v9, v10);
  LogicJSONObject::put(v4, &PHONE, v9);
  if ( *(a1 + 64) )
  {
    v11 = ___Znwm(0x10u);
    v12 = ___Znwm(0x10u);
    String::String(v12, a1 + 64);
    LogicJSONString::LogicJSONString(v11, v12);
    LogicJSONObject::put(v4, &PLAYER_ID, v11);
  }
  v13 = ___Znwm(0x10u);
  v14 = ___Znwm(0x10u);
  String::String(v14, a1 + 80);
  LogicJSONString::LogicJSONString(v13, v14);
  LogicJSONObject::put(v4, &SUPERCELL_ID_TOKEN, v13);
  if ( *(a1 + 96) )
  {
    if ( (a2 & 1) == 0 )
      return v4;
  }
  else
  {
    v17 = ___Znwm(0x10u);
    LogicJSONBoolean::LogicJSONBoolean(v17, 1);
    LogicJSONObject::put(v4, &FORGET, v17);
    if ( (a2 & 1) == 0 )
      return v4;
  }
  if ( *a1 )
  {
    v15 = ___Znwm(0x10u);
    v16 = ___Znwm(0x10u);
    String::String(v16, a1);
    LogicJSONString::LogicJSONString(v15, v16);
    LogicJSONObject::put(v4, &ERROR_MESSAGE, v15);
  }
  return v4;
}
