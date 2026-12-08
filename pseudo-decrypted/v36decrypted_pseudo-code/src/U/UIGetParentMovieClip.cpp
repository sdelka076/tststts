//
// Group: UIGetParentMovieClip
// Total functions: 3
//

//----- (000000000018DBDC) ----------------------------------------------------
// Alternative name is '_ZN20UIGetParentMovieClipD1Ev'
__int64 __fastcall UIGetParentMovieClip::~UIGetParentMovieClip(_QWORD *a1)
{
  __int64 result; // x0

  result = a1[1];
  *a1 = off_D4CB88;
  if ( result )
    result = (*(*result + 8LL))(result);
  a1[1] = 0;
  return result;
}
// D4CB88: using guessed type void (__fastcall *off_D4CB88[2])(UIGetParentMovieClip *__hidden this);

//----- (00000000001B57E8) ----------------------------------------------------
__int64 __fastcall UIGetParentMovieClip::getMovieClip(__int64 a1)
{
  return *(*((*(**(a1 + 8) + 16LL))(*(a1 + 8)) + 48) + 48LL);
}

//----- (000000000052D9D0) ----------------------------------------------------
void __fastcall UIGetParentMovieClip::~UIGetParentMovieClip(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = off_D4CB88;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D4CB88: using guessed type void (__fastcall *off_D4CB88[2])(UIGetParentMovieClip *__hidden this);
