//
// Group: uprv_uint32Comparator_58
// Total functions: 1
//

//----- (00000000001A8D24) ----------------------------------------------------
__int64 __fastcall _uprv_uint32Comparator_58(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  if ( *a2 < *a3 )
    return 0xFFFFFFFFLL;
  else
    return *a2 != *a3;
}
