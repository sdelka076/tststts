//
// Group: UIMovieClipGetter
// Total functions: 4
//

//----- (0000000000598AAC) ----------------------------------------------------
void __fastcall UIMovieClipGetter::~UIMovieClipGetter(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x20

  v2 = a1[1];
  *a1 = off_D607F0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[2];
  a1[1] = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  ___ZdlPv(a1);
}
// D607F0: using guessed type void (__fastcall *off_D607F0[2])(UIMovieClipGetter *__hidden this);

//----- (00000000006AC794) ----------------------------------------------------
__int64 __fastcall UIMovieClipGetter::getMovieClip(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  const char *v4; // x1

  v2 = (*(**(a1 + 8) + 16LL))(*(a1 + 8));
  v3 = *(a1 + 16);
  v4 = (v3 + 8);
  if ( *(v3 + 4) > 7 )
    v4 = *v4;
  return MovieClip::getMovieClipByName(v2, v4);
}

//----- (000000000086767C) ----------------------------------------------------
char *__fastcall UIMovieClipGetter::UIMovieClipGetter(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x21
  char *result; // x0

  a1[1] = a2;
  a1[2] = 0;
  *a1 = off_D607F0;
  v5 = ___Znwm(0x10u);
  result = String::String(v5, a3);
  a1[2] = v5;
  return result;
}
// D607F0: using guessed type void (__fastcall *off_D607F0[2])(UIMovieClipGetter *__hidden this);

//----- (000000000091D888) ----------------------------------------------------
// Alternative name is '_ZN17UIMovieClipGetterD1Ev'
void __fastcall UIMovieClipGetter::~UIMovieClipGetter(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x21
  void *v4; // x20

  *a1 = off_D607F0;
  v3 = a1 + 1;
  v2 = a1[1];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = a1[2];
  a1[1] = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  *v3 = 0;
  v3[1] = 0;
}
// D607F0: using guessed type void (__fastcall *off_D607F0[2])(UIMovieClipGetter *__hidden this);
