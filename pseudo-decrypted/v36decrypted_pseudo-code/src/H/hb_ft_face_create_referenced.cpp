//
// Group: hb_ft_face_create_referenced
// Total functions: 1
//

//----- (000000000075F234) ----------------------------------------------------
void *__fastcall _hb_ft_face_create_referenced(FT_FaceRec_ *a1)
{
  __FT_Reference_Face(a1);
  return _hb_ft_face_create(a1, _hb_ft_face_destroy);
}
