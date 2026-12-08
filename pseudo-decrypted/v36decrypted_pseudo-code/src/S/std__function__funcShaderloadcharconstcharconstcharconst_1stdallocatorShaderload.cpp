//
// Group: std__function__funcShaderloadcharconstcharconstcharconst_1stdallocatorShaderload
// Total functions: 5
//

//----- (00000000001A87B8) ----------------------------------------------------
long double __fastcall std::__function::__func<Shader::load(char const*,char const*,char const*)::$_1,std::allocator<Shader::load(char const*,char const*,char const*)::$_1>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1

  *a2 = off_D61708;
  result = *(a1 + 24);
  v3 = *(a1 + 8);
  *(a2 + 24) = result;
  *(a2 + 8) = v3;
  return result;
}
// D61708: using guessed type __int64 (__fastcall *off_D61708[9])();

//----- (000000000035CBD8) ----------------------------------------------------
long double __fastcall std::__function::__func<Shader::load(char const*,char const*,char const*)::$_1,std::allocator<Shader::load(char const*,char const*,char const*)::$_1>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1

  v2 = ___Znwm(0x28u);
  *v2 = off_D61708;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  return result;
}
// D61708: using guessed type __int64 (__fastcall *off_D61708[9])();

//----- (00000000006A9660) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Shader::load(char const*,char const*,char const*)::$_1,std::allocator<Shader::load(char const*,char const*,char const*)::$_1>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Shader::load(char const*,char const*,char const*)::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000878C30) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Shader::load(char const*,char const*,char const*)::$_1,std::allocator<Shader::load(char const*,char const*,char const*)::$_1>,void ()(void)>::target_type()
{
  return &ZTIZN6Shader4loadEPKcS1_S1_E3__1;
}
// D36570: using guessed type _UNKNOWN *ZTIZN6Shader4loadEPKcS1_S1_E3__1;

//----- (00000000008975A4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Shader::load(char const*,char const*,char const*)::$_1,std::allocator<Shader::load(char const*,char const*,char const*)::$_1>,void ()(void)>::operator()(
        __int64 a1)
{
  return Shader::load(char const*,char const*,char const*)::$_1::operator()((a1 + 8));
}
