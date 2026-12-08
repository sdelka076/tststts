//
// Group: face_requester
// Total functions: 1
//

//----- (000000000089C284) ----------------------------------------------------
__int64 __fastcall _face_requester(FT_FaceRec_ *a1, __int64 a2, __int64 a3, FT_FaceRec_ **a4)
{
  *a4 = a1;
  __FT_Reference_Face(a1);
  return 0;
}
