//
// Group: std__function__funcGLImageupdateSubImagecharconstintintintintintint_10stdallocat
// Total functions: 5
//

//----- (0000000000284F0C) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::updateSubImage(char const*,int,int,int,int,int,int)::$_10,std::allocator<GLImage::updateSubImage(char const*,int,int,int,int,int,int)::$_10>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2
  __int128 v6; // q3

  v2 = ___Znwm(0x48u);
  *v2 = off_D31D78;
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
// D31D78: using guessed type __int64 (__fastcall *off_D31D78[9])();

//----- (00000000004043F0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::updateSubImage(char const*,int,int,int,int,int,int)::$_10,std::allocator<GLImage::updateSubImage(char const*,int,int,int,int,int,int)::$_10>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'GLImage::updateSubImage(char const*,int,int,int,int,int,int)::$_10 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000593EC8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<GLImage::updateSubImage(char const*,int,int,int,int,int,int)::$_10,std::allocator<GLImage::updateSubImage(char const*,int,int,int,int,int,int)::$_10>,void ()(void)>::target_type()
{
  return &ZTIZN7GLImage14updateSubImageEPKciiiiiiE4__10;
}
// D286A0: using guessed type _UNKNOWN *ZTIZN7GLImage14updateSubImageEPKciiiiiiE4__10;

//----- (000000000059F708) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::updateSubImage(char const*,int,int,int,int,int,int)::$_10,std::allocator<GLImage::updateSubImage(char const*,int,int,int,int,int,int)::$_10>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x6
  __int64 v4; // x8
  __int64 v5; // x4
  char v6; // w9
  char v7; // w9
  __int64 v8; // x1
  __int64 v10; // x0

  v1 = *(a1 + 8);
  __glBindTexture(3553, *(v1 + 12));
  DebugPerformanceHud::incrementValue(3, 1);
  v3 = *(v1 + 16);
  v4 = **(a1 + 16);
  v5 = **(a1 + 24);
  if ( !v4 )
    goto LABEL_23;
  if ( **(a1 + 32) != 5121 )
    goto LABEL_9;
  if ( v3 > 6409 )
  {
    if ( v3 != 6410 && v3 != 33319 )
    {
LABEL_24:
      v6 = 1;
      goto LABEL_10;
    }
LABEL_9:
    v6 = 2;
    goto LABEL_10;
  }
  if ( v3 != 6407 )
  {
    if ( v3 == 6408 )
    {
      v6 = 4;
      goto LABEL_10;
    }
    goto LABEL_24;
  }
  v6 = 3;
LABEL_10:
  v7 = v6 * v5;
  if ( (v4 & 7) != 0 || (v7 & 7) != 0 )
  {
    if ( (v4 & 3) != 0 || (v7 & 3) != 0 )
    {
      if ( (v7 & 1) == 0 && (**(a1 + 16) & 1LL) == 0 )
        v8 = 2;
      else
        v8 = 1;
    }
    else
    {
      v8 = 4;
    }
  }
  else
  {
    v8 = 8;
  }
  __glPixelStorei(3317, v8);
  v3 = *(v1 + 16);
  v5 = **(a1 + 24);
  v4 = **(a1 + 16);
LABEL_23:
  __glTexSubImage2D(3553, **(a1 + 40), **(a1 + 48), **(a1 + 56), v5, **(a1 + 64), v3, **(a1 + 32), v4);
  v10 = DebugPerformanceHud::incrementValue(6, 1);
  return __glFlush(v10);
}
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);

//----- (00000000007B785C) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::updateSubImage(char const*,int,int,int,int,int,int)::$_10,std::allocator<GLImage::updateSubImage(char const*,int,int,int,int,int,int)::$_10>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2
  __int128 v5; // q3

  *a2 = off_D31D78;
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
// D31D78: using guessed type __int64 (__fastcall *off_D31D78[9])();
