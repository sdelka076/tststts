//
// Group: UILoadMovieClip
// Total functions: 4
//

//----- (00000000002357E0) ----------------------------------------------------
// Alternative name is '_ZN15UILoadMovieClipC1ERK6String'
char *__fastcall UILoadMovieClip::UILoadMovieClip(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  char *result; // x0

  *a1 = off_D24598;
  a1[1] = 0;
  v4 = ___Znwm(0x10u);
  result = String::String(v4, a2);
  a1[1] = v4;
  return result;
}
// D24598: using guessed type void (__fastcall *off_D24598[2])(UILoadMovieClip *__hidden this);

//----- (000000000044C190) ----------------------------------------------------
// Alternative name is '_ZN15UILoadMovieClipD1Ev'
void __fastcall UILoadMovieClip::~UILoadMovieClip(_QWORD *a1)
{
  void *v1; // x20

  v1 = a1[1];
  *a1 = off_D24598;
  if ( v1 )
  {
    String::~String(v1);
    ___ZdlPv(v1);
  }
  a1[1] = 0;
}
// D24598: using guessed type void (__fastcall *off_D24598[2])(UILoadMovieClip *__hidden this);

//----- (0000000000475144) ----------------------------------------------------
void __fastcall UILoadMovieClip::~UILoadMovieClip(_QWORD *a1)
{
  void *v1; // x20

  v1 = a1[1];
  *a1 = off_D24598;
  if ( v1 )
  {
    String::~String(v1);
    ___ZdlPv(v1);
  }
  ___ZdlPv(a1);
}
// D24598: using guessed type void (__fastcall *off_D24598[2])(UILoadMovieClip *__hidden this);

//----- (00000000006B9B20) ----------------------------------------------------
__int64 __fastcall UILoadMovieClip::getMovieClip(__int64 a1)
{
  __int64 v1; // x8
  char *v2; // x1

  v1 = *(a1 + 8);
  v2 = (v1 + 8);
  if ( *(v1 + 4) > 7 )
    v2 = *v2;
  return ResourceManager::getMovieClip("sc/ui.sc", v2);
}
