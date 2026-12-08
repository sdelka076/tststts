//
// Group: hash_str_compare
// Total functions: 1
//

//----- (0000000000A8BA20) ----------------------------------------------------
FT_Bool __fastcall _hash_str_compare(FT_Hashkey *a, FT_Hashkey *b)
{
  const char *str; // x0
  const char *v3; // x1

  str = a->str;
  v3 = b->str;
  return *str == *v3 && !__strcmp(str, v3);
}
