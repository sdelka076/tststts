//
// Group: outputUString
// Total functions: 1
//

//----- (0000000000560414) ----------------------------------------------------
const char *__fastcall _outputUString(const char *result, int a2, __int64 a3, int *a4, int a5, int a6)
{
  const char *v11; // x24
  __int64 v12; // x8
  int v13; // w9
  unsigned __int64 v14; // x27
  __int64 v15; // x26
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x8

  if ( !result )
    return _outputString(0, a3, a4, a5, a6);
  v11 = result;
  if ( a2 == -1 || a2 >= 1 )
  {
    v12 = 0;
    do
    {
      v13 = *a4;
      v14 = *&v11[2 * v12];
      v15 = v12;
      if ( *a4 < a5 )
      {
        *(a3 + v13) = outputHexBytes_gHexChars[v14 >> 12];
        v13 = *a4;
      }
      v16 = v13 + 1LL;
      *a4 = v16;
      if ( v16 < a5 )
      {
        *(a3 + v16) = outputHexBytes_gHexChars[(v14 >> 8) & 0xF];
        LODWORD(v16) = *a4;
      }
      v17 = v16 + 1LL;
      *a4 = v17;
      if ( v17 < a5 )
      {
        *(a3 + v17) = outputHexBytes_gHexChars[v14 >> 4];
        LODWORD(v17) = *a4;
      }
      v18 = v17 + 1LL;
      *a4 = v18;
      if ( v18 < a5 )
      {
        *(a3 + v18) = outputHexBytes_gHexChars[v14 & 0xF];
        LODWORD(v18) = *a4;
      }
      *a4 = v18 + 1;
      result = _outputChar(32, a3, a4, a5, a6);
      if ( a2 == -1 && !v14 )
        break;
      v12 = v15 + 1;
    }
    while ( a2 == -1 || v15 + 1 < a2 );
  }
  return result;
}
