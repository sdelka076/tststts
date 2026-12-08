//
// Group: hash_str_lookup
// Total functions: 1
//

//----- (0000000000A8B9EC) ----------------------------------------------------
FT_ULong __fastcall _hash_str_lookup(FT_Hashkey *key)
{
  const char *str; // x9
  unsigned __int8 v2; // w8
  FT_ULong result; // x0
  unsigned __int8 *v4; // x9
  int v5; // t1

  str = key->str;
  v2 = *key->str;
  if ( !v2 )
    return 0;
  result = 0;
  v4 = (str + 1);
  do
  {
    result = 31 * result + v2;
    v5 = *v4++;
    v2 = v5;
  }
  while ( v5 );
  return result;
}
