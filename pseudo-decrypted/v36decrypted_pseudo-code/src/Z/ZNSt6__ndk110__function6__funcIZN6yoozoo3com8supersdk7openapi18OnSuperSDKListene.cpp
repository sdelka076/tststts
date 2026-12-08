//
// Group: ZNSt6__ndk110__function6__funcIZN6yoozoo3com8supersdk7openapi18OnSuperSDKListene
// Total functions: 1
//

//----- (0000000000A77D5C) ----------------------------------------------------
void __fastcall __ZNSt6__ndk110__function6__funcIZN6yoozoo3com8supersdk7openapi18OnSuperSDKListener6invokeEP10_jmethodIDP13_jobjectArrayE3__0NS_9allocatorISB_EEFvRN8safe_jni5ProxyE6StringSH_SH_EEclESG_OSH_SK_SK_(
        std::__function::__func<(lambda at _home_jenkins_agent_workspace_stage_titan_client_libs_yoozoo-android_src_main_cpp_generated_onsupersdklistener_cpp:11:70),std::allocator<(lambda at _home_jenkins_agent_workspace_stage_titan_client_libs_yoozoo-android_src_main_cpp_generated_onsupersdklistener_cpp:11:70)>,void (safe_jni::Proxy &,String,String,String)> *this,
        safe_jni::Proxy *__arg,
        String *a3,
        String *a4,
        String *a5)
{
  _BYTE v8[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v10[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+48h] [xbp-48h] BYREF
  _BYTE v13[16]; // [xsp+58h] [xbp-38h] BYREF
  __int64 v14; // [xsp+68h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, a3);
  String::String(v9, a4);
  String::String(v8, a5);
  String::String(v13, v10);
  String::String(v12, v9);
  String::String(v11, v8);
  (*(__arg[-2]._vptr$Proxy + 3))(__arg - 2, v13, v12, v11);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  String::~String(v8);
  String::~String(v9);
  String::~String(v10);
}
