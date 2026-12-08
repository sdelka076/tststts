//
// Group: Java_com_supercell_titan_GameApp_setSafeMargins
// Total functions: 1
//

//----- (00000000006CAA44) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_setSafeMargins(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v9; // x19
  unsigned int Width; // w20
  unsigned int Height; // w2

  Screen::setSafeMarginLeft(a5);
  Screen::setSafeMarginRight(a6);
  Screen::setSafeMarginBottom(a3);
  Screen::setSafeMarginTop(a4);
  v9 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v9 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v9);
    AndroidMain::s_instance = v9;
  }
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  AndroidMain::onSurfaceChanged(v9, Width, Height);
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
