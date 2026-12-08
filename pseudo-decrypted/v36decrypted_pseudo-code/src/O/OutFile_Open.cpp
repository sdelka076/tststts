//
// Group: OutFile_Open
// Total functions: 1
//

//----- (00000000001B2C84) ----------------------------------------------------
__int64 __fastcall _OutFile_Open(FILE **a1, char *filename)
{
  FILE *v3; // x0

  v3 = __fopen(filename, "wb+");
  *a1 = v3;
  if ( v3 )
    return 0;
  else
    return *____errno();
}
// 17F810: using guessed type __int64 ____errno(void);
