//
// Group: toNameChangeScreen
// Total functions: 4
//

//----- (000000000019CBBC) ----------------------------------------------------
void __fastcall `non-virtual thunk to'NameChangeScreen::buttonClicked(__int64 a1, __int64 a2)
{
  NameChangeScreen::buttonClicked(a1 - 96, a2);
}

//----- (000000000050FC74) ----------------------------------------------------
void __fastcall `non-virtual thunk to'NameChangeScreen::showWarning(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 64);
  if ( v3 )
  {
    TextField::setText(v3, a2);
    MovieClipHelper::scaleMultilineTextForHeight(*(a1 + 64), 1);
  }
}

//----- (000000000067E5A8) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'NameChangeScreen::nameChanged(__int64 a1, __int64 a2)
{
  return NameChangeScreen::nameChanged((a1 - 224), a2);
}

//----- (00000000006B8ADC) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'NameChangeScreen::handleNameCheckOk(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x19
  __int64 InputText; // x0

  Instance = GUI::getInstance();
  v3 = GUI::getNameChangeWindow(Instance);
  v4 = ___Znwm(0x138u);
  v5 = *(a1 + 8);
  v6 = v4;
  InputText = InputField::getInputText(v5);
  NameChangeScreen::NameChangeScreen(v6, 1, InputText);
  return NameChangeWindow::pushScreen(v3, v6);
}
