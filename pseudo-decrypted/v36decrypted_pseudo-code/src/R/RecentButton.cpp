//
// Group: RecentButton
// Total functions: 4
//

//----- (0000000000640B2C) ----------------------------------------------------
void __fastcall RecentButton::setupTarget(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 TextFieldByName; // x0
  __int64 v5; // x20
  char isContinuousPressesEnabled; // w0
  const char *v7; // [xsp+0h] [xbp-40h]
  _QWORD v8[3]; // [xsp+8h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 336) = a2;
  if ( a2 )
  {
    v3 = *(a2 + 96);
    if ( v3 && (TextFieldByName = MovieClip::getTextFieldByName(v3, "Text")) != 0 )
    {
      v5 = *(a1 + 96);
      TextField::getStringObject(TextFieldByName);
      String::format(v8, "Recent: %s", v7);
      MovieClip::setText(v5, "Text", v8);
      String::~String(v8);
      isContinuousPressesEnabled = CustomButton::isContinuousPressesEnabled(*(a1 + 336));
      CustomButton::enableContinuousPresses(a1, isContinuousPressesEnabled & 1);
    }
    else
    {
      Debugger::warning();
      *(a1 + 336) = 0;
    }
  }
}
// 640B98: variable 'v7' is possibly undefined

//----- (00000000008A88C4) ----------------------------------------------------
__int64 __fastcall RecentButton::buttonPressed(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x8
  int v5; // w9
  bool v6; // vf
  int v7; // w9

  GameButton::buttonPressed(a1);
  result = *(a1 + 336);
  if ( result )
  {
    v3 = *(a1 + 344);
    if ( v3 )
    {
      ++*(v3 + 48);
      result = (*(*result + 288LL))(result);
      v4 = *(a1 + 344);
      v5 = *(v4 + 48);
      v6 = __OFSUB__(v5, 1);
      v7 = v5 - 1;
      if ( v7 < 0 == v6 )
        *(v4 + 48) = v7;
    }
  }
  return result;
}

//----- (0000000000A086F4) ----------------------------------------------------
void __fastcall RecentButton::~RecentButton(_QWORD *a1)
{
  *a1 = off_D29940;
  a1[42] = 0;
  a1[43] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D29940: using guessed type void (__fastcall *off_D29940[2])(RecentButton *__hidden this);

//----- (0000000000A4DA28) ----------------------------------------------------
double __fastcall RecentButton::~RecentButton(__int64 a1)
{
  *a1 = off_D29940;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  return GameButton::~GameButton(a1);
}
// D29940: using guessed type void (__fastcall *off_D29940[2])(RecentButton *__hidden this);
