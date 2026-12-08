//
// Group: setup_masks_myanmar
// Total functions: 1
//

//----- (0000000000244630) ----------------------------------------------------
__int64 __fastcall setup_masks_myanmar(__int64 a1, __int64 a2)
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
      result = set_myanmar_properties(v3);
      --v2;
      v3 += 20;
    }
    while ( v2 );
  }
  return result;
}
