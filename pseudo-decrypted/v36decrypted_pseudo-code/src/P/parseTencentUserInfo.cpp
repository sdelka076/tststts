//
// Group: parseTencentUserInfo
// Total functions: 1
//

//----- (00000000003FED94) ----------------------------------------------------
void __fastcall parseTencentUserInfo(__int64 a1, __int64 a2)
{
  __int64 JSONString; // x0
  __int64 v5; // x21
  void *StringReference; // x1
  _BYTE *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x21
  void *v10; // x1
  __int64 v11; // x0
  __int64 v12; // x20
  void *v13; // x1
  _BYTE v14[16]; // [xsp+0h] [xbp-80h] BYREF
  _BYTE v15[16]; // [xsp+10h] [xbp-70h] BYREF
  _BYTE v16[16]; // [xsp+20h] [xbp-60h] BYREF
  _QWORD v17[2]; // [xsp+30h] [xbp-50h] BYREF
  _QWORD v18[2]; // [xsp+40h] [xbp-40h] BYREF
  _QWORD v19[2]; // [xsp+50h] [xbp-30h] BYREF

  if ( a2 )
  {
    String::String(v16, "open_id");
    JSONString = LogicJSONObject::getJSONString(a2, v16);
    if ( JSONString && (v5 = JSONString, LogicJSONString::getStringValue(JSONString)) )
      StringReference = LogicJSONString::getStringReference(v5);
    else
      StringReference = &EMPTY_STRING;
    String::operator=(a1, StringReference);
    String::~String(v16);
    String::String(v15, "name");
    v8 = LogicJSONObject::getJSONString(a2, v15);
    if ( v8 && (v9 = v8, LogicJSONString::getStringValue(v8)) )
      v10 = LogicJSONString::getStringReference(v9);
    else
      v10 = &EMPTY_STRING;
    String::operator=(a1 + 16, v10);
    String::~String(v15);
    String::String(v14, "picture_url");
    v11 = LogicJSONObject::getJSONString(a2, v14);
    if ( v11 && (v12 = v11, LogicJSONString::getStringValue(v11)) )
      v13 = LogicJSONString::getStringReference(v12);
    else
      v13 = &EMPTY_STRING;
    String::operator=(a1 + 32, v13);
    v7 = v14;
  }
  else
  {
    String::String(v17);
    String::String(v18);
    String::String(v19);
    String::operator=(a1, v17);
    String::operator=(a1 + 16, v18);
    String::operator=(a1 + 32, v19);
    String::~String(v19);
    String::~String(v18);
    v7 = v17;
  }
  String::~String(v7);
}
