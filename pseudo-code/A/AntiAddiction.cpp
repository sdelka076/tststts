//
// Group: AntiAddiction
// Total functions: 10
//

//----- (000000000035C298) ----------------------------------------------------
__int64 __fastcall AntiAddiction::handleStatus(int a1, int a2)
{
  unsigned int v2; // w0
  __int64 result; // x0

  result = 1;
  switch ( a1 )
  {
    case 0:
      return result;
    case 1:
      v2 = 29;
      goto LABEL_16;
    case 2:
      v2 = 30;
      goto LABEL_16;
    case 3:
      v2 = 31;
LABEL_16:
      a2 = 0;
      return AntiAddiction::showDialog(v2, a2);
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
      return 0;
    case 20:
      if ( AntiAddiction::sm_timeLimitWarningShown )
        return 0;
      v2 = 32;
LABEL_22:
      AntiAddiction::sm_timeLimitWarningShown = 1;
      return AntiAddiction::showDialog(v2, a2);
    default:
      switch ( a1 )
      {
        case 'e':
          v2 = 33;
          goto LABEL_16;
        case 'f':
          v2 = 34;
          goto LABEL_16;
        case 'g':
          v2 = 35;
          goto LABEL_16;
        case 'h':
        case 'i':
        case 'j':
        case 'k':
        case 'l':
        case 'm':
        case 'n':
        case 'o':
        case 'p':
        case 'q':
        case 'r':
        case 's':
        case 't':
        case 'u':
        case 'v':
        case 'w':
          return 0;
        case 'x':
          if ( AntiAddiction::sm_timeLimitWarningShown )
            return 0;
          v2 = 36;
          goto LABEL_22;
        default:
          if ( a1 != 204 || (g_androidAppStore - 41) >= 0x1F && g_androidAppStore != 37 )
            return 0;
          result = YoozooManager::sm_pInstance;
          if ( YoozooManager::sm_pInstance )
          {
            YoozooManager::showGuestModeAntiAddictionPrompt();
            return 1;
          }
          return result;
      }
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F7B78: using guessed type char AntiAddiction::sm_timeLimitWarningShown;
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;

//----- (00000000003B337C) ----------------------------------------------------
__int64 __fastcall AntiAddiction::handleClientAntiAddictionStatus(int a1, int a2, int a3)
{
  int v5; // w1
  unsigned int v6; // w0

  if ( a3 == 1 && a2 == 0 )
    v5 = 15;
  else
    v5 = 0;
  if ( a2 != 1 )
    goto LABEL_15;
  switch ( a1 )
  {
    case 3:
      return AntiAddiction::showDialog(0x23u, 0);
    case 2:
      return AntiAddiction::showDialog(0x22u, 0);
    case 1:
      v6 = 33;
      v5 = 0;
      break;
    default:
LABEL_15:
      if ( a3 != 1 || AntiAddiction::sm_timeLimitWarningShown )
        return 0;
      v6 = 36;
      AntiAddiction::sm_timeLimitWarningShown = 1;
      break;
  }
  return AntiAddiction::showDialog(v6, v5);
}
// 11F7B78: using guessed type char AntiAddiction::sm_timeLimitWarningShown;

//----- (0000000000443AAC) ----------------------------------------------------
__int64 __fastcall AntiAddiction::handleError(unsigned int a1)
{
  return AntiAddiction::showDialog(a1, 0);
}

//----- (000000000047809C) ----------------------------------------------------
void AntiAddiction::handleLoginOk()
{
  AntiAddiction::sm_timeLimitWarningShown = 0;
}
// 11F7B78: using guessed type char AntiAddiction::sm_timeLimitWarningShown;

//----- (000000000048A480) ----------------------------------------------------
__int64 AntiAddiction::showGuestModePrompt()
{
  __int64 result; // x0

  if ( (g_androidAppStore - 41) >= 0x1F && g_androidAppStore != 37 )
    return 0;
  result = YoozooManager::sm_pInstance;
  if ( YoozooManager::sm_pInstance )
  {
    YoozooManager::showGuestModeAntiAddictionPrompt();
    return 1;
  }
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;

//----- (00000000006BD7B4) ----------------------------------------------------
__int64 __fastcall AntiAddiction::handleStatus(int a1, int a2, int a3, int a4, int a5)
{
  unsigned int v5; // w0
  int v6; // w1

  if ( a2 != 1 )
    goto LABEL_10;
  if ( a4 != 2 )
  {
    if ( !a4 )
    {
      switch ( a1 )
      {
        case 3:
          return AntiAddiction::showDialog(0x23u, 0);
        case 2:
          return AntiAddiction::showDialog(0x22u, 0);
        case 1:
          return AntiAddiction::showDialog(0x21u, 0);
      }
    }
LABEL_10:
    if ( a3 == 1 && a5 <= 15 )
    {
      if ( a4 == 2 )
      {
        if ( !AntiAddiction::sm_timeLimitWarningShown )
        {
          v5 = 32;
LABEL_18:
          v6 = a5;
          AntiAddiction::sm_timeLimitWarningShown = 1;
          return AntiAddiction::showDialog(v5, v6);
        }
      }
      else if ( !a4 && !AntiAddiction::sm_timeLimitWarningShown )
      {
        v5 = 36;
        goto LABEL_18;
      }
    }
    return 0;
  }
  if ( a1 == 3 )
    return AntiAddiction::showDialog(0x1Fu, 0);
  if ( a1 == 2 )
    return AntiAddiction::showDialog(0x1Eu, 0);
  if ( a1 != 1 )
    goto LABEL_10;
  v5 = 29;
  v6 = 0;
  return AntiAddiction::showDialog(v5, v6);
}
// 11F7B78: using guessed type char AntiAddiction::sm_timeLimitWarningShown;

//----- (000000000070A210) ----------------------------------------------------
__int64 __fastcall AntiAddiction::showDialog(unsigned int a1, int a2)
{
  __int64 result; // x0
  __int64 Instance; // x21
  _DWORD v6[4]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-58h] BYREF
  int v8[4]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v9; // [xsp+38h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = GameMain::getInstance();
  if ( result )
  {
    Instance = GameMain::getInstance();
    String::String(v8, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6761);
    String::String(v7, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6761);
    String::String(v6, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6761);
    GameMain::showNativeDialog(Instance, a1, a2, v8, v7, v6);
    String::~String(v6);
    String::~String(v7);
    String::~String(v8);
    return 1;
  }
  return result;
}

//----- (000000000076A480) ----------------------------------------------------
__int64 __fastcall AntiAddiction::handleUpdateMessage(__int64 result)
{
  if ( result )
    return AntiAddiction::handleStatus(*(result + 132), *(result + 136));
  return result;
}

//----- (00000000008648A4) ----------------------------------------------------
__int64 __fastcall AntiAddiction::handleWarning(unsigned int a1, int a2)
{
  if ( AntiAddiction::sm_timeLimitWarningShown )
    return 0;
  AntiAddiction::sm_timeLimitWarningShown = 1;
  return AntiAddiction::showDialog(a1, a2);
}
// 11F7B78: using guessed type char AntiAddiction::sm_timeLimitWarningShown;

//----- (00000000008EB65C) ----------------------------------------------------
void AntiAddiction::clearWarningShown()
{
  AntiAddiction::sm_timeLimitWarningShown = 0;
}
// 11F7B78: using guessed type char AntiAddiction::sm_timeLimitWarningShown;
