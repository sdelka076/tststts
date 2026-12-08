//
// Group: WaitForData
// Total functions: 5
//

//----- (00000000002412AC) ----------------------------------------------------
__int64 __fastcall WaitForData::update(__int64 a1)
{
  if ( ((*(**(a1 + 8) + 440LL))(*(a1 + 8)) & 1) != 0 )
    return *(a1 + 16);
  else
    return 1;
}

//----- (000000000028371C) ----------------------------------------------------
void __fastcall WaitForData::~WaitForData(__int64 a1)
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0

  *(a1 + 16) = 0;
  *a1 = off_D32A00;
  *(a1 + 8) = 0;
  *(a1 + 20) = 0;
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::hideLoadingIcon(HomeScreen);
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D32A00: using guessed type void (__fastcall *off_D32A00[2])(WaitForData *__hidden this);

//----- (0000000000712B18) ----------------------------------------------------
// Alternative name is '_ZN11WaitForDataC1EP14AllianceScreen'
void __fastcall WaitForData::WaitForData(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0

  *(a1 + 16) = 0;
  *(a1 + 20) = 0;
  *a1 = off_D32A00;
  *(a1 + 8) = a2;
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::displayLoadingIcon(HomeScreen);
}
// D32A00: using guessed type void (__fastcall *off_D32A00[2])(WaitForData *__hidden this);

//----- (0000000000762A10) ----------------------------------------------------
// Alternative name is '_ZN11WaitForDataD1Ev'
void __fastcall WaitForData::~WaitForData(__int64 a1)
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0

  *(a1 + 16) = 0;
  *a1 = off_D32A00;
  *(a1 + 8) = 0;
  *(a1 + 20) = 0;
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::hideLoadingIcon(HomeScreen);
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D32A00: using guessed type void (__fastcall *off_D32A00[2])(WaitForData *__hidden this);

//----- (00000000007BEC30) ----------------------------------------------------
__int64 __fastcall WaitForData::onFastforward(__int64 result)
{
  *(result + 16) = 1;
  return result;
}
