//
// Group: Java_com_supercell_titan_GoogleServiceClient_updateNativeInstance
// Total functions: 1
//

//----- (00000000002D1704) ----------------------------------------------------
JNIEnv *__fastcall Java_com_supercell_titan_GoogleServiceClient_updateNativeInstance(
        __int64 a1,
        __int64 a2,
        _jobject *a3)
{
  _QWORD *v4; // x19
  JNIEnv *result; // x0
  JNIEnv *v6; // x20

  v4 = ___Znwm(0x10u);
  titan::com::supercell::titan::GoogleServiceClient::GoogleServiceClient(v4, a3);
  g_googleService = v4;
  result = ___ZN8safe_jni9GetJniEnvEv();
  if ( v4[1] )
  {
    v6 = result;
    result = (result->functions->GetObjectRefType)(result);
    if ( result != 2 )
    {
      result = v6->functions->NewGlobalRef(v6, v4[1]);
      v4[1] = result;
    }
  }
  return result;
}
// 11F66B8: using guessed type __int64 g_googleService;
