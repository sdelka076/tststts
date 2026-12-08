//
// Group: getHostID
// Total functions: 1
//

//----- (00000000002B9594) ----------------------------------------------------
__int64 __fastcall _getHostID(unsigned int *a1, char *a2, _DWORD *a3)
{
  int v6; // w0
  unsigned __int64 v7; // x9
  __int64 v8; // x11
  char *v9; // x12
  __int64 v10; // x10
  int v11; // w8
  int v12; // w14
  _BYTE *v13; // x15
  int v14; // w16
  __int64 v15; // x1
  bool v16; // zf
  unsigned int *v17; // x8
  int v18; // w10

  v6 = __strlen(a2);
  v7 = *a1;
  if ( v7 )
  {
    v8 = *(a1 + 1);
    v9 = a2 + 1;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    while ( 1 )
    {
      v13 = *(v8 + 16 * v10 + 8);
      v14 = 0;
      if ( *a2 && *a2 == *v13 )
      {
        v15 = 0;
        do
        {
          v14 = v15 + 1;
          if ( !v9[v15] )
            break;
          v16 = v9[v15] == v13[v15 + 1];
          ++v15;
        }
        while ( v16 );
      }
      if ( v14 > v12 && !v13[v14] )
      {
        v12 = v14;
        v11 = v10;
        if ( v14 == v6 )
          break;
      }
      if ( ++v10 >= v7 )
        goto LABEL_14;
    }
    v17 = (v8 + 16LL * v10);
  }
  else
  {
    v12 = 0;
    v11 = 0;
LABEL_14:
    v18 = a2[v12];
    if ( (v18 == 95 || v18 == 64) && !*(*(*(a1 + 1) + 16LL * v11 + 8) + v12) )
    {
      *a3 = -128;
      v17 = (*(a1 + 1) + 16LL * v11);
    }
    else
    {
      *a3 = 1;
      v17 = *(a1 + 1);
    }
  }
  return *v17;
}
