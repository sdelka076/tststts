//
// Group: std__function__funcShaderloadcharconstcharconstcharconstint_0stdallocatorShaderl
// Total functions: 5
//

//----- (00000000001A29C8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Shader::load(char const*,char const*,char const**,int)::$_0,std::allocator<Shader::load(char const*,char const*,char const**,int)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  unsigned int *v1; // x20
  __int64 result; // x0

  v1 = *(a1 + 8);
  String::operator=(s_tempErrorLog, "-");
  result = ShaderUtility::loadShader(35633, **(a1 + 16));
  v1[1] = result;
  if ( result )
  {
    result = ShaderUtility::loadShader(35632, **(a1 + 24));
    v1[2] = result;
    if ( result )
    {
      result = ShaderUtility::createProgram(v1, v1[1], result, **(a1 + 40), **(a1 + 48));
      **(a1 + 32) = result & 1;
    }
  }
  return result;
}
// 11F6598: using guessed type int s_tempErrorLog[4];

//----- (0000000000420918) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Shader::load(char const*,char const*,char const**,int)::$_0,std::allocator<Shader::load(char const*,char const*,char const**,int)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Shader::load(char const*,char const*,char const**,int)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000053A164) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Shader::load(char const*,char const*,char const**,int)::$_0,std::allocator<Shader::load(char const*,char const*,char const**,int)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN6Shader4loadEPKcS1_PS1_iE3__0;
}
// D34D58: using guessed type _UNKNOWN *ZTIZN6Shader4loadEPKcS1_PS1_iE3__0;

//----- (0000000000575C90) ----------------------------------------------------
long double __fastcall std::__function::__func<Shader::load(char const*,char const*,char const**,int)::$_0,std::allocator<Shader::load(char const*,char const*,char const**,int)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2

  *a2 = off_D457B0;
  result = *(a1 + 40);
  v3 = *(a1 + 24);
  v4 = *(a1 + 8);
  *(a2 + 40) = result;
  *(a2 + 24) = v3;
  *(a2 + 8) = v4;
  return result;
}
// D457B0: using guessed type __int64 (__fastcall *off_D457B0[9])();

//----- (000000000086B808) ----------------------------------------------------
long double __fastcall std::__function::__func<Shader::load(char const*,char const*,char const**,int)::$_0,std::allocator<Shader::load(char const*,char const*,char const**,int)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2

  v2 = ___Znwm(0x38u);
  *v2 = off_D457B0;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  v5 = *(a1 + 40);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  *(v2 + 40) = v5;
  return result;
}
// D457B0: using guessed type __int64 (__fastcall *off_D457B0[9])();
