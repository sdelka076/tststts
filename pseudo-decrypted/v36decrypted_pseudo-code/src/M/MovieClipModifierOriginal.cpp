//
// Group: MovieClipModifierOriginal
// Total functions: 5
//

//----- (0000000000361F44) ----------------------------------------------------
__int64 __fastcall MovieClipModifierOriginal::load(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // x0

  *(a1 + 10) = a3;
  result = SupercellSWF::readShort(a2);
  *(a1 + 8) = result;
  return result;
}

//----- (00000000005C1EE4) ----------------------------------------------------
// Alternative name is '_ZN25MovieClipModifierOriginalC1Ev'
_QWORD *__fastcall MovieClipModifierOriginal::MovieClipModifierOriginal(__int64 a1)
{
  _QWORD *result; // x0

  result = DisplayObjectOriginal::DisplayObjectOriginal(a1);
  *(a1 + 8) = 0;
  *a1 = off_D6F9E0;
  *(a1 + 10) = 0;
  return result;
}
// D6F9E0: using guessed type void (__fastcall *off_D6F9E0[2])(MovieClipModifierOriginal *__hidden this);

//----- (00000000005F0DD8) ----------------------------------------------------
// Alternative name is '_ZN25MovieClipModifierOriginalD1Ev'
_QWORD *__fastcall MovieClipModifierOriginal::~MovieClipModifierOriginal(_QWORD *result)
{
  *(result + 4) = 0;
  *result = off_D6F9E0;
  *(result + 10) = 0;
  return DisplayObjectOriginal::~DisplayObjectOriginal(result);
}
// D6F9E0: using guessed type void (__fastcall *off_D6F9E0[2])(MovieClipModifierOriginal *__hidden this);

//----- (00000000006340FC) ----------------------------------------------------
void __fastcall MovieClipModifierOriginal::~MovieClipModifierOriginal(__int64 a1)
{
  *(a1 + 8) = 0;
  *a1 = off_D6F9E0;
  *(a1 + 10) = 0;
  DisplayObjectOriginal::~DisplayObjectOriginal(a1);
  ___ZdlPv(a1);
}
// D6F9E0: using guessed type void (__fastcall *off_D6F9E0[2])(MovieClipModifierOriginal *__hidden this);

//----- (000000000072DE5C) ----------------------------------------------------
__int64 __fastcall MovieClipModifierOriginal::clone(__int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x48u);
  DisplayObject::DisplayObject(v2);
  *v2 = off_D2E190;
  *(v2 + 64) = *(a1 + 10);
  return v2;
}
// D2E190: using guessed type void (__fastcall *off_D2E190[2])(MovieClipModifier *__hidden this);
