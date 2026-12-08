//
// Group: isTencentLoggedIn
// Total functions: 1
//

//----- (0000000000658F48) ----------------------------------------------------
bool isTencentLoggedIn()
{
  _BOOL8 result; // x0

  result = 0;
  if ( g_tencentOpenId )
  {
    if ( g_tencentToken )
      return g_tencentPlatform != 0;
  }
  return result;
}
// 11F6428: using guessed type int g_tencentOpenId;
// 11F68F8: using guessed type int g_tencentToken;
// 11FD600: using guessed type int g_tencentPlatform;
