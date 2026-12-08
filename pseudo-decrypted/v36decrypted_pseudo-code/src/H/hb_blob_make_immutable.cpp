//
// Group: hb_blob_make_immutable
// Total functions: 1
//

//----- (0000000000899214) ----------------------------------------------------
__int64 __fastcall _hb_blob_make_immutable(__int64 result)
{
  if ( *result != -1 )
    *(result + 80) = 1;
  return result;
}
