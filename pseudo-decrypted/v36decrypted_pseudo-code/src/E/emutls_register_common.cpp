//
// Group: emutls_register_common
// Total functions: 1
//

//----- (0000000000B993F0) ----------------------------------------------------
void __fastcall ___emutls_register_common(__emutls_object *obj, word size, word align, void *templ)
{
  if ( obj->size < size )
  {
    obj->size = size;
    obj->templ = 0;
  }
  if ( obj->align < align )
    obj->align = align;
  if ( templ )
  {
    if ( size == obj->size )
      obj->templ = templ;
  }
}
