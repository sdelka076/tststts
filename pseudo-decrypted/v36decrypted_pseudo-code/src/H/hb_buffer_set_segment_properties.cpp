//
// Group: hb_buffer_set_segment_properties
// Total functions: 1
//

//----- (0000000000906308) ----------------------------------------------------
long double __fastcall _hb_buffer_set_segment_properties(__int64 a1, __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1

  if ( *a1 != -1 )
  {
    result = *a2;
    v3 = *(a2 + 16);
    *(a1 + 112) = *a2;
    *(a1 + 128) = v3;
  }
  return result;
}
