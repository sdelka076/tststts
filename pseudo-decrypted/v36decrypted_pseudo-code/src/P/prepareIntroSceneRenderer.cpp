//
// Group: prepareIntroSceneRenderer
// Total functions: 1
//

//----- (00000000006A26C8) ----------------------------------------------------
void __fastcall prepareIntroSceneRenderer(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 ChildByName; // x0
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x22
  float v10; // s8
  float v11; // s0
  int Width; // w24
  int Height; // w0
  __int64 DefaultSkin; // x24
  void *IntroCameraFile; // x25
  __int64 *v16; // x23
  _BYTE v17[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-88h] BYREF
  long double v19; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v20[3]; // [xsp+38h] [xbp-68h] BYREF

  v20[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ChildByName = MovieClip::getChildByName(a2, a3);
  if ( ChildByName )
  {
    v7 = ChildByName;
    Rect::Rect(&v19);
    v8 = MovieClip::getChildByName(v7, "brawler_container");
    TextField::getTextFieldBounds(v8, &v19);
    v9 = ___Znwm(0x358u);
    SceneRenderer::SceneRenderer(v9);
    *(v9 + 92) = v19;
    v10 = DisplayObject::getX(v8);
    v11 = DisplayObject::getY(v8);
    DisplayObject::setXY(v9, v10, v11);
    Width = Screen::getWidth();
    Height = Screen::getHeight();
    *(v9 + 748) = 2;
    *(v9 + 764) = Height;
    *(v9 + 756) = 0;
    *(v9 + 760) = Width;
    *(v9 + 536) = 0x4000000000000000LL;
    String::String(v18, "menu_");
    String::operator=(v9 + 768, v18);
    String::~String(v18);
    DefaultSkin = *(a1 + 24);
    if ( !DefaultSkin )
      DefaultSkin = LogicCharacterData::getDefaultSkin(*(a1 + 56));
    IntroCameraFile = LogicSkinConfData::getIntroCameraFile(*(DefaultSkin + 168));
    String::String(v17, "intro_cam");
    SceneRenderer::setCamera(v9, IntroCameraFile, v17, 2);
    String::~String(v17);
    v16 = SceneRenderer::addCharacter(v9, *(a1 + 56), *(a1 + 24), 2, 0, 0, 0, 1, 0.0, 0.0, 0.0, 0.0);
    SceneCharacter::setScale(v16, 0);
    SceneCharacter::changeAnimationTo(v16, 15, -1, -1.0);
    *(v9 + 848) = 1;
    *(v9 + 849) = ((*(*(DefaultSkin + 168) + 452LL) != 0) ^ a4) & 1;
    MovieClip::changeTimelineChild(v7, v8, v9);
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    Rect::~Rect(&v19);
  }
  else
  {
    String::format(v20, "prepareIntroSceneRenderer unable to find child with name %s!");
    Debugger::warning();
    String::~String(v20);
  }
}
