//
// Group: std__treeMovieClipTexture
// Total functions: 1
//

//----- (0000000000A0396C) ----------------------------------------------------
void __fastcall std::__tree<MovieClipTexture *>::destroy(__int64 a1, _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<MovieClipTexture *>::destroy(a1, *a2);
    std::__tree<MovieClipTexture *>::destroy(a1, a2[1]);
    ___ZdlPv(a2);
  }
}
