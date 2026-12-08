//
// Group: util_number_is_power_2
// Total functions: 1
//

//----- (0000000000947E30) ----------------------------------------------------
bool __fastcall util_number_is_power_2(_BOOL8 result)
{
  if ( result )
    return (result ? result : -1) == ((result - 1) ^ result);
  return result;
}
