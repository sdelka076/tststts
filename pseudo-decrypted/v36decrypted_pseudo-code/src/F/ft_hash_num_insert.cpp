//
// Group: ft_hash_num_insert
// Total functions: 2
//

//----- (0000000000180D70) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __ft_hash_num_insert(FT_Int num, size_t data, FT_Hash hash, FT_Memory memory)
{
  return _ft_hash_num_insert(num, data, hash, memory);
}

//----- (0000000000A83634) ----------------------------------------------------
// local variable allocation has failed, the output may be wrong!
FT_Error __fastcall _ft_hash_num_insert(FT_Int num, size_t data, FT_Hash hash, FT_Memory memory)
{
  *&num = num;
  return _hash_insert(*&num, data, hash, memory);
}
// A83634: variables would overlap: w0.4 and x0.8
// A83634: fragmented variable at w0.4 may be wrong
