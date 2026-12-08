//
// Group: setup_masks_indic
// Total functions: 1
//

//----- (0000000000930EBC) ----------------------------------------------------
__int64 __fastcall setup_masks_indic(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x19
  __int64 result; // x0

  v2 = *(a2 + 152);
  if ( v2 )
  {
    v3 = *(a2 + 168);
    do
    {
      result = set_indic_properties(v3);
      --v2;
      v3 += 20;
    }
    while ( v2 );
  }
  return result;
}
