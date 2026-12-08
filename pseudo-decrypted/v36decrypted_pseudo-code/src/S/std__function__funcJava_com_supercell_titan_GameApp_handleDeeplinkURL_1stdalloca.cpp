//
// Group: std__function__funcJava_com_supercell_titan_GameApp_handleDeeplinkURL_1stdalloca
// Total functions: 9
//

//----- (00000000001954B0) ----------------------------------------------------
char *__fastcall std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D6D030;
  return String::String((a2 + 1), a1 + 8);
}
// D6D030: using guessed type __int64 (__fastcall *off_D6D030[9])();

//----- (000000000045FCE8) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D6D030;
  String::~String((a1 + 1));
}
// D6D030: using guessed type __int64 (__fastcall *off_D6D030[9])();

//----- (000000000053DF44) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 8);
  ___ZdlPv(a1);
}

//----- (00000000005F6BFC) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D6D030;
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D6D030: using guessed type __int64 (__fastcall *off_D6D030[9])();

//----- (0000000000668948) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x18u);
  *v2 = off_D6D030;
  String::String((v2 + 1), a1 + 8);
  return v2;
}
// D6D030: using guessed type __int64 (__fastcall *off_D6D030[9])();

//----- (00000000006918B8) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 *v1; // x19
  _DWORD v3[4]; // [xsp+0h] [xbp-30h] BYREF

  v1 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v1 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v1);
    AndroidMain::s_instance = v1;
  }
  String::String(v3, &str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14525);
  AndroidMain::handleURL(v1, a1 + 8, v3);
  String::~String(v3);
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;

//----- (00000000007251EC) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 8);
}

//----- (00000000008CFE00) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000090AEC4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_1>,void ()(void)>::target_type()
{
  return &ZTIZ50Java_com_supercell_titan_GameApp_handleDeeplinkURLE3__1;
}
// D27168: using guessed type _UNKNOWN *ZTIZ50Java_com_supercell_titan_GameApp_handleDeeplinkURLE3__1;
