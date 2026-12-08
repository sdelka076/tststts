//
// Group: udata_getMemory_58
// Total functions: 1
//

//----- (00000000003F2A70) ----------------------------------------------------
__int64 __fastcall _udata_getMemory_58(__int64 result)
{
  __int64 v1; // x19

  if ( result )
  {
    v1 = *(result + 8);
    if ( v1 )
      return v1 + _udata_getHeaderSize_58(*(result + 8));
    else
      return 0;
  }
  return result;
}
