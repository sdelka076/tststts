//
// Group: std__function__funcApplicationprepareAttributionMessagevoid_3stdallocatorApplica
// Total functions: 5
//

//----- (00000000005C532C) ----------------------------------------------------
bool std::__function::__func<Application::prepareAttributionMessage(void)::$_3,std::allocator<Application::prepareAttributionMessage(void)::$_3>,bool ()(void)>::operator()()
{
  __int64 v2; // x8
  __int64 v3; // [xsp+8h] [xbp-28h] BYREF
  __int64 v4; // [xsp+10h] [xbp-20h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h] BYREF
  __int64 v6; // [xsp+28h] [xbp-8h] BYREF

  if ( Application::prepareAttributionMessage(void)::$_3::operator() const(void)::timeout++ > 599 )
    return 1;
  v6 = 0;
  if ( std::__assoc_sub_state::wait_for<long long,std::ratio<1l,1000l>>(*Application::m_pAttributionFutures, &v6) )
    return 0;
  v5 = 0;
  if ( std::__assoc_sub_state::wait_for<long long,std::ratio<1l,1000l>>(*(Application::m_pAttributionFutures + 8), &v5) )
    return 0;
  v2 = Application::m_pAttributionFutures;
  if ( !*(Application::m_pAttributionFutures + 16) )
  {
LABEL_10:
    v3 = 0;
    return std::__assoc_sub_state::wait_for<long long,std::ratio<1l,1000l>>(*(v2 + 32), &v3) == 0;
  }
  v4 = 0;
  if ( !std::__assoc_sub_state::wait_for<long long,std::ratio<1l,1000l>>(
          *(Application::m_pAttributionFutures + 24),
          &v4) )
  {
    v2 = Application::m_pAttributionFutures;
    goto LABEL_10;
  }
  return 0;
}
// 11F6450: using guessed type int Application::prepareAttributionMessage(void)::$_3::operator() const(void)::timeout;
// 11F6A50: using guessed type __int64 Application::m_pAttributionFutures;

//----- (000000000069EE5C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Application::prepareAttributionMessage(void)::$_3,std::allocator<Application::prepareAttributionMessage(void)::$_3>,bool ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Application::prepareAttributionMessage(void)::$_3 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000007BBC20) ----------------------------------------------------
void __fastcall std::__function::__func<Application::prepareAttributionMessage(void)::$_3,std::allocator<Application::prepareAttributionMessage(void)::$_3>,bool ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D49818;
}
// D49818: using guessed type __int64 (__fastcall *off_D49818[9])();

//----- (00000000008AAD5C) ----------------------------------------------------
_QWORD *std::__function::__func<Application::prepareAttributionMessage(void)::$_3,std::allocator<Application::prepareAttributionMessage(void)::$_3>,bool ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D49818;
  return result;
}
// D49818: using guessed type __int64 (__fastcall *off_D49818[9])();

//----- (000000000090F84C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Application::prepareAttributionMessage(void)::$_3,std::allocator<Application::prepareAttributionMessage(void)::$_3>,bool ()(void)>::target_type()
{
  return &ZTIZN11Application25prepareAttributionMessageEvE3__3;
}
// D5B6A8: using guessed type _UNKNOWN *ZTIZN11Application25prepareAttributionMessageEvE3__3;
