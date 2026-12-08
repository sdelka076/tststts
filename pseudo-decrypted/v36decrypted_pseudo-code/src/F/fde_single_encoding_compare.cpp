//
// Group: fde_single_encoding_compare
// Total functions: 1
//

//----- (0000000000B97CC8) ----------------------------------------------------
int __fastcall _fde_single_encoding_compare(object *ob, const fde *x, const fde *y)
{
  unsigned __int8 v5; // w19
  _Unwind_Ptr v7; // x21
  int result; // w0
  _Unwind_Ptr x_ptr; // [xsp+40h] [xbp+40h] BYREF
  _Unwind_Ptr y_ptr; // [xsp+48h] [xbp+48h] BYREF

  v5 = LOWORD(ob->s.i) >> 3;
  v7 = _base_from_object(v5, ob);
  _read_encoded_value_with_base_0(v5, v7, x->pc_begin, &x_ptr);
  _read_encoded_value_with_base_0(LOWORD(ob->s.i) >> 3, v7, y->pc_begin, &y_ptr);
  if ( x_ptr >= y_ptr )
    result = 0;
  else
    result = -1;
  if ( x_ptr > y_ptr )
    return 1;
  return result;
}
