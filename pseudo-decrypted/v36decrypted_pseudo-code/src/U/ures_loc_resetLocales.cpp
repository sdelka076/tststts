//
// Group: ures_loc_resetLocales
// Total functions: 1
//

//----- (0000000000463158) ----------------------------------------------------
__int64 __fastcall ures_loc_resetLocales(__int64 result)
{
  __int64 v1; // x8

  v1 = *(result + 8);
  if ( v1 )
    *(v1 + 188) = -1;
  return result;
}
