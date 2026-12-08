//
// Group: File_Close
// Total functions: 1
//

//----- (0000000000461AA8) ----------------------------------------------------
FILE *__fastcall _File_Close(FILE **a1)
{
  FILE *result; // x0

  result = *a1;
  if ( result )
  {
    result = __fclose(result);
    if ( !result )
      *a1 = 0;
  }
  return result;
}
