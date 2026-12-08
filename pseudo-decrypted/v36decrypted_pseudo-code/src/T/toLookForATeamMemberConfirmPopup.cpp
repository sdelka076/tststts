//
// Group: toLookForATeamMemberConfirmPopup
// Total functions: 4
//

//----- (00000000005FFB90) ----------------------------------------------------
void __fastcall `non-virtual thunk to'LookForATeamMemberConfirmPopup::~LookForATeamMemberConfirmPopup(_QWORD *a1)
{
  _QWORD *v1; // x19
  __int64 v2; // x0
  _QWORD *v3; // x20
  int *v4; // x21

  v1 = a1 - 46;
  *(a1 - 46) = off_D2D6D0;
  *(a1 - 34) = &off_D2D958;
  *a1 = off_D2D978;
  v3 = a1 + 1;
  v2 = a1[1];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = v1[48];
  v1[47] = 0;
  if ( v4 )
  {
    ResourceReference::~ResourceReference(v4);
    ___ZdlPv(v4);
  }
  *v3 = 0;
  v3[1] = 0;
  GenericPopup::~GenericPopup(v1);
  ___ZdlPv(v1);
}
// D2D6D0: using guessed type void (__fastcall *off_D2D6D0[2])(LookForATeamMemberConfirmPopup *__hidden this);
// D2D958: using guessed type __int64 (__fastcall *off_D2D958)(GUIContainer *__hidden this);
// D2D978: using guessed type void (__fastcall *off_D2D978[2])(LookForATeamMemberConfirmPopup *__hidden this);

//----- (0000000000635F6C) ----------------------------------------------------
double __fastcall `non-virtual thunk to'LookForATeamMemberConfirmPopup::~LookForATeamMemberConfirmPopup(_QWORD *a1)
{
  __int64 v1; // x20
  __int64 v2; // x0
  _QWORD *v3; // x19
  int *v4; // x21

  v1 = (a1 - 46);
  *(a1 - 46) = off_D2D6D0;
  *(a1 - 34) = &off_D2D958;
  *a1 = off_D2D978;
  v3 = a1 + 1;
  v2 = a1[1];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = *(v1 + 384);
  *(v1 + 376) = 0;
  if ( v4 )
  {
    ResourceReference::~ResourceReference(v4);
    ___ZdlPv(v4);
  }
  *v3 = 0;
  v3[1] = 0;
  return GenericPopup::~GenericPopup(v1);
}
// D2D6D0: using guessed type void (__fastcall *off_D2D6D0[2])(LookForATeamMemberConfirmPopup *__hidden this);
// D2D958: using guessed type __int64 (__fastcall *off_D2D958)(GUIContainer *__hidden this);
// D2D978: using guessed type void (__fastcall *off_D2D978[2])(LookForATeamMemberConfirmPopup *__hidden this);

//----- (0000000000642FE0) ----------------------------------------------------
void __fastcall `non-virtual thunk to'LookForATeamMemberConfirmPopup::buttonClicked(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0

  if ( *(a1 + 280) == a2 )
  {
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    HomePage = HomeScreen::getHomePage(HomeScreen);
    HomePage::handleModeButtonPress(HomePage);
  }
  else
  {
    GenericPopup::buttonClicked(
      (a1 - 96),
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a9,
      a10,
      a11,
      a12,
      a13,
      a14,
      a15,
      a16,
      a17,
      a18,
      a19,
      a20,
      a21,
      a22,
      a23,
      a24,
      a25,
      a26,
      a27,
      a28,
      a29,
      a30,
      a31,
      a32,
      a33,
      a34,
      a35,
      a36,
      a37,
      a38,
      a39);
  }
}

//----- (00000000009CC84C) ----------------------------------------------------
__int64 `non-virtual thunk to'LookForATeamMemberConfirmPopup::canSwitchAltModes()
{
  return 0;
}
