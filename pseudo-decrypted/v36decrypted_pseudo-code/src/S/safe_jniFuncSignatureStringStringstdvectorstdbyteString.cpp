//
// Group: safe_jniFuncSignatureStringStringstdvectorstdbyteString
// Total functions: 1
//

//----- (0000000000985C9C) ----------------------------------------------------
void __usercall safe_jni::FuncSignature<String,String,std::vector<std::byte>,String>::toString(_QWORD *a1@<X8>)
{
  char *v2; // x20
  _QWORD v3[2]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v4[2]; // [xsp+10h] [xbp-50h] BYREF
  _QWORD v5[2]; // [xsp+20h] [xbp-40h] BYREF
  _BYTE v6[16]; // [xsp+30h] [xbp-30h] BYREF

  v2 = safe_jni::Convert<std::vector<std::byte>,void>::Sig();
  String::String(v6, &str_18_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15170);
  operator+("Ljava/lang/String;", v6, v5);
  String::~String(v6);
  operator+(v2, v5, v4);
  String::~String(v5);
  operator+("Ljava/lang/String;", v4, v3);
  String::~String(v4);
  operator+("Ljava/lang/String;", v3, a1);
  String::~String(v3);
}
