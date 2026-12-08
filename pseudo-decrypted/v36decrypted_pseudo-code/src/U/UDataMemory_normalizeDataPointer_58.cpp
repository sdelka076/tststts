//
// Group: UDataMemory_normalizeDataPointer_58
// Total functions: 1
//

//----- (0000000000766F74) ----------------------------------------------------
__int64 __fastcall _UDataMemory_normalizeDataPointer_58(__int64 result)
{
  if ( result && (*(result + 2) != 218 || *(result + 3) != 39) )
    result += 8;
  return result;
}
