//
// Group: utrie2_swapAnyVersion_58
// Total functions: 1
//

//----- (00000000008EB1E4) ----------------------------------------------------
__int64 __fastcall _utrie2_swapAnyVersion_58(__int64 a1, int *a2, unsigned int a3, __int64 a4, int *a5)
{
  int Version_58; // w0

  if ( *a5 > 0 )
    return 0;
  Version_58 = _utrie2_getVersion_58(a2, a3, 1);
  if ( Version_58 == 2 )
    return _utrie2_swap_58(a1, a2, a3, a4, a5);
  if ( Version_58 != 1 )
  {
    *a5 = 3;
    return 0;
  }
  return _utrie_swap_58(a1, a2, a3, a4, a5);
}
