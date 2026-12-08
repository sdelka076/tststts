//
// Group: hb_segment_properties_hash
// Total functions: 1
//

//----- (00000000006BA5CC) ----------------------------------------------------
__int64 __fastcall _hb_segment_properties_hash(_DWORD *a1)
{
  return (a1[1] ^ *a1) ^ a1[2];
}
