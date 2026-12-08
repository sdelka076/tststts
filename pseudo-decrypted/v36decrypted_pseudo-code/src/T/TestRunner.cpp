//
// Group: TestRunner
// Total functions: 12
//

//----- (0000000000253988) ----------------------------------------------------
void __fastcall TestRunner::constructInstance(__int64 a1)
{
  _QWORD *v2; // x0
  int *v3; // x21
  __int64 v4; // x20
  _QWORD **v5; // x21
  __int64 v6; // x0
  _BYTE v7[16]; // [xsp+0h] [xbp-40h] BYREF
  int v8[4]; // [xsp+10h] [xbp-30h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = ___Znwm(0x28u);
  v3 = (v2 + 2);
  v4 = v2;
  *v2 = off_D2ECC8;
  String::String(v2 + 2);
  *(v4 + 8) = 0;
  *(v4 + 32) = 0;
  String::String(v8);
  String::operator=(v3, v8);
  String::~String(v8);
  *(v4 + 32) = a1;
  v5 = ___Znwm(0x88u);
  String::String(v7, a1 + 96);
  TestReporter::TestReporter(v5, v7);
  *(v4 + 8) = v5;
  String::~String(v7);
  v6 = *(v4 + 32);
  *(v6 + 152) = *(v4 + 8);
  TestCase::run(v6);
  TestRunner::sm_pInstance = v4;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D2ECC8: using guessed type void (__fastcall *off_D2ECC8[2])(TestRunner *__hidden this);
// 11F6508: using guessed type __int64 TestRunner::sm_pInstance;

//----- (000000000027BD84) ----------------------------------------------------
void __fastcall TestRunner::~TestRunner(_QWORD *a1)
{
  TestRunner::~TestRunner(a1);
  ___ZdlPv(a1);
}

//----- (000000000027F3CC) ----------------------------------------------------
// Alternative name is '_ZN10TestRunnerC1EP8TestCase'
void __fastcall TestRunner::TestRunner(_QWORD *a1, __int64 a2)
{
  int *v2; // x21
  _QWORD **v5; // x21
  __int64 v6; // x0
  _BYTE v7[16]; // [xsp+0h] [xbp-40h] BYREF
  int v8[4]; // [xsp+10h] [xbp-30h] BYREF

  v2 = (a1 + 2);
  *a1 = off_D2ECC8;
  String::String(a1 + 2);
  a1[1] = 0;
  a1[4] = 0;
  String::String(v8);
  String::operator=(v2, v8);
  String::~String(v8);
  a1[4] = a2;
  v5 = ___Znwm(0x88u);
  String::String(v7, a2 + 96);
  TestReporter::TestReporter(v5, v7);
  a1[1] = v5;
  String::~String(v7);
  v6 = a1[4];
  *(v6 + 152) = a1[1];
  TestCase::run(v6);
}
// D2ECC8: using guessed type void (__fastcall *off_D2ECC8[2])(TestRunner *__hidden this);

//----- (00000000003A4CE8) ----------------------------------------------------
void __fastcall TestRunner::setScenario(int a1)
{
  LOG();
  TestRunner::sm_scenario = a1;
  if ( a1 >= 1 )
  {
    LOG();
    TestDefines::setFlagBool(0, 0);
  }
}
// D91104: using guessed type int TestRunner::sm_scenario;

//----- (0000000000408694) ----------------------------------------------------
__int64 TestRunner::getInstance()
{
  return TestRunner::sm_pInstance;
}
// 11F6508: using guessed type __int64 TestRunner::sm_pInstance;

//----- (000000000044D274) ----------------------------------------------------
__int64 TestRunner::getScenario()
{
  return TestRunner::sm_scenario;
}
// D91104: using guessed type int TestRunner::sm_scenario;

//----- (0000000000456E98) ----------------------------------------------------
// Alternative name is '_ZN10TestRunnerD1Ev'
void __fastcall TestRunner::~TestRunner(_QWORD *a1)
{
  void *v1; // x20
  __int64 v3; // x0
  int *v4; // x19
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  v1 = a1[1];
  *a1 = off_D2ECC8;
  if ( v1 )
  {
    TestReporter::~TestReporter(v1);
    ___ZdlPv(v1);
    a1[1] = 0;
  }
  v3 = a1[4];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[4] = 0;
  if ( TestRunner::sm_pInstance )
    (*(*TestRunner::sm_pInstance + 8LL))(TestRunner::sm_pInstance);
  TestRunner::sm_pInstance = 0;
  a1[1] = 0;
  a1[4] = 0;
  String::String(v5);
  v4 = (a1 + 2);
  String::operator=(v4, v5);
  String::~String(v5);
  String::~String(v4);
}
// D2ECC8: using guessed type void (__fastcall *off_D2ECC8[2])(TestRunner *__hidden this);
// 11F6508: using guessed type __int64 TestRunner::sm_pInstance;

//----- (00000000006C859C) ----------------------------------------------------
__int64 __fastcall TestRunner::update(__int64 a1, int a2)
{
  __int64 v3; // x0
  __int64 result; // x0

  v3 = *(a1 + 32);
  if ( v3 )
  {
    TestCase::update(v3, a2);
    v3 = *(a1 + 32);
  }
  result = TestCase::isTestTimeOut(v3);
  if ( result )
  {
    LOG();
    return (*(**(a1 + 32) + 40LL))(*(a1 + 32));
  }
  return result;
}

//----- (00000000006F89BC) ----------------------------------------------------
__int64 TestRunner::destructInstance()
{
  __int64 result; // x0

  result = TestRunner::sm_pInstance;
  if ( TestRunner::sm_pInstance )
    result = (*(*TestRunner::sm_pInstance + 8LL))(TestRunner::sm_pInstance);
  TestRunner::sm_pInstance = 0;
  return result;
}
// 11F6508: using guessed type __int64 TestRunner::sm_pInstance;

//----- (000000000072F0CC) ----------------------------------------------------
void __fastcall TestRunner::reportError(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  _BYTE v4[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-20h] BYREF

  if ( TestRunner::sm_pInstance )
  {
    v2 = *(TestRunner::sm_pInstance + 32);
    if ( v2 )
    {
      String::String(v5, a1);
      String::String(v4, a2);
      TestCase::reportError(v2, v5, v4);
      String::~String(v4);
      String::~String(v5);
    }
  }
}
// 11F6508: using guessed type __int64 TestRunner::sm_pInstance;

//----- (000000000085DEC0) ----------------------------------------------------
TestCase *__fastcall TestRunner::updateInput(__int64 a1)
{
  TestCase *result; // x0

  result = *(a1 + 32);
  if ( result )
    return TestCase::updateInput(result);
  return result;
}
// 25A570: using guessed type _QWORD TestCase::updateInput(TestCase *__hidden this);

//----- (000000000096EFFC) ----------------------------------------------------
__int64 __fastcall TestRunner::handlePotentialGameLoopUrl(char *a1)
{
  bool v2; // w20
  const char *v3; // x20
  size_t v4; // x0
  size_t v5; // x19
  char *v6; // x21
  unsigned int v7; // w19
  unsigned __int64 v8; // x22
  int v9; // w19
  __int64 v11; // [xsp+8h] [xbp-1E8h] BYREF
  size_t v12; // [xsp+10h] [xbp-1E0h]
  void *v13; // [xsp+18h] [xbp-1D8h]
  __int128 v14; // [xsp+20h] [xbp-1D0h] BYREF
  __int64 (__fastcall **v15)(); // [xsp+30h] [xbp-1C0h] BYREF
  std::locale v16; // [xsp+38h] [xbp-1B8h] BYREF
  __int128 v17; // [xsp+40h] [xbp-1B0h]
  __int128 v18; // [xsp+50h] [xbp-1A0h]
  __int128 v19; // [xsp+60h] [xbp-190h]
  __int128 v20; // [xsp+70h] [xbp-180h]
  __int128 v21; // [xsp+80h] [xbp-170h]
  int v22; // [xsp+90h] [xbp-160h]
  _QWORD v23[18]; // [xsp+98h] [xbp-158h] BYREF
  int v24; // [xsp+128h] [xbp-C8h]
  unsigned int v25; // [xsp+13Ch] [xbp-B4h] BYREF
  _DWORD v26[4]; // [xsp+140h] [xbp-B0h] BYREF
  _BYTE v27[4]; // [xsp+150h] [xbp-A0h] BYREF
  int v28; // [xsp+154h] [xbp-9Ch]
  const char *v29; // [xsp+158h] [xbp-98h] BYREF
  _BYTE v30[16]; // [xsp+160h] [xbp-90h] BYREF
  __int64 v31; // [xsp+170h] [xbp-80h] BYREF
  _QWORD v32[2]; // [xsp+180h] [xbp-70h] BYREF
  int v33[4]; // [xsp+190h] [xbp-60h] BYREF
  int v34[4]; // [xsp+1A0h] [xbp-50h] BYREF

  String::String(v34);
  String::String(v33);
  String::String(v32);
  String::String(&v31);
  UrlBuilder::getUrlComponents(a1, v34, v33, v32, &v31);
  String::String(v30, "firebase-game-loop");
  v2 = String::equals(v30, v34);
  String::~String(v30);
  if ( !v2 )
  {
    v7 = -1;
    goto LABEL_19;
  }
  LOG();
  String::String(v26, "scenario");
  UrlBuilder::getUrlAttribute(a1, v26, v27);
  String::~String(v26);
  v25 = 0;
  if ( v28 >= 8 )
    v3 = v29;
  else
    v3 = &v29;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v4 = __strlen(v3);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v8 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = ___Znwm(v8);
    v11 = v8 | 1;
    v12 = v5;
    v13 = v6;
  }
  else
  {
    v6 = &v11 + 1;
    LOBYTE(v11) = 2 * v4;
    if ( !v4 )
      goto LABEL_12;
  }
  __memcpy(v6, v3, v5);
LABEL_12:
  v6[v5] = 0;
  v23[0] = off_D7F3A8;
  v14 = off_D7F380;
  ___ZNSt6__ndk18ios_base4initEPv(v23, &v15);
  v24 = -1;
  v15 = off_D7B620;
  *&v14 = off_D79E38;
  v23[17] = 0;
  v23[0] = off_D79E60;
  ___ZNSt6__ndk16localeC1Ev(&v16);
  v18 = 0u;
  v19 = 0u;
  v17 = 0u;
  v20 = 0u;
  v21 = 0u;
  v15 = off_D76878;
  v22 = 8;
  std::stringbuf::str(&v15, &v11);
  std::__input_arithmetic_with_numeric_limits<int,char,std::char_traits<char>>(&v14, &v25);
  *&v14 = off_D79E38;
  v23[0] = off_D79E60;
  v15 = off_D76878;
  if ( (v20 & 1) != 0 )
    ___ZdlPv(v21);
  v15 = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(&v16);
  ___ZNSt6__ndk18ios_baseD2Ev(v23);
  if ( (v11 & 1) != 0 )
    ___ZdlPv(v13);
  v9 = v25;
  LOG();
  TestRunner::sm_scenario = v9;
  if ( v9 >= 1 )
  {
    LOG();
    TestDefines::setFlagBool(0, 0);
  }
  v7 = v25;
  String::~String(v27);
LABEL_19:
  String::~String(&v31);
  String::~String(v32);
  String::~String(v33);
  String::~String(v34);
  return v7;
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D79E38: using guessed type __int64 (__fastcall *off_D79E38[2])();
// D79E60: using guessed type __int64 (__fastcall *off_D79E60[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
// D7F380: using guessed type __int64 (__fastcall *[2])();
// D7F3A8: using guessed type __int64 (__fastcall *[2])();
// D91104: using guessed type int TestRunner::sm_scenario;
