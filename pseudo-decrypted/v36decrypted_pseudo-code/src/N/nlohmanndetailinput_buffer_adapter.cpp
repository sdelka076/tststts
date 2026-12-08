//
// Group: nlohmanndetailinput_buffer_adapter
// Total functions: 1
//

//----- (0000000000A5FAC8) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::input_buffer_adapter::get_character(__int64 a1)
{
  unsigned __int8 *v1; // x8

  v1 = *(a1 + 8);
  if ( v1 >= *(a1 + 16) )
    return 0xFFFFFFFFLL;
  *(a1 + 8) = v1 + 1;
  return *v1;
}
