//
// Group: Debugger
// Total functions: 18
//

//----- (00000000001B6DC8) ----------------------------------------------------
__int64 Debugger::getMemoryWarningCount()
{
  return Debugger::memoryWarningCount;
}
// 11F63E8: using guessed type int Debugger::memoryWarningCount;

//----- (00000000001CDB80) ----------------------------------------------------
__int64 __fastcall Debugger::setDebugHud(__int64 result)
{
  Debugger::sm_pDebugHud = result;
  return result;
}
// 11F8028: using guessed type __int64 Debugger::sm_pDebugHud;

//----- (0000000000254E64) ----------------------------------------------------
void Debugger::warning()
{
  __int64 v0; // x20
  char *v1; // x19
  const char *v2[2]; // [xsp+0h] [xbp-50h] BYREF
  __int64 v3; // [xsp+10h] [xbp-40h] BYREF
  __int64 v4; // [xsp+20h] [xbp-30h] BYREF
  char *v5; // [xsp+28h] [xbp-28h] BYREF
  _QWORD v6[2]; // [xsp+30h] [xbp-20h] BYREF

  String::String(v6);
  getDebuggerStacktrace(1, &v3);
  String::~String(v6);
  String::format(&v4, "%s (%s)", v2[0], v2[1]);
  String::~String(&v3);
  v0 = Debugger::sm_pDebugHud;
  if ( SHIDWORD(v4) >= 8 )
    v1 = v5;
  else
    v1 = &v5;
  ++Debugger::warningCount;
  if ( Debugger::sm_pDebugHud )
  {
    String::String(v2, v1);
    (*(*v0 + 16LL))(v0, v2, 4294967040LL);
    String::~String(v2);
  }
  __printf("%s%s%s", "[warning] ", v1, "\n");
  if ( Debugger::s_contentValidationMode )
    __fflush(&_sF + 1);
  String::~String(&v4);
}
// 11F69C8: using guessed type int Debugger::warningCount;
// 11F8028: using guessed type __int64 Debugger::sm_pDebugHud;
// 11FBD58: using guessed type char Debugger::s_contentValidationMode;

//----- (0000000000259B44) ----------------------------------------------------
void __usercall Debugger::getMiniStacktrace(_QWORD *a1@<X8>)
{
  _QWORD v2[2]; // [xsp+0h] [xbp-20h] BYREF

  String::String(v2);
  getDebuggerStacktrace(1, a1);
  String::~String(v2);
}

//----- (00000000004527E8) ----------------------------------------------------
__int64 __fastcall Debugger::enableContentValidationMode(__int64 result)
{
  Debugger::s_contentValidationMode = result & 1;
  return result;
}
// 11FBD58: using guessed type char Debugger::s_contentValidationMode;

//----- (0000000000466A30) ----------------------------------------------------
__int64 Debugger::isUrlValidationMode()
{
  return Debugger::s_urlValidationMode;
}
// 11FF974: using guessed type char Debugger::s_urlValidationMode;

//----- (0000000000503EC8) ----------------------------------------------------
__int64 Debugger::isContentValidationMode()
{
  return Debugger::s_contentValidationMode;
}
// 11FBD58: using guessed type char Debugger::s_contentValidationMode;

//----- (0000000000569B9C) ----------------------------------------------------
void __fastcall Debugger::error(char *a1)
{
  __int64 v2; // x20
  _QWORD v3[2]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v4[16]; // [xsp+10h] [xbp-20h] BYREF

  ++Debugger::errorCount;
  __printf("%s%s%s", "[ERROR] ", a1, "\n");
  if ( Debugger::s_contentValidationMode )
    __fflush(&_sF + 1);
  v2 = Debugger::sm_pDebugHud;
  if ( Debugger::sm_pDebugHud )
  {
    String::String(v4, a1);
    (*(*v2 + 16LL))(v2, v4, 4294901760LL);
    String::~String(v4);
  }
  String::String(v3);
  String::~String(v3);
}
// 11F7918: using guessed type int Debugger::errorCount;
// 11F8028: using guessed type __int64 Debugger::sm_pDebugHud;
// 11FBD58: using guessed type char Debugger::s_contentValidationMode;

//----- (000000000058C478) ----------------------------------------------------
void Debugger::warning()
{
  Debugger::warning();
}

//----- (000000000058C814) ----------------------------------------------------
__int64 Debugger::getDebugHud()
{
  return Debugger::sm_pDebugHud;
}
// 11F8028: using guessed type __int64 Debugger::sm_pDebugHud;

//----- (000000000062FFC0) ----------------------------------------------------
__int64 Debugger::getWarningCount()
{
  return Debugger::warningCount;
}
// 11F69C8: using guessed type int Debugger::warningCount;

//----- (0000000000648828) ----------------------------------------------------
_QWORD *__usercall Debugger::getStoredLogs@<X0>(_QWORD *a1@<X8>)
{
  return String::String(a1);
}

//----- (000000000066CF30) ----------------------------------------------------
void __fastcall Debugger::error(__int64 a1)
{
  char *v1; // x0
  char *v2; // x8
  char *v3; // t1

  v3 = *(a1 + 8);
  v1 = (a1 + 8);
  v2 = v3;
  if ( *(v1 - 1) >= 8 )
    v1 = v2;
  Debugger::error(v1);
}

//----- (0000000000671E68) ----------------------------------------------------
__int64 Debugger::getErrorCount()
{
  return Debugger::errorCount;
}
// 11F7918: using guessed type int Debugger::errorCount;

//----- (00000000006CA3C8) ----------------------------------------------------
__int64 __fastcall Debugger::memoryWarning(char *a1)
{
  __int64 v1; // x20
  __int64 result; // x0
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  v1 = Debugger::sm_pDebugHud;
  ++Debugger::memoryWarningCount;
  if ( Debugger::sm_pDebugHud )
  {
    String::String(v4, a1);
    (*(*v1 + 16LL))(v1, v4, 4294967040LL);
    String::~String(v4);
  }
  result = __printf("%s%s%s", "[memory warning] ", a1, "\n");
  if ( Debugger::s_contentValidationMode )
    return __fflush(&_sF + 1);
  return result;
}
// 11F63E8: using guessed type int Debugger::memoryWarningCount;
// 11F8028: using guessed type __int64 Debugger::sm_pDebugHud;
// 11FBD58: using guessed type char Debugger::s_contentValidationMode;

//----- (00000000006ED9C0) ----------------------------------------------------
void __fastcall Debugger::print(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 *v3; // x21
  _QWORD v4[2]; // [xsp+0h] [xbp-80h] BYREF
  __int64 v5; // [xsp+10h] [xbp-70h] BYREF
  int v6; // [xsp+20h] [xbp-60h] BYREF
  _QWORD v7[2]; // [xsp+30h] [xbp-50h] BYREF
  int v8; // [xsp+44h] [xbp-3Ch] BYREF
  int *v9; // [xsp+58h] [xbp-28h] BYREF

  v1 = atomic_load(&`guard variable for'Debugger::print(void *,String const&)::mtx);
  if ( (v1 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'Debugger::print(void *,String const&)::mtx) )
  {
    ____cxa_atexit(&__ZNSt6__ndk15mutexD1Ev, &Debugger::print(void *,String const&)::mtx, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'Debugger::print(void *,String const&)::mtx);
  }
  v8 = thread_index();
  ___ZNSt6__ndk15mutex4lockEv(&Debugger::print(void *,String const&)::mtx);
  v9 = &v8;
  v3 = std::__hash_table<std::__hash_value_type<int,log_context>,std::__unordered_map_hasher<int,std::__hash_value_type<int,log_context>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,log_context>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,log_context>>>::__emplace_unique_key_args<int,std::piecewise_construct_t const&,std::tuple<int const&>,std::tuple<>>(
         &thread_log_context,
         &v8,
         &ZNSt6__ndk1L19piecewise_constructE_11486,
         &v9);
  ___ZNSt6__ndk15mutex6unlockEv(&Debugger::print(void *,String const&)::mtx);
  if ( v3[4] != a1 )
  {
    String::operator=((v3 + 5), &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12813);
    DebugObjects::getFullName(&DebugObjects::sm_appObjects, a1, &v6);
    String::format(v7, "\x1B[01;30m[thrd=%d][%s]\x1B[0m", LODWORD(v4[0]), v4[1]);
    String::~String(v7);
    String::~String(&v6);
  }
  String::format(&v5, "\x1B[01;30m[thrd=%d]\x1B[0m%s");
  *(v3 + 14) = 0;
  String::format(v4, "\t%s ");
  String::~String(v4);
  *(v3 + 6) = v8;
  String::operator=((v3 + 5), &v5);
  v3[4] = a1;
  String::~String(&v5);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F32C8: using guessed type char `guard variable for'Debugger::print(void *,String const&)::mtx;
// 11F4BF8: using guessed type std::mutex Debugger::print(void *,String const&)::mtx;
// 11F6E30: using guessed type __int128 thread_log_context;
// 11F9990: using guessed type __int128 DebugObjects::sm_appObjects;
// 1215DC0: using guessed type void (*__ZNSt6__ndk15mutexD1Ev)(std::mutex *__hidden this);

//----- (00000000008975C8) ----------------------------------------------------
__int64 __fastcall Debugger::enableUrlValidationMode(__int64 result)
{
  Debugger::s_urlValidationMode = result & 1;
  return result;
}
// 11FF974: using guessed type char Debugger::s_urlValidationMode;

//----- (0000000000903478) ----------------------------------------------------
void Debugger::resetCounters()
{
  Debugger::memoryWarningCount = 0;
  Debugger::warningCount = 0;
  Debugger::errorCount = 0;
}
// 11F63E8: using guessed type int Debugger::memoryWarningCount;
// 11F69C8: using guessed type int Debugger::warningCount;
// 11F7918: using guessed type int Debugger::errorCount;
