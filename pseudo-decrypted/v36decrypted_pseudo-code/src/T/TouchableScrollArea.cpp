//
// Group: TouchableScrollArea
// Total functions: 4
//

//----- (00000000009AE970) ----------------------------------------------------
double __fastcall TouchableScrollArea::~TouchableScrollArea(__int64 a1)
{
  *a1 = off_D76C20;
  *(a1 + 560) = 0;
  return ScrollArea::~ScrollArea(a1);
}
// D76C20: using guessed type void (__fastcall *off_D76C20[2])(TouchableScrollArea *__hidden this);

//----- (0000000000A22540) ----------------------------------------------------
__int64 __fastcall TouchableScrollArea::touchReleased(__int64 a1)
{
  if ( (ScrollArea::isPanning(a1) & 1) == 0 )
    (*(**(a1 + 560) + 56LL))(*(a1 + 560), 1);
  return 1;
}

//----- (0000000000A41E7C) ----------------------------------------------------
void __fastcall TouchableScrollArea::~TouchableScrollArea(_QWORD *a1)
{
  *a1 = off_D76C20;
  a1[70] = 0;
  ScrollArea::~ScrollArea(a1);
  ___ZdlPv(a1);
}
// D76C20: using guessed type void (__fastcall *off_D76C20[2])(TouchableScrollArea *__hidden this);

//----- (0000000000A6DEB0) ----------------------------------------------------
__int64 TouchableScrollArea::touchPressed()
{
  return 0;
}
