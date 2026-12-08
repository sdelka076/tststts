//
// Group: findFirstExisting
// Total functions: 1
//

//----- (00000000002DF36C) ----------------------------------------------------
const char **__fastcall findFirstExisting(const char *a1, char *a2, bool *a3, _BYTE *a4, bool *a5, int *a6)
{
  const char *Default_58; // x25
  const char **inited; // x0
  const char **v14; // x27
  size_t v15; // x0
  int v16; // w26
  char *v17; // x0

  Default_58 = _uloc_getDefault_58();
  *a4 = 1;
  while ( 1 )
  {
    inited = init_entry(a2, a1, a6);
    if ( *a6 > 0 )
      return 0;
    v14 = inited;
    v15 = __strlen(a2);
    *a5 = __strncmp(a2, Default_58, v15) == 0;
    v16 = *(v14 + 28);
    if ( v16 )
    {
      --*(v14 + 27);
      v14 = 0;
      *a6 = -128;
    }
    else
    {
      __strcpy(a2, *v14);
    }
    *a3 = __strcmp(a2, "root") == 0;
    v17 = __strrchr(a2, 95);
    if ( !v17 )
      break;
    *v17 = 0;
    *a4 = 1;
    if ( !v16 )
      return v14;
  }
  *a4 = 0;
  return v14;
}
// 495BBC: using guessed type __int64 _uloc_getDefault_58(void);
