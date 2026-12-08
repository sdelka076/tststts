//
// Group: safe_jniFuncSignaturelongboolboolStringStringStringStringStringboolboolboolStrin
// Total functions: 1
//

//----- (0000000000992A34) ----------------------------------------------------
void __usercall safe_jni::FuncSignature<long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::toString(
        _QWORD *a1@<X8>)
{
  _QWORD v2[2]; // [xsp+0h] [xbp-E0h] BYREF
  _QWORD v3[2]; // [xsp+10h] [xbp-D0h] BYREF
  _QWORD v4[2]; // [xsp+20h] [xbp-C0h] BYREF
  _QWORD v5[2]; // [xsp+30h] [xbp-B0h] BYREF
  _QWORD v6[2]; // [xsp+40h] [xbp-A0h] BYREF
  _QWORD v7[2]; // [xsp+50h] [xbp-90h] BYREF
  _QWORD v8[2]; // [xsp+60h] [xbp-80h] BYREF
  _QWORD v9[2]; // [xsp+70h] [xbp-70h] BYREF
  _QWORD v10[2]; // [xsp+80h] [xbp-60h] BYREF
  _QWORD v11[2]; // [xsp+90h] [xbp-50h] BYREF
  _QWORD v12[2]; // [xsp+A0h] [xbp-40h] BYREF
  _BYTE v13[16]; // [xsp+B0h] [xbp-30h] BYREF

  String::String(v13, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14818);
  operator+("Ljava/lang/String;", v13, v12);
  String::~String(v13);
  operator+("Z", v12, v11);
  String::~String(v12);
  operator+("Z", v11, v10);
  String::~String(v11);
  operator+("Z", v10, v9);
  String::~String(v10);
  operator+("Ljava/lang/String;", v9, v8);
  String::~String(v9);
  operator+("Ljava/lang/String;", v8, v7);
  String::~String(v8);
  operator+("Ljava/lang/String;", v7, v6);
  String::~String(v7);
  operator+("Ljava/lang/String;", v6, v5);
  String::~String(v6);
  operator+("Ljava/lang/String;", v5, v4);
  String::~String(v5);
  operator+("Z", v4, v3);
  String::~String(v4);
  operator+("Z", v3, v2);
  String::~String(v3);
  operator+("J", v2, a1);
  String::~String(v2);
}
