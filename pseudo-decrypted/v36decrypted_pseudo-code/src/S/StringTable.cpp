//
// Group: StringTable
// Total functions: 37
//

//----- (00000000001A3D7C) ----------------------------------------------------
void StringTable::setInitialLanguage()
{
  __int64 *Instance; // x19
  int LanguageIndexIgnoreCase; // w0
  char v2; // w1
  __int64 *v3; // x19
  int v4; // w19
  int v5[4]; // [xsp+8h] [xbp-58h] BYREF
  int v6[4]; // [xsp+18h] [xbp-48h] BYREF
  int v7[4]; // [xsp+28h] [xbp-38h] BYREF
  _BYTE v8[16]; // [xsp+38h] [xbp-28h] BYREF
  __int64 v9; // [xsp+48h] [xbp-18h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicLocalization::getInstance() )
  {
    Instance = LogicLocalization::getInstance();
    Settings::getSelectedLanguage(v7);
    LanguageIndexIgnoreCase = LogicLocalization::getLanguageIndexIgnoreCase(Instance, v7);
    if ( s_initialLanguageSet != 1 && (s_initialLanguageSet = 1, LanguageIndexIgnoreCase == -1) )
    {
      Application::getPreferredLanguage(v6);
      String::operator=(v7, v6);
      String::~String(v6);
      Application::convertDeviceLanguageToGameLanguageCode(v7, v5);
      String::operator=(v7, v5);
      String::~String(v5);
      LanguageIndexIgnoreCase = LogicLocalization::getLanguageIndexIgnoreCase(Instance, v7);
      if ( LanguageIndexIgnoreCase == -1 )
      {
        v3 = LogicLocalization::getInstance();
        String::String(v8, "EN");
        v4 = LogicLocalization::getLanguageIndexIgnoreCase(v3, v8);
        String::~String(v8);
        if ( v4 == -1 )
          goto LABEL_6;
        v2 = 1;
        LanguageIndexIgnoreCase = v4;
      }
      else
      {
        v2 = 1;
      }
    }
    else
    {
      v2 = 0;
    }
    StringTable::setLanguageIndex(LanguageIndexIgnoreCase, v2);
LABEL_6:
    String::~String(v7);
  }
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
// 11F69B0: using guessed type char s_initialLanguageSet;

//----- (00000000001B3F1C) ----------------------------------------------------
void __usercall StringTable::stripColorTags(int *a1@<X0>, _QWORD *a2@<X8>)
{
  signed int v4; // w0
  signed int v5; // w22
  int v6; // w25
  int IndexOf; // w0
  int v8; // w27
  signed int v9; // w0
  signed int v10; // w26
  _BYTE v11[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v14[3]; // [xsp+38h] [xbp-68h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StringBuilder::StringBuilder(v14, *a1);
  v4 = String::indexOf(a1, "</c>");
  if ( v4 < 0 )
  {
    v6 = 0;
  }
  else
  {
    v5 = v4;
    v6 = 0;
    do
    {
      IndexOf = String::lastIndexOf(a1, "<c", v5);
      if ( IndexOf >= v6 )
      {
        v8 = IndexOf;
        v9 = String::indexOf(a1, ">", IndexOf);
        if ( v8 < v9 )
        {
          v10 = v9;
          if ( v9 < v5 )
          {
            String::substring(a1, v6, v8, v13);
            StringBuilder::append(v14, v13);
            String::~String(v13);
            v6 = v10 + 1;
          }
        }
      }
      String::substring(a1, v6, v5, v12);
      StringBuilder::append(v14, v12);
      String::~String(v12);
      v6 = v5 + 4;
      v5 = String::indexOf(a1, "</c>", v5 + 4);
    }
    while ( (v5 & 0x80000000) == 0 );
  }
  if ( v6 < *a1 )
  {
    String::substring(a1, v6, *a1, v11);
    StringBuilder::append(v14, v11);
    String::~String(v11);
  }
  StringBuilder::toString(v14, a2);
  StringBuilder::~StringBuilder(v14);
}

//----- (00000000002529AC) ----------------------------------------------------
__int64 __fastcall StringTable::getLongestWordLength(unsigned int *a1)
{
  int v2; // w0
  int v3; // w20
  int v4; // w22
  int v5; // w8
  int v6; // w8

  v2 = String::indexOf(a1, " ");
  if ( v2 == -1 )
  {
    return *a1;
  }
  else
  {
    v3 = v2;
    do
    {
      v4 = v2 + 1;
      v2 = String::indexOf(a1, " ", v2 + 1);
      v5 = *a1 - 1;
      if ( v2 != -1 )
        v5 = v2;
      v6 = v5 - v4;
      if ( v6 > v3 )
        v3 = v6;
    }
    while ( v2 != -1 );
  }
  return v3;
}

//----- (000000000025ED18) ----------------------------------------------------
void *__fastcall StringTable::getString(__int64 a1)
{
  __int64 Instance; // x0
  char *v3; // x0
  void *String; // x0
  _QWORD v6[3]; // [xsp+8h] [xbp-28h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = LogicLocalization::getInstance();
  if ( Instance && LogicLocalization::getLoadedLanguageCount(Instance) )
  {
    if ( *(a1 + 4) >= 8 )
      v3 = *(a1 + 8);
    else
      v3 = (a1 + 8);
    String = StringTable::getString(v3);
    if ( !s_encounteredProblem )
      return String;
  }
  else
  {
    operator+(a1, ": texts not yet loaded", v6);
    Debugger::warning();
    String::~String(v6);
  }
  return a1;
}
// 11FBEB8: using guessed type char s_encounteredProblem;

//----- (0000000000262F80) ----------------------------------------------------
void __fastcall StringTable::loadLocalizationFileResources(__int64 a1, int a2)
{
  void *FileName; // x19
  _QWORD v5[6]; // [xsp+0h] [xbp-50h] BYREF

  v5[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !LogicLocalization::isLanguageLoaded(a1, a2) )
  {
    FileName = LogicLocalization::getFileName(a1, a2);
    if ( (ResourceManager::isResourceLoaded(FileName) & 1) == 0 )
    {
      ResourceListener::ResourceListener(v5);
      ResourceListener::addFile(v5, FileName, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
      ResourceListener::startLoading(v5);
      do
        ResourceManager::loadNextResource();
      while ( !ResourceListener::isLoaded(v5) );
      ResourceListener::~ResourceListener(v5);
    }
  }
}

//----- (00000000002652CC) ----------------------------------------------------
__int64 StringTable::getLocale()
{
  return StringTable::sm_pLocale;
}
// 11F65C8: using guessed type __int64 StringTable::sm_pLocale;

//----- (00000000002A7AC4) ----------------------------------------------------
void __fastcall StringTable::setLanguageIndex(int a1, char a2)
{
  int v2; // w22
  __int64 Instance; // x0
  __int64 v6; // x21
  void *FileName; // x23
  void *v8; // x0
  __int64 CSV; // x0
  __int64 Table; // x0
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 *v13; // x0
  void *LanguageCode; // x1

  v2 = StringTable::sm_languageIndex;
  StringTable::sm_languageIndex = a1;
  Instance = LogicLocalization::getInstance();
  if ( Instance )
  {
    v6 = Instance;
    if ( v2 != -1 && (Debugger::isContentValidationMode() & 1) == 0 && v2 != StringTable::sm_languageIndex )
    {
      FileName = LogicLocalization::getFileName(v6, v2);
      LogicLocalization::setLanguageTable(v6, v2, 0);
      ResourceManager::freeResource(FileName);
    }
    if ( a1 != -1 )
    {
      StringTable::loadLocalizationFileResources(v6, a1);
      v8 = LogicLocalization::getFileName(v6, a1);
      CSV = ResourceManager::getCSV(v8);
      Table = CSVNode::getTable(CSV);
      LogicLocalization::setLanguageTable(v6, a1, Table);
    }
  }
  if ( (a2 & 1) != 0 )
  {
    v11 = Settings::sm_pInstance;
    v12 = LogicLocalization::getInstance();
    if ( v12 && LogicLocalization::getLoadedLanguageCount(v12) >= 1 )
    {
      v13 = LogicLocalization::getInstance();
      LanguageCode = LogicLocalization::getLanguageCode(v13, StringTable::sm_languageIndex);
    }
    else
    {
      LanguageCode = &StringTable::EMPTY_STRING;
    }
    Settings::setSelectedLanguage(v11, LanguageCode);
  }
  s_initialLanguageSet = 1;
}
// D914F8: using guessed type int StringTable::sm_languageIndex;
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
// 11F69B0: using guessed type char s_initialLanguageSet;

//----- (00000000002BD0C0) ----------------------------------------------------
__int64 StringTable::getLanguageIndex()
{
  return StringTable::sm_languageIndex;
}
// D914F8: using guessed type int StringTable::sm_languageIndex;

//----- (00000000002D889C) ----------------------------------------------------
void *StringTable::getCurrentLanguageCode()
{
  __int64 Instance; // x0
  __int64 *v1; // x0

  Instance = LogicLocalization::getInstance();
  if ( !Instance || LogicLocalization::getLoadedLanguageCount(Instance) < 1 )
    return &StringTable::EMPTY_STRING;
  v1 = LogicLocalization::getInstance();
  return LogicLocalization::getLanguageCode(v1, StringTable::sm_languageIndex);
}
// D914F8: using guessed type int StringTable::sm_languageIndex;

//----- (00000000002D9AF4) ----------------------------------------------------
__int64 StringTable::loadAllLanguages()
{
  __int64 Table; // x19
  __int64 result; // x0
  __int64 v2; // x20
  int v3; // w21
  __int64 v4; // x0
  void *FileName; // x0
  __int64 CSV; // x0
  __int64 v7; // x0

  Table = LogicDataTables::getTable(1);
  result = LogicLocalization::getInstance();
  if ( result )
  {
    v2 = result;
    result = (*(*Table + 32LL))(Table);
    if ( result >= 1 )
    {
      v3 = 0;
      do
      {
        v4 = (*(*Table + 40LL))(Table, v3);
        if ( v4 && !*(v4 + 127) && (LogicLocaleData::doesTestExclude(StringTable::sm_pLocale, v4) & 1) == 0 )
        {
          StringTable::loadLocalizationFileResources(v2, v3);
          FileName = LogicLocalization::getFileName(v2, v3);
          CSV = ResourceManager::getCSV(FileName);
          v7 = CSVNode::getTable(CSV);
          LogicLocalization::setLanguageTable(v2, v3, v7);
        }
        ++v3;
        result = (*(*Table + 32LL))(Table);
      }
      while ( v3 < result );
    }
  }
  return result;
}
// 11F65C8: using guessed type __int64 StringTable::sm_pLocale;

//----- (00000000002DAE88) ----------------------------------------------------
__int64 __usercall StringTable::stripLineBreaks@<X0>(__int64 a1@<X0>, char a2@<W1>, int *a3@<X8>)
{
  __int64 result; // x0
  char *v6; // x20
  _BYTE v7[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-88h] BYREF
  int v9[4]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v10[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+48h] [xbp-58h] BYREF
  int v12[4]; // [xsp+58h] [xbp-48h] BYREF
  __int64 v13; // [xsp+68h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(a3, a1);
  while ( (String::contains(a3, "-\n") & 1) != 0 )
  {
    String::String(v11, "-\n");
    String::String(v10, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9202);
    String::replace(a3, v11, v10, v12);
    String::operator=(a3, v12);
    String::~String(v12);
    String::~String(v10);
    String::~String(v11);
  }
  result = String::contains(a3, "\n");
  if ( (result & 1) != 0 )
  {
    if ( (a2 & 1) != 0 )
      v6 = " ";
    else
      v6 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9202;
    do
    {
      String::String(v8, "\n");
      String::String(v7, v6);
      String::replace(a3, v8, v7, v9);
      String::operator=(a3, v9);
      String::~String(v9);
      String::~String(v7);
      String::~String(v8);
      result = String::contains(a3, "\n");
    }
    while ( (result & 1) != 0 );
  }
  return result;
}

//----- (00000000002DEF58) ----------------------------------------------------
void __usercall StringTable::stripUnsupportedText(_DWORD *a1@<X0>, __int64 a2@<X8>)
{
  int v4; // w8
  __int64 v5; // x20
  _DWORD v6[4]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-58h] BYREF
  int v8[4]; // [xsp+28h] [xbp-48h] BYREF
  int v9[4]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v10; // [xsp+48h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(LogicDataTables::getClientGlobals() + 1229) && *a1 )
  {
    String::String(v9, a1);
    v4 = v9[0];
    if ( v9[0] >= 5 )
    {
      v5 = 0;
      do
      {
        if ( String::charAt(v9, v5) == 3100
          && String::charAt(v9, v5) == 3100
          && String::charAt(v9, v5 + 1) == 3149
          && String::charAt(v9, v5 + 2) == 3102
          && String::charAt(v9, v5 + 3) == 8204
          && String::charAt(v9, v5 + 4) == 3134 )
        {
          String::substring(v9, 0, v5, v7);
          String::substring(v9, v5 + 5, v6);
          operator+(v7, v6, v8);
          String::operator=(v9, v8);
          String::~String(v8);
          String::~String(v6);
          String::~String(v7);
        }
        v4 = v9[0];
        ++v5;
      }
      while ( v5 < v9[0] - 4LL );
    }
    if ( !v4 )
      String::operator=(v9, "???");
    String::String(a2, v9);
    String::~String(v9);
  }
  else
  {
    String::String(a2, a1);
  }
}

//----- (000000000038D784) ----------------------------------------------------
__int64 StringTable::isAnyLanguageLoaded()
{
  __int64 result; // x0

  result = LogicLocalization::getInstance();
  if ( result )
    return LogicLocalization::getLoadedLanguageCount(result) > 0;
  return result;
}

//----- (00000000004284E8) ----------------------------------------------------
bool __fastcall StringTable::isTid(int *a1)
{
  return *a1 >= 4 && String::startsWith(a1, "TID_");
}

//----- (000000000043AA58) ----------------------------------------------------
void *StringTable::getString()
{
  Debugger::error("getString(int)");
  return &TID_PROBLEM;
}

//----- (0000000000455DE0) ----------------------------------------------------
bool StringTable::shouldUseChinaVersionOverrideForCN()
{
  __int64 Instance; // x0
  __int64 *v1; // x0
  void *LanguageCode; // x0

  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    return 0;
  Instance = LogicLocalization::getInstance();
  if ( Instance && LogicLocalization::getLoadedLanguageCount(Instance) >= 1 )
  {
    v1 = LogicLocalization::getInstance();
    LanguageCode = LogicLocalization::getLanguageCode(v1, StringTable::sm_languageIndex);
  }
  else
  {
    LanguageCode = &StringTable::EMPTY_STRING;
  }
  return String::equals(LanguageCode, "CN");
}
// D914F8: using guessed type int StringTable::sm_languageIndex;

//----- (000000000051DDC8) ----------------------------------------------------
char *__fastcall StringTable::getExistingTidOrDefault(char *a1, __int64 a2)
{
  void *String; // x0

  if ( !a1 )
    return a2;
  String = StringTable::getString(a1);
  if ( String::equalsIgnoreCase(String, a1) )
    return a2;
  else
    return a1;
}

//----- (00000000005237C4) ----------------------------------------------------
__int64 StringTable::getEnglishIndex()
{
  __int64 *Instance; // x19
  _BYTE v2[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = LogicLocalization::getInstance();
  String::String(v2, "EN");
  LODWORD(Instance) = LogicLocalization::getLanguageIndexIgnoreCase(Instance, v2);
  String::~String(v2);
  return Instance;
}

//----- (000000000052D1CC) ----------------------------------------------------
void __fastcall StringTable::replaceText(__int64 a1, int *a2)
{
  __int64 v2; // x19
  __int64 Instance; // x0
  char *v5; // x0
  void *String; // x0
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a2 >= 4 )
  {
    v2 = a2;
    if ( String::startsWith(a2, "TID_") )
    {
      Instance = LogicLocalization::getInstance();
      if ( Instance && LogicLocalization::getLoadedLanguageCount(Instance) )
      {
        if ( *(v2 + 4) >= 8 )
          v5 = *(v2 + 8);
        else
          v5 = (v2 + 8);
        String = StringTable::getString(v5);
        if ( !s_encounteredProblem )
          v2 = String;
      }
      else
      {
        operator+(v2, ": texts not yet loaded", v7);
        Debugger::warning();
        String::~String(v7);
      }
      TextField::setText(a1, v2);
    }
  }
}
// 11FBEB8: using guessed type char s_encounteredProblem;

//----- (00000000005649F4) ----------------------------------------------------
DisplayObject *__fastcall StringTable::getMovieClip(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  DisplayObject *v3; // x19
  __int64 v4; // x20

  MovieClip = ResourceManager::getMovieClip(a1, a2);
  v3 = MovieClip;
  if ( MovieClip && Sprite::getNumChildren(MovieClip) >= 1 )
  {
    v4 = 0;
    do
      StringTable::replaceText(*(*(v3 + 9) + 8 * v4++), v3);
    while ( v4 < Sprite::getNumChildren(v3) );
  }
  return v3;
}

//----- (0000000000597650) ----------------------------------------------------
__int64 __usercall StringTable::stripLineBreaks@<X0>(__int64 a1@<X0>, int *a2@<X8>)
{
  return StringTable::stripLineBreaks(a1, *(StringTable::sm_pLocale + 122), a2);
}
// 11F65C8: using guessed type __int64 StringTable::sm_pLocale;

//----- (0000000000602FF4) ----------------------------------------------------
__int64 __fastcall StringTable::replaceText(DisplayObject *a1)
{
  __int64 result; // x0
  __int64 v3; // x20

  result = Sprite::getNumChildren(a1);
  if ( result >= 1 )
  {
    v3 = 0;
    do
    {
      StringTable::replaceText(*(*(a1 + 9) + 8 * v3++), a1);
      result = Sprite::getNumChildren(a1);
    }
    while ( v3 < result );
  }
  return result;
}

//----- (0000000000605304) ----------------------------------------------------
void __usercall StringTable::getPercentageText(__int64 a1@<X8>)
{
  void *String; // x21
  int v3; // [xsp+0h] [xbp-50h]
  _QWORD v4[2]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v5[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v6; // [xsp+28h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String = StringTable::getString("TID_HERO_INFO_ABILITY_POWER_PERCENT");
  String::String(v5, "<BASEPOW>");
  String::format(v4, "%i", v3);
  String::replace(String, v5, v4, a1);
  String::~String(v4);
  String::~String(v5);
}
// 60535C: variable 'v3' is possibly undefined

//----- (000000000065154C) ----------------------------------------------------
void __usercall StringTable::wrapWithColorTag(_QWORD *a1@<X8>, int a2, const char *a3)
{
  String::format(a1, "<c%x>%s</c>", a2, a3);
}

//----- (000000000068C3F8) ----------------------------------------------------
char *__usercall StringTable::getTimeText@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, "TODO: Put back");
}

//----- (00000000006CB81C) ----------------------------------------------------
void __usercall StringTable::getDecimalString(__int64 a1@<X8>)
{
  void *String; // x0
  int v3; // [xsp+0h] [xbp-60h]
  const char *v4[2]; // [xsp+8h] [xbp-58h] BYREF
  int v5[4]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v6[3]; // [xsp+28h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(a1, "%%.%i%s", v3, v4[0]);
  if ( *(a1 + 4) >= 8 )
    String::format(v6, *(a1 + 8));
  else
    String::format(v6, (a1 + 8));
  String::operator=(a1, v6);
  String::~String(v6);
  String::String(v4, ".");
  String = StringTable::getString("TID_DECIMAL_MARK");
  String::replace(a1, v4, String, v5);
  String::operator=(a1, v5);
  String::~String(v5);
  String::~String(v4);
}
// 6CB85C: variable 'v3' is possibly undefined

//----- (00000000006D5F44) ----------------------------------------------------
void __fastcall StringTable::replaceText(DisplayObject *a1, DisplayObject *a2)
{
  const MovieClip *v4; // x2
  __int64 v5; // x20
  const MovieClip *v6; // x2
  __int64 v7; // x22
  int v8[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v9; // [xsp+18h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ((*(*a1 + 128LL))(a1) & 1) != 0 )
  {
    MovieClip::getNameOfChild(a2, a1, v8);
    StringTable::replaceText(a1, v8);
    String::~String(v8);
  }
  else if ( ((*(*a1 + 120LL))(a1) & 1) != 0 )
  {
    if ( Sprite::getNumChildren(a1) >= 1 )
    {
      v5 = 0;
      do
        StringTable::replaceText(*(*(a1 + 9) + 8 * v5++), a1, v4);
      while ( v5 < Sprite::getNumChildren(a1) );
    }
  }
  else if ( ((*(*a1 + 136LL))(a1) & 1) != 0 && Sprite::getNumChildren(a1) >= 1 )
  {
    v7 = 0;
    do
      StringTable::replaceText(*(*(a1 + 9) + 8 * v7++), a2, v6);
    while ( v7 < Sprite::getNumChildren(a1) );
  }
}
// 6D5FD8: variable 'v4' is possibly undefined
// 6D6028: variable 'v6' is possibly undefined

//----- (00000000007CA68C) ----------------------------------------------------
bool __fastcall StringTable::isExistingTid(char *a1)
{
  void *String; // x0

  if ( !a1 )
    return 0;
  String = StringTable::getString(a1);
  return !String::equalsIgnoreCase(String, a1);
}

//----- (00000000008699A0) ----------------------------------------------------
void __usercall StringTable::getCountOfMax(int a1@<W0>, int a2@<W1>, char a3@<W2>, __int64 a4@<X8>)
{
  char v5; // w22
  void *String; // x20
  _BYTE v9[16]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v11[16]; // [xsp+28h] [xbp-88h] BYREF
  int v12[4]; // [xsp+38h] [xbp-78h] BYREF
  int v13[4]; // [xsp+48h] [xbp-68h] BYREF
  int v14[4]; // [xsp+58h] [xbp-58h] BYREF
  _QWORD v15[3]; // [xsp+68h] [xbp-48h] BYREF

  v5 = a3 & 1;
  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicStringUtil::intToString(a1, a3 & 1, v15);
  LogicStringUtil::intToString(a2, v5, v14);
  if ( (a3 & 1) != 0 )
  {
    operator+(v15, " ", v13);
    String::operator=(v15, v13);
    String::~String(v13);
    operator+(" ", v14, v12);
    String::operator=(v14, v12);
    String::~String(v12);
  }
  String = StringTable::getString("TID_COUNT_OF_MAX");
  String::String(v10, "<COUNT>");
  String::replace(String, v10, v15, v11);
  String::~String(v10);
  String::String(v9, "<MAX>");
  String::replace(v11, v9, v14, a4);
  String::~String(v9);
  String::~String(v11);
  String::~String(v14);
  String::~String(v15);
}

//----- (000000000087DFA8) ----------------------------------------------------
bool StringTable::isLoaded()
{
  return LogicLocalization::getInstance() != 0;
}

//----- (00000000008A00F8) ----------------------------------------------------
void *__fastcall StringTable::getString(char *a1)
{
  __int64 Instance; // x0
  _QWORD *v3; // x20
  __int64 *v4; // x21
  int LanguageIndexIgnoreCase; // w21
  void *String; // x19
  const char *v8; // [xsp+0h] [xbp-80h]
  _BYTE v9[16]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v10[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v11[2]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v13; // [xsp+48h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  s_encounteredProblem = 0;
  if ( !a1 )
  {
    Debugger::warning();
LABEL_10:
    s_encounteredProblem = 1;
    return &TID_PROBLEM;
  }
  Instance = LogicLocalization::getInstance();
  if ( !Instance || (v3 = Instance, !LogicLocalization::getLoadedLanguageCount(Instance)) )
  {
    String::format(v11, "%s texts not yet loaded", v8);
    Debugger::warning();
    s_encounteredProblem = 1;
    String::~String(v11);
    return &TID_PROBLEM;
  }
  if ( StringTable::sm_languageIndex == -1 )
  {
    v4 = LogicLocalization::getInstance();
    String::String(v12, "EN");
    LanguageIndexIgnoreCase = LogicLocalization::getLanguageIndexIgnoreCase(v4, v12);
    String::~String(v12);
    if ( LanguageIndexIgnoreCase != -1 )
    {
      StringTable::sm_languageIndex = LanguageIndexIgnoreCase;
      goto LABEL_7;
    }
    String::format(v10, "can't find EN index %s", v8);
    Debugger::warning();
    String::~String(v10);
    goto LABEL_10;
  }
LABEL_7:
  String::String(v9, a1);
  String = LogicLocalization::getString(v3, v9, StringTable::sm_languageIndex);
  String::~String(v9);
  return String;
}
// 8A01C8: variable 'v8' is possibly undefined
// D914F8: using guessed type int StringTable::sm_languageIndex;
// 11FBEB8: using guessed type char s_encounteredProblem;

//----- (00000000008A8A60) ----------------------------------------------------
void __usercall StringTable::getUnlockedAtLevelText(int a1@<W0>, __int64 a2@<X8>)
{
  void *String; // x21
  _QWORD v5[2]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v6[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v7; // [xsp+28h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String = StringTable::getString("TID_SHOP_UNLOCK_TEXT");
  String::String(v6, "<LEVELX>");
  String::valueOf(a1, v5);
  String::replace(String, v6, v5, a2);
  String::~String(v5);
  String::~String(v6);
}

//----- (00000000008AD7F8) ----------------------------------------------------
void *__fastcall StringTable::getIconExportName(int a1)
{
  __int64 Instance; // x0

  Instance = LogicLocalization::getInstance();
  return LogicLocalization::getIconExportName(Instance, a1);
}

//----- (00000000008BA0AC) ----------------------------------------------------
void __usercall StringTable::wrapStringToDirectionIsolateControlChars(_QWORD *a1@<X8>)
{
  String::format(a1, str_29_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9229);
}

//----- (00000000008D874C) ----------------------------------------------------
char *__fastcall StringTable::getLocalizedName(__int64 a1)
{
  char *TID; // x19
  __int64 Instance; // x0
  char *v4; // x0
  void *String; // x0
  _QWORD v7[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v9[3]; // [xsp+28h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TID = LogicData::getTID(a1);
  if ( *TID )
  {
    Instance = LogicLocalization::getInstance();
    if ( !Instance )
    {
LABEL_11:
      operator+(TID, ": texts not yet loaded", v9);
      Debugger::warning();
      String::~String(v9);
      return TID;
    }
  }
  else
  {
    LogicData::getDebuggerName(a1, v7);
    operator+("getLocalizedName: No TID for ", v7, v8);
    Debugger::warning();
    String::~String(v8);
    String::~String(v7);
    Instance = LogicLocalization::getInstance();
    if ( !Instance )
      goto LABEL_11;
  }
  if ( !LogicLocalization::getLoadedLanguageCount(Instance) )
    goto LABEL_11;
  if ( *(TID + 1) >= 8 )
    v4 = *(TID + 1);
  else
    v4 = TID + 8;
  String = StringTable::getString(v4);
  if ( !s_encounteredProblem )
    return String;
  return TID;
}
// 11FBEB8: using guessed type char s_encounteredProblem;

//----- (0000000000900D1C) ----------------------------------------------------
__int64 __fastcall StringTable::setLocale(__int64 result)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  StringTable::sm_pLocale = result;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F65C8: using guessed type __int64 StringTable::sm_pLocale;

//----- (000000000097C4E0) ----------------------------------------------------
void __usercall StringTable::getLongestWord(signed int *a1@<X0>, __int64 a2@<X8>)
{
  int v4; // w20
  int v5; // w0
  int v8; // w26
  const String *v9; // x1
  int *v10; // x0
  int v11; // w21
  unsigned int v12; // w28
  int v13; // w20
  int v14; // w19
  int v15; // w24
  int v16; // w25
  int v17; // w0
  int v18; // w9
  int v21; // w8
  bool v22; // cf
  _BYTE v23[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v24[16]; // [xsp+28h] [xbp-98h] BYREF
  int v25[4]; // [xsp+38h] [xbp-88h] BYREF
  int v26[4]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v27[3]; // [xsp+58h] [xbp-68h] BYREF

  v27[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = String::indexOf(a1, " ");
  v5 = String::indexOf(a1, "-");
  if ( v5 > 0 && v5 < v4 || v4 == -1 )
    v8 = v5;
  else
    v8 = v4;
  if ( (v5 & v4) == 0xFFFFFFFF )
  {
    String::String(a2, a1);
    return;
  }
  if ( (String::lastIndexOf(a1, "</c>") & 0x80000000) != 0 )
  {
    String::String(v26, a1);
    while ( (String::indexOf(v26, "\n") & 0x80000000) == 0 )
    {
      String::String(v24, "\n");
      String::String(v23, " ");
      String::replace(v26, v24, v23, v25);
      String::operator=(v26, v25);
      String::~String(v25);
      String::~String(v23);
      String::~String(v24);
    }
    if ( v8 == -1 )
    {
      v11 = 0;
    }
    else
    {
      v11 = 0;
      v12 = 1;
      v13 = v8;
      v14 = v8;
      do
      {
        v15 = v14 + 1;
        v16 = String::indexOf(v26, " ", v14 + 1);
        v17 = String::indexOf(v26, "-", v14 + 1);
        v18 = v26[0];
        if ( v17 > 0 && v17 < v16 || v16 == -1 )
          v21 = v17;
        else
          v21 = v16;
        if ( v21 != -1 )
          v18 = v21;
        if ( v18 - v15 > v13 )
        {
          v13 = v18 - v15;
          v11 = v14 + 1;
          v8 = v18;
        }
        if ( v21 == -1 )
          break;
        v22 = v12++ >= 0x64;
        v14 = v21;
      }
      while ( !v22 );
      if ( v8 == v11 )
      {
        String::String(a2, v26);
LABEL_38:
        v10 = v26;
        goto LABEL_39;
      }
    }
    String::substring(v26, v11, v8, a2);
    goto LABEL_38;
  }
  StringTable::stripColorTags(a1, v27);
  StringTable::getLongestWord(v27, v9);
  v10 = v27;
LABEL_39:
  String::~String(v10);
}
// 97C57C: variable 'v9' is possibly undefined
