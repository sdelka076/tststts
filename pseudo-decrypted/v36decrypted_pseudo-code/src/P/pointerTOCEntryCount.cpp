//
// Group: pointerTOCEntryCount
// Total functions: 1
//

//----- (000000000021AD10) ----------------------------------------------------
__int64 __fastcall _pointerTOCEntryCount(__int64 a1)
{
  unsigned int *v1; // x8

  v1 = *(a1 + 16);
  if ( v1 )
    return *v1;
  else
    return 0;
}
