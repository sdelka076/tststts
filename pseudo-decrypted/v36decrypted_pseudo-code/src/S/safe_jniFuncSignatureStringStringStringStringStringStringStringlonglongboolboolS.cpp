//
// Group: safe_jniFuncSignatureStringStringStringStringStringStringStringlonglongboolboolS
// Total functions: 1
//

//----- (00000000009D47B4) ----------------------------------------------------
void __usercall safe_jni::FuncSignature<String,String,String,String,String,String,String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::toString(
        _QWORD *a1@<X8>)
{
  _QWORD v2[2]; // [xsp+0h] [xbp-90h] BYREF
  _QWORD v3[2]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v4[2]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD v5[2]; // [xsp+30h] [xbp-60h] BYREF
  _QWORD v6[2]; // [xsp+40h] [xbp-50h] BYREF
  _QWORD v7[2]; // [xsp+50h] [xbp-40h] BYREF
  _QWORD v8[2]; // [xsp+60h] [xbp-30h] BYREF
  _QWORD v9[2]; // [xsp+70h] [xbp-20h] BYREF

  safe_jni::FuncSignature<long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::toString(v9);
  operator+("J", v9, v8);
  String::~String(v9);
  operator+("Ljava/lang/String;", v8, v7);
  String::~String(v8);
  operator+("Ljava/lang/String;", v7, v6);
  String::~String(v7);
  operator+("Ljava/lang/String;", v6, v5);
  String::~String(v6);
  operator+("Ljava/lang/String;", v5, v4);
  String::~String(v5);
  operator+("Ljava/lang/String;", v4, v3);
  String::~String(v4);
  operator+("Ljava/lang/String;", v3, v2);
  String::~String(v3);
  operator+("Ljava/lang/String;", v2, a1);
  String::~String(v2);
}
