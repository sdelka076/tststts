//
// Group: uloc_acceptLanguageCompare
// Total functions: 1
//

//----- (00000000005F33C4) ----------------------------------------------------
__int64 __fastcall uloc_acceptLanguageCompare(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  if ( *a3 < *a2 )
    result = 0xFFFFFFFFLL;
  else
    result = *a3 > *a2;
  if ( !result )
    return _uprv_stricmp_58((a2 + 8), (a3 + 8));
  return result;
}
