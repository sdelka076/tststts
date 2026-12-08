//
// Group: TeamMemberStatusButton
// Total functions: 4
//

//----- (00000000002530E4) ----------------------------------------------------
void __fastcall TeamMemberStatusButton::~TeamMemberStatusButton(_QWORD *a1)
{
  *a1 = off_D24BB0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D24BB0: using guessed type void (__fastcall *off_D24BB0[2])(TeamMemberStatusButton *__hidden this);

//----- (0000000000324300) ----------------------------------------------------
// Alternative name is '_ZN22TeamMemberStatusButtonC1EP9MovieClip'
__int64 __fastcall TeamMemberStatusButton::TeamMemberStatusButton(_QWORD *a1, __int64 a2)
{
  GameButton::GameButton(a1);
  *a1 = off_D24BB0;
  CustomButton::setMovieClip(a1, a2, 1);
  return GameButton::setClickSound(a1, 0);
}
// D24BB0: using guessed type void (__fastcall *off_D24BB0[2])(TeamMemberStatusButton *__hidden this);

//----- (00000000003540B8) ----------------------------------------------------
// Alternative name is '_ZN22TeamMemberStatusButtonD1Ev'
double __fastcall TeamMemberStatusButton::~TeamMemberStatusButton(__int64 a1)
{
  *a1 = off_D24BB0;
  return GameButton::~GameButton(a1);
}
// D24BB0: using guessed type void (__fastcall *off_D24BB0[2])(TeamMemberStatusButton *__hidden this);

//----- (0000000000914DC4) ----------------------------------------------------
__int64 __fastcall TeamMemberStatusButton::touchPressed(_DWORD *a1, __int64 a2)
{
  __int64 Instance; // x0

  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(Instance, 0);
  }
  return GameButton::touchPressed(a1, a2);
}
