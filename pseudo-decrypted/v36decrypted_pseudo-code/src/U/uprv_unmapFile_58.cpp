//
// Group: uprv_unmapFile_58
// Total functions: 1
//

//----- (00000000003EB044) ----------------------------------------------------
__int64 __fastcall _uprv_unmapFile_58(__int64 result)
{
  __int64 v1; // x8
  _QWORD *v2; // x19

  if ( result )
  {
    v1 = *(result + 40);
    v2 = result;
    if ( v1 )
    {
      result = __munmap(*(result + 32), v1 - *(result + 32));
      v2[1] = 0;
      v2[4] = 0;
      v2[5] = 0;
    }
  }
  return result;
}
