//
// Group: ucase_addPropertyStarts_58
// Total functions: 1
//

//----- (00000000006C52A0) ----------------------------------------------------
__int64 __fastcall _ucase_addPropertyStarts_58(__int64 result, __int64 a2, int *a3)
{
  if ( *a3 <= 0 )
    return _utrie2_enum_58(result + 32, 0, _enumPropertyStartsRange, a2);
  return result;
}
