//
// Group: wrapStr
// Total functions: 1
//

//----- (0000000000672420) ----------------------------------------------------
void __usercall wrapStr(__int64 a1@<X0>, yoozoo::java::lang::Object *a2@<X8>)
{
  JNIEnv *JniEnvEv; // x0
  char *v4; // x1
  _jobject *v5; // x0
  _BYTE v6[4]; // [xsp+8h] [xbp-38h] BYREF
  int v7; // [xsp+Ch] [xbp-34h]
  _QWORD v8[2]; // [xsp+10h] [xbp-30h] BYREF

  v8[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v6, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v7 >= 8 )
    v4 = v8[0];
  else
    v4 = v8;
  v5 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v4);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(a2, v5);
  String::~String(v6);
}
