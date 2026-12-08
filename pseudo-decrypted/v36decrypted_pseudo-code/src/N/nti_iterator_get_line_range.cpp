//
// Group: nti_iterator_get_line_range
// Total functions: 1
//

//----- (00000000001C339C) ----------------------------------------------------
__int64 __fastcall _nti_iterator_get_line_range(__int64 result, _DWORD *a2, _DWORD *a3)
{
  if ( a2 )
    *a2 = *(result + 220);
  if ( a3 )
    *a3 = *(result + 228) - *(result + 220);
  return result;
}
