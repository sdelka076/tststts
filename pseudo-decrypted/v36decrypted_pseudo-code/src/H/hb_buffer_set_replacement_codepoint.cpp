//
// Group: hb_buffer_set_replacement_codepoint
// Total functions: 1
//

//----- (000000000026146C) ----------------------------------------------------
_DWORD *__fastcall _hb_buffer_set_replacement_codepoint(_DWORD *result, int a2)
{
  if ( *result != -1 )
    result[24] = a2;
  return result;
}
