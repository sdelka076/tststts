//
// Group: FileInStream_Seek
// Total functions: 1
//

//----- (00000000002D8EF4) ----------------------------------------------------
__int64 __fastcall _FileInStream_Seek(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 v4; // x20
  int v5; // w0
  FILE *v6; // x8

  if ( a3 > 2 )
    return 1;
  v4 = a1;
  v5 = __fseek(*(a1 + 16), *a2, a3);
  v6 = *(v4 + 16);
  LODWORD(v4) = v5;
  *a2 = __ftell(v6);
  return v4;
}
