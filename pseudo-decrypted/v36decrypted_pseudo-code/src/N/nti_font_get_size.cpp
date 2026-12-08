//
// Group: nti_font_get_size
// Total functions: 1
//

//----- (000000000070D778) ----------------------------------------------------
float __fastcall _nti_font_get_size(__int64 a1)
{
  float result; // s0

  result = *(a1 + 44);
  if ( !*(a1 + 48) )
    return result * 0.015625;
  return result;
}
