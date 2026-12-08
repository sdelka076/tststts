//
// Group: emutls_alloc
// Total functions: 1
//

//----- (0000000000B991E0) ----------------------------------------------------
void *__fastcall _emutls_alloc(__emutls_object *obj)
{
  word align; // x20
  word size; // x0
  _QWORD *v4; // x0
  _QWORD *v5; // x19
  void *v6; // x0
  void *templ; // x1
  word v8; // x2

  align = obj->align;
  size = obj->size;
  if ( align > 8 )
  {
    v6 = __malloc(align + size + 7);
    if ( !v6 )
LABEL_3:
      __abort();
    v5 = ((v6 + align + 7) & -align);
    *(v5 - 1) = v6;
  }
  else
  {
    v4 = __malloc(size + 8);
    if ( !v4 )
      goto LABEL_3;
    *v4 = v4;
    v5 = v4 + 1;
  }
  templ = obj->templ;
  v8 = obj->size;
  if ( templ )
    __memcpy(v5, templ, v8);
  else
    __memset(v5, 0, v8);
  return v5;
}
