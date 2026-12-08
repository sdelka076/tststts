//
// Group: setup_masks_use
// Total functions: 1
//

//----- (0000000000212C28) ----------------------------------------------------
__int64 __fastcall setup_masks_use(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x20
  __int64 v6; // x19

  result = *(*(a1 + 1064) + 8LL);
  if ( result )
    result = setup_masks_arabic_plan(result, a2, *(a1 + 4));
  v5 = *(a2 + 152);
  if ( v5 )
  {
    v6 = *(a2 + 168);
    do
    {
      result = hb_use_get_categories(*v6);
      *(v6 + 18) = result;
      --v5;
      v6 += 20;
    }
    while ( v5 );
  }
  return result;
}
