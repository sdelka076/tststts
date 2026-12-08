//
// Group: hb_segment_properties_equal
// Total functions: 1
//

//----- (000000000028F9BC) ----------------------------------------------------
bool __fastcall _hb_segment_properties_equal(__int64 a1, __int64 a2)
{
  return *a1 == *a2
      && *(a1 + 4) == *(a2 + 4)
      && *(a1 + 8) == *(a2 + 8)
      && *(a1 + 16) == *(a2 + 16)
      && *(a1 + 24) == *(a2 + 24);
}
