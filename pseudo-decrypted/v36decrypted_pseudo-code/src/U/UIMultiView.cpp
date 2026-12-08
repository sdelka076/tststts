//
// Group: UIMultiView
// Total functions: 4
//

//----- (000000000041A310) ----------------------------------------------------
__int64 __fastcall UIMultiView::handle(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // x0
  __int64 v7; // x22
  __int64 v8; // x22
  __int64 v9; // x23
  __int64 result; // x0

  v4 = *(a1 + 32);
  if ( v4 )
  {
    v7 = *(a2 + 16);
  }
  else
  {
    v8 = (*(**(a1 + 16) + 16LL))(*(a1 + 16), a2);
    if ( !v8 )
      Debugger::error("BRRRR");
    v9 = ___Znwm(0xB8u);
    DropGUIContainer::DropGUIContainer(v9);
    *(a1 + 32) = v9;
    (*(*v9 + 288LL))(v9, v8);
    Sprite::addChild(*(a2 + 16), *(a1 + 32));
    v7 = *(a2 + 16);
    *(a2 + 16) = GUIContainer::getMovieClip(*(a1 + 32));
    (*(**(a1 + 24) + 16LL))(*(a1 + 24), a2, 1);
    *(a2 + 16) = v7;
    v4 = *(a1 + 32);
  }
  *(a2 + 16) = GUIContainer::getMovieClip(v4);
  result = (*(**(a1 + 24) + 16LL))(*(a1 + 24), a2, a3);
  *(a2 + 16) = v7;
  return result;
}

//----- (00000000005996B4) ----------------------------------------------------
// Alternative name is '_ZN11UIMultiViewD1Ev'
__int64 __fastcall UIMultiView::~UIMultiView(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  __int64 v4; // x0
  __int64 result; // x0

  *a1 = off_D27678;
  v3 = (a1 + 16);
  v2 = *(a1 + 16);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = *(a1 + 24);
  *(a1 + 16) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  result = *(a1 + 32);
  *(a1 + 24) = 0;
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 8) = 0;
  *v3 = 0;
  v3[1] = 0;
  v3[2] = 0;
  return result;
}
// D27678: using guessed type void (__fastcall *off_D27678[2])(UIMultiView *__hidden this);

//----- (000000000068E698) ----------------------------------------------------
__int64 __fastcall UIMultiView::refresh(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // x22
  __int64 result; // x0

  v4 = *(a2 + 16);
  *(a2 + 16) = GUIContainer::getMovieClip(*(a1 + 32));
  result = (*(**(a1 + 24) + 16LL))(*(a1 + 24), a2, a3);
  *(a2 + 16) = v4;
  return result;
}

//----- (00000000009464EC) ----------------------------------------------------
void __fastcall UIMultiView::~UIMultiView(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = a1[2];
  *a1 = off_D27678;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[3];
  a1[2] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[4];
  a1[3] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  ___ZdlPv(a1);
}
// D27678: using guessed type void (__fastcall *off_D27678[2])(UIMultiView *__hidden this);
