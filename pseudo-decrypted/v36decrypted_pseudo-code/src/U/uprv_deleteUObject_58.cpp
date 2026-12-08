//
// Group: uprv_deleteUObject_58
// Total functions: 1
//

//----- (00000000006AF088) ----------------------------------------------------
__int64 __fastcall _uprv_deleteUObject_58(__int64 result)
{
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
