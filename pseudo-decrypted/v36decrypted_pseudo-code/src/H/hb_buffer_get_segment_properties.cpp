//
// Group: hb_buffer_get_segment_properties
// Total functions: 1
//

//----- (000000000053A124) ----------------------------------------------------
long double __fastcall _hb_buffer_get_segment_properties(__int64 a1, __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1

  result = *(a1 + 112);
  v3 = *(a1 + 128);
  *a2 = result;
  *(a2 + 16) = v3;
  return result;
}
