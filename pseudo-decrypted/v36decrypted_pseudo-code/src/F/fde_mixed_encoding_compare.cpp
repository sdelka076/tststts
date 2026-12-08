//
// Group: fde_mixed_encoding_compare
// Total functions: 1
//

//----- (0000000000B983E0) ----------------------------------------------------
int __fastcall _fde_mixed_encoding_compare(object *ob, const fde *x, const fde *y)
{
  const fde *v5; // x20
  unsigned __int8 fde_encoding; // w22
  _Unwind_Ptr v7; // x0
  _Unwind_Ptr v8; // x0
  int result; // w0
  _Unwind_Ptr x_ptr; // [xsp+30h] [xbp+30h] BYREF
  _Unwind_Ptr y_ptr; // [xsp+38h] [xbp+38h] BYREF

  v5 = x;
  fde_encoding = _get_fde_encoding(x);
  v7 = _base_from_object(fde_encoding, ob);
  _read_encoded_value_with_base_0(fde_encoding, v7, v5->pc_begin, &x_ptr);
  LOBYTE(v5) = _get_fde_encoding(y);
  v8 = _base_from_object(v5, ob);
  _read_encoded_value_with_base_0(v5, v8, y->pc_begin, &y_ptr);
  if ( x_ptr >= y_ptr )
    result = 0;
  else
    result = -1;
  if ( x_ptr > y_ptr )
    return 1;
  return result;
}
