//
// Group: safe_jniFuncSignatureStringStringStringstdvectorstdbyteintStringStringString
// Total functions: 1
//

//----- (0000000000A058F0) ----------------------------------------------------
void __usercall safe_jni::FuncSignature<String,String,String,std::vector<std::byte>,int,String,String,String>::toString(
        _QWORD *a1@<X8>)
{
  char *v2; // x21
  _QWORD v3[2]; // [xsp+0h] [xbp-A0h] BYREF
  _QWORD v4[2]; // [xsp+10h] [xbp-90h] BYREF
  _QWORD v5[2]; // [xsp+20h] [xbp-80h] BYREF
  _QWORD v6[2]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD v7[2]; // [xsp+40h] [xbp-60h] BYREF
  _QWORD v8[2]; // [xsp+50h] [xbp-50h] BYREF
  _QWORD v9[2]; // [xsp+60h] [xbp-40h] BYREF
  _BYTE v10[16]; // [xsp+70h] [xbp-30h] BYREF

  v2 = safe_jni::Convert<std::vector<std::byte>,void>::Sig();
  String::String(v10, &str_18_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15170);
  operator+("Ljava/lang/String;", v10, v9);
  String::~String(v10);
  operator+("Ljava/lang/String;", v9, v8);
  String::~String(v9);
  operator+("Ljava/lang/String;", v8, v7);
  String::~String(v8);
  operator+("I", v7, v6);
  String::~String(v7);
  operator+(v2, v6, v5);
  String::~String(v6);
  operator+("Ljava/lang/String;", v5, v4);
  String::~String(v5);
  operator+("Ljava/lang/String;", v4, v3);
  String::~String(v4);
  operator+("Ljava/lang/String;", v3, a1);
  String::~String(v3);
}
