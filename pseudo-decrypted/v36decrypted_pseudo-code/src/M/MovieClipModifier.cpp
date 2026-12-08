//
// Group: MovieClipModifier
// Total functions: 6
//

//----- (00000000006C88D8) ----------------------------------------------------
// Alternative name is '_ZN17MovieClipModifierD1Ev'
double __fastcall MovieClipModifier::~MovieClipModifier(__int64 a1)
{
  *a1 = off_D2E190;
  *(a1 + 64) = 0;
  return DisplayObject::~DisplayObject(a1);
}
// D2E190: using guessed type void (__fastcall *off_D2E190[2])(MovieClipModifier *__hidden this);

//----- (00000000008A0024) ----------------------------------------------------
void __fastcall MovieClipModifier::~MovieClipModifier(_BYTE *a1)
{
  *a1 = off_D2E190;
  a1[64] = 0;
  DisplayObject::~DisplayObject(a1);
  ___ZdlPv(a1);
}
// D2E190: using guessed type void (__fastcall *off_D2E190[2])(MovieClipModifier *__hidden this);

//----- (00000000008C6784) ----------------------------------------------------
__int64 __fastcall MovieClipModifier::render(__int64 a1)
{
  __int64 Stage; // x0
  int v3; // w8
  int v4; // w1

  Stage = DisplayObject::getStage(a1);
  v3 = *(a1 + 64);
  if ( !*(Stage + 352) )
  {
    switch ( v3 )
    {
      case '(':
        v4 = 4;
        break;
      case '\'':
        v4 = 3;
        break;
      case '&':
        v4 = 2;
        break;
      default:
        return 0;
    }
    Stage::setStencilRenderingState(Stage, v4);
    return 0;
  }
  if ( v3 == 40 )
  {
    Stage::exitMaskContentBoundsCalculation(Stage);
  }
  else if ( v3 == 39 )
  {
    Stage::enterMaskContentBoundsCalculation(Stage);
  }
  return 0;
}

//----- (000000000090BDB4) ----------------------------------------------------
// Alternative name is '_ZN17MovieClipModifierC1Ev'
void __fastcall MovieClipModifier::MovieClipModifier(__int64 a1)
{
  DisplayObject::DisplayObject(a1);
  *a1 = off_D2E190;
  *(a1 + 64) = 0;
}
// D2E190: using guessed type void (__fastcall *off_D2E190[2])(MovieClipModifier *__hidden this);

//----- (000000000099A1B0) ----------------------------------------------------
__int64 MovieClipModifier::isMovieClipModifier()
{
  return 1;
}

//----- (00000000009E7E4C) ----------------------------------------------------
__int64 MovieClipModifier::collisionRender()
{
  return 0;
}
