//
// Group: std__function__funcGLImageupdateSubImageunsignedcharconstintintint_9stdallocator
// Total functions: 5
//

//----- (000000000029020C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9,std::allocator<GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9>,void ()(void)>::operator()(
        __int64 a1)
{
  return GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9::operator()(a1 + 8);
}

//----- (00000000003FD2AC) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9,std::allocator<GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2
  __int128 v6; // q3

  v2 = ___Znwm(0x48u);
  *v2 = off_D6D148;
  result = *(a1 + 8);
  v4 = *(a1 + 56);
  v5 = *(a1 + 40);
  v6 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 56) = v4;
  *(v2 + 40) = v5;
  *(v2 + 24) = v6;
  return result;
}
// D6D148: using guessed type __int64 (__fastcall *off_D6D148[9])();

//----- (000000000059D360) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9,std::allocator<GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2
  __int128 v5; // q3

  *a2 = off_D6D148;
  result = *(a1 + 56);
  v3 = *(a1 + 40);
  v4 = *(a1 + 24);
  v5 = *(a1 + 8);
  *(a2 + 56) = result;
  *(a2 + 40) = v3;
  *(a2 + 24) = v4;
  *(a2 + 8) = v5;
  return result;
}
// D6D148: using guessed type __int64 (__fastcall *off_D6D148[9])();

//----- (00000000008C94DC) ----------------------------------------------------
_UNKNOWN **std::__function::__func<GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9,std::allocator<GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9>,void ()(void)>::target_type()
{
  return &ZTIZN7GLImage14updateSubImageEPKhiiiE3__9;
}
// D75848: using guessed type _UNKNOWN *ZTIZN7GLImage14updateSubImageEPKhiiiE3__9;

//----- (0000000000941808) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9,std::allocator<GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9 )
    return a1 + 8;
  else
    return 0;
}
