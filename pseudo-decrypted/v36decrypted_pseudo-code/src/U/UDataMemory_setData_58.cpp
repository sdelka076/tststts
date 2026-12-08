//
// Group: UDataMemory_setData_58
// Total functions: 1
//

//----- (00000000003579C8) ----------------------------------------------------
__int64 __fastcall _UDataMemory_setData_58(__int64 result, __int64 a2)
{
  if ( a2 && (*(a2 + 2) != 218 || *(a2 + 3) != 39) )
    a2 += 8;
  *(result + 8) = a2;
  return result;
}
