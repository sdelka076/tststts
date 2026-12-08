//
// Group: hash_num_lookup
// Total functions: 1
//

//----- (0000000000A8B99C) ----------------------------------------------------
FT_ULong __fastcall _hash_num_lookup(FT_Hashkey *key)
{
  return 31 * (31 * (31LL * key->num + BYTE1(key->num)) + BYTE2(key->num)) + HIBYTE(key->num);
}
