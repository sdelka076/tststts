//
// Group: GoogleService
// Total functions: 10
//

//----- (00000000001AE160) ----------------------------------------------------
__int64 __fastcall GoogleService::setListener(__int64 result)
{
  __int64 v1; // x19
  char v2; // w20

  if ( g_pListener != result )
  {
    v1 = result;
    result = g_googleService;
    if ( g_googleService )
      result = titan::com::supercell::titan::GoogleServiceClient::isSignedIn(g_googleService);
    v2 = result & 1;
    g_pListener = v1;
    if ( v1 )
    {
      if ( (result & 1) != 0 )
      {
        result = (**v1)(v1);
      }
      else if ( g_wasPreviouslySignedIn )
      {
        result = (*(*v1 + 8LL))(v1);
      }
    }
    g_wasPreviouslySignedIn = v2;
  }
  return result;
}
// 11F66B8: using guessed type __int64 g_googleService;
// 11F6F18: using guessed type char g_wasPreviouslySignedIn;
// 11FBE70: using guessed type __int64 g_pListener;

//----- (000000000028F484) ----------------------------------------------------
void __fastcall GoogleService::unlockAchievement(_DWORD *a1)
{
  if ( g_googleService )
  {
    if ( *a1 )
      titan::com::supercell::titan::GoogleServiceClient::unlockAchievement(g_googleService, a1);
    else
      Debugger::warning();
  }
}
// 11F66B8: using guessed type __int64 g_googleService;

//----- (00000000002C69D8) ----------------------------------------------------
char *__usercall GoogleService::getPlayerDisplayName@<X0>(_QWORD *a1@<X8>)
{
  if ( g_googleService )
    return titan::com::supercell::titan::GoogleServiceClient::getPlayerDisplayName(g_googleService, a1);
  else
    return String::String(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14447);
}
// 11F66B8: using guessed type __int64 g_googleService;

//----- (000000000035CB68) ----------------------------------------------------
char *__usercall GoogleService::getAuthCode@<X0>(_QWORD *a1@<X8>)
{
  if ( g_googleService )
    return titan::com::supercell::titan::GoogleServiceClient::getAuthCode(g_googleService, a1);
  else
    return String::String(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14447);
}
// 11F66B8: using guessed type __int64 g_googleService;

//----- (00000000003F4D84) ----------------------------------------------------
void GoogleService::signOut()
{
  if ( g_googleService )
    titan::com::supercell::titan::GoogleServiceClient::forNative_signOut(g_googleService);
}
// 11F66B8: using guessed type __int64 g_googleService;

//----- (00000000003FC280) ----------------------------------------------------
void __fastcall GoogleService::signIn(char a1)
{
  if ( g_googleService )
    titan::com::supercell::titan::GoogleServiceClient::forNative_signIn(g_googleService, a1 & 1);
}
// 11F66B8: using guessed type __int64 g_googleService;

//----- (00000000004264D8) ----------------------------------------------------
__int64 GoogleService::isAvailable()
{
  __int64 result; // x0

  result = g_googleService;
  if ( g_googleService )
    return titan::com::supercell::titan::GoogleServiceClient::isAvailable(g_googleService);
  return result;
}
// 11F66B8: using guessed type __int64 g_googleService;

//----- (00000000004863D0) ----------------------------------------------------
__int64 GoogleService::isSignedIn()
{
  __int64 result; // x0

  result = g_googleService;
  if ( g_googleService )
    return titan::com::supercell::titan::GoogleServiceClient::isSignedIn(g_googleService);
  return result;
}
// 11F66B8: using guessed type __int64 g_googleService;

//----- (00000000006C094C) ----------------------------------------------------
char *__usercall GoogleService::getPlayerId@<X0>(_QWORD *a1@<X8>)
{
  if ( g_googleService )
    return titan::com::supercell::titan::GoogleServiceClient::getPlayerId(g_googleService, a1);
  else
    return String::String(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14447);
}
// 11F66B8: using guessed type __int64 g_googleService;

//----- (0000000000973578) ----------------------------------------------------
void GoogleService::showAchievements()
{
  if ( g_googleService )
    titan::com::supercell::titan::GoogleServiceClient::showAchievements(g_googleService);
}
// 11F66B8: using guessed type __int64 g_googleService;
