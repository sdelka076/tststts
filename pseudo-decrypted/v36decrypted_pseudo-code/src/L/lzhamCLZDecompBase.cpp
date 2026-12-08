//
// Group: lzhamCLZDecompBase
// Total functions: 1
//

//----- (000000000023BDB8) ----------------------------------------------------
_DWORD *__fastcall lzham::CLZDecompBase::init_position_slots(_DWORD *result, int a2)
{
  *result = a2;
  result[1] = 1 << a2;
  result[2] = lzham::g_num_lzx_position_slots[a2 - 15];
  return result;
}
// 106C7CC: using guessed type unsigned __int8 lzham::g_num_lzx_position_slots[15];
