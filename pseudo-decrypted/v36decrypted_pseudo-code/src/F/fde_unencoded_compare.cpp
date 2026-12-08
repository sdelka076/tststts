//
// Group: fde_unencoded_compare
// Total functions: 1
//

//----- (0000000000B97928) ----------------------------------------------------
int __fastcall _fde_unencoded_compare(object *ob, const fde *x, const fde *y)
{
  unsigned __int64 v3; // x3
  unsigned __int64 v4; // x1
  int result; // w0

  v3 = *x->pc_begin;
  v4 = *y->pc_begin;
  if ( v3 >= v4 )
    result = 0;
  else
    result = -1;
  if ( v3 > v4 )
    return 1;
  return result;
}
