//
// Group: File_GetLength
// Total functions: 1
//

//----- (00000000005D5CD8) ----------------------------------------------------
__int64 __fastcall _File_GetLength(FILE **a1, __int64 *a2)
{
  __int64 v4; // x21
  unsigned int v5; // w22

  v4 = __ftell(*a1);
  v5 = __fseek(*a1, 0, 2);
  *a2 = __ftell(*a1);
  __fseek(*a1, v4, 0);
  return v5;
}
