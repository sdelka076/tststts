//
// Group: std__function__funcscMultithreadedLoadingManagerinitResourceThreadvoid_2stdalloc
// Total functions: 5
//

//----- (0000000000509A00) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scMultithreadedLoadingManager::initResourceThread(void)::$_2,std::allocator<scMultithreadedLoadingManager::initResourceThread(void)::$_2>,void ()(void)>::operator()(
        __int64 a1)
{
  std::mutex *v1; // x19
  __int64 v2; // x21
  __int64 ResourceContext; // x0
  __int64 v5; // x0

  v1 = *(a1 + 24);
  v2 = *(a1 + 8);
  ___ZNSt6__ndk15mutex4lockEv(v1);
  ResourceContext = scMultithreadedLoadingManager::getResourceContext(v2);
  v5 = OpenGLContext::create(ResourceContext);
  if ( ((*(*v5 + 16LL))(v5) & 1) != 0 )
  {
    *(v2 + 224) = 1;
  }
  else
  {
    Debugger::warning();
    *v2 = 0;
    *(v2 + 8) = 0;
  }
  ___ZNSt6__ndk118condition_variable10notify_allEv(*(a1 + 16));
  return ___ZNSt6__ndk15mutex6unlockEv(v1);
}

//----- (00000000005FF3CC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scMultithreadedLoadingManager::initResourceThread(void)::$_2,std::allocator<scMultithreadedLoadingManager::initResourceThread(void)::$_2>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'scMultithreadedLoadingManager::initResourceThread(void)::$_2 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000006D0598) ----------------------------------------------------
long double __fastcall std::__function::__func<scMultithreadedLoadingManager::initResourceThread(void)::$_2,std::allocator<scMultithreadedLoadingManager::initResourceThread(void)::$_2>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int64 v4; // x8

  v2 = ___Znwm(0x20u);
  *v2 = off_D634F8;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  return result;
}
// D634F8: using guessed type __int64 (__fastcall *off_D634F8[9])();

//----- (0000000000915234) ----------------------------------------------------
long double __fastcall std::__function::__func<scMultithreadedLoadingManager::initResourceThread(void)::$_2,std::allocator<scMultithreadedLoadingManager::initResourceThread(void)::$_2>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D634F8;
  result = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *(a2 + 8) = result;
  return result;
}
// D634F8: using guessed type __int64 (__fastcall *off_D634F8[9])();

//----- (0000000000947A38) ----------------------------------------------------
_UNKNOWN **std::__function::__func<scMultithreadedLoadingManager::initResourceThread(void)::$_2,std::allocator<scMultithreadedLoadingManager::initResourceThread(void)::$_2>,void ()(void)>::target_type()
{
  return &ZTIZN29scMultithreadedLoadingManager18initResourceThreadEvE3__2;
}
// D3E070: using guessed type _UNKNOWN *ZTIZN29scMultithreadedLoadingManager18initResourceThreadEvE3__2;
