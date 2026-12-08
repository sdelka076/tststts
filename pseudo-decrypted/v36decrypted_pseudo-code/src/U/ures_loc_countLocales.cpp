//
// Group: ures_loc_countLocales
// Total functions: 1
//

//----- (00000000007449A4) ----------------------------------------------------
__int64 __fastcall ures_loc_countLocales(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 8);
  if ( v1 )
    return *(v1 + 192);
  else
    return 0;
}
