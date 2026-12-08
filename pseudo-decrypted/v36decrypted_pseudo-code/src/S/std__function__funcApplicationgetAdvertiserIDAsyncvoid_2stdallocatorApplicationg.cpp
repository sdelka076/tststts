//
// Group: std__function__funcApplicationgetAdvertiserIDAsyncvoid_2stdallocatorApplicationg
// Total functions: 5
//

//----- (0000000000322B14) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Application::getAdvertiserIDAsync(void)::$_2,std::allocator<Application::getAdvertiserIDAsync(void)::$_2>,std::pair<bool,String> ()(void)>::target_type()
{
  return &ZTIZN11Application20getAdvertiserIDAsyncEvE3__2;
}
// D336C0: using guessed type _UNKNOWN *ZTIZN11Application20getAdvertiserIDAsyncEvE3__2;

//----- (000000000039D3CC) ----------------------------------------------------
void __fastcall std::__function::__func<Application::getAdvertiserIDAsync(void)::$_2,std::allocator<Application::getAdvertiserIDAsync(void)::$_2>,std::pair<bool,String> ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D44A10;
}
// D44A10: using guessed type __int64 (__fastcall *off_D44A10[9])();

//----- (00000000005C8A34) ----------------------------------------------------
void __usercall std::__function::__func<Application::getAdvertiserIDAsync(void)::$_2,std::allocator<Application::getAdvertiserIDAsync(void)::$_2>,std::pair<bool,String> ()(void)>::operator()(
        bool *a1@<X8>)
{
  bool AdvertiserTrackingEnabled; // w20
  _QWORD v3[2]; // [xsp+0h] [xbp-20h] BYREF

  AdvertiserTrackingEnabled = titan::com::supercell::titan::ApplicationUtil::getAdvertiserTrackingEnabled();
  titan::com::supercell::titan::ApplicationUtil::getAdvertiserIDBlocking(v3);
  *a1 = AdvertiserTrackingEnabled;
  String::String((a1 + 8), v3);
  String::~String(v3);
}

//----- (000000000074A9BC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Application::getAdvertiserIDAsync(void)::$_2,std::allocator<Application::getAdvertiserIDAsync(void)::$_2>,std::pair<bool,String> ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Application::getAdvertiserIDAsync(void)::$_2 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000008733F4) ----------------------------------------------------
_QWORD *std::__function::__func<Application::getAdvertiserIDAsync(void)::$_2,std::allocator<Application::getAdvertiserIDAsync(void)::$_2>,std::pair<bool,String> ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D44A10;
  return result;
}
// D44A10: using guessed type __int64 (__fastcall *off_D44A10[9])();
