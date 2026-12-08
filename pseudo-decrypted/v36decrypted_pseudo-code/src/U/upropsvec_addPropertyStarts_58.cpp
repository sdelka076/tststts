//
// Group: upropsvec_addPropertyStarts_58
// Total functions: 1
//

//----- (000000000097B808) ----------------------------------------------------
__int64 __fastcall _upropsvec_addPropertyStarts_58(__int64 result, int *a2)
{
  if ( *a2 <= 0 )
    return _utrie2_enum_58(&propsVectorsTrie, 0, _enumPropertyStartsRange, result);
  return result;
}
// D2CC68: using guessed type __int16 (*propsVectorsTrie)[4844];
