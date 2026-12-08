//
// Group: titan
// Total functions: 1
//

//----- (000000000043B604) ----------------------------------------------------
void titan::registerJavaNativeFunction()
{
  JNIEnv *JniEnvEv; // x19
  __int64 i; // x22
  __int64 v2; // x20
  _OWORD v3[13]; // [xsp+0h] [xbp-CB0h] BYREF
  _QWORD v4[372]; // [xsp+D0h] [xbp-BE0h] BYREF

  __memcpy(
    v4,
    const__ZN5titan26registerJavaNativeFunctionEv_nativeMethods_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14920,
    sizeof(v4));
  v3[10] = *&off_D66010;
  v3[11] = *&off_D66020;
  v3[8] = *&off_D65FF0;
  v3[9] = *&off_D66000;
  v3[12] = *&off_D66030;
  v3[6] = *&off_D65FD0;
  v3[7] = *&off_D65FE0;
  v3[4] = *&off_D65FB0;
  v3[5] = *&off_D65FC0;
  v3[3] = *&off_D65FA0;
  v3[1] = *&off_D65F80;
  v3[2] = *&off_D65F90;
  v3[0] = *&const__ZN5titan26registerJavaNativeFunctionEv_nativeMethodsRegistrations_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14921;
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  for ( i = 0; i != 13; ++i )
  {
    v2 = JniEnvEv->functions->FindClass(JniEnvEv, *&v3[i]);
    ___ZN8safe_jni15checkExceptionsEb(0);
    if ( v2 )
    {
      JniEnvEv->functions->RegisterNatives(JniEnvEv, v2, &v4[3 * SDWORD2(v3[i])], HIDWORD(v3[i]));
      ___ZN8safe_jni15checkExceptionsEb(0);
    }
  }
}
// D65F70: using guessed type char *const__ZN5titan26registerJavaNativeFunctionEv_nativeMethodsRegistrations_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14921;
// D65F80: using guessed type char *;
// D65F90: using guessed type char *off_D65F90;
// D65FA0: using guessed type char *off_D65FA0;
// D65FB0: using guessed type char *off_D65FB0;
// D65FC0: using guessed type char *off_D65FC0;
// D65FD0: using guessed type char *off_D65FD0;
// D65FE0: using guessed type char *off_D65FE0;
// D65FF0: using guessed type char *off_D65FF0;
// D66000: using guessed type char *off_D66000;
// D66010: using guessed type char *off_D66010;
// D66020: using guessed type char *off_D66020;
// D66030: using guessed type char *off_D66030;
// D69378: using guessed type char *const__ZN5titan26registerJavaNativeFunctionEv_nativeMethods_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14920[2];
