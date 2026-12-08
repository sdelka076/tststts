//
// Group: uhash_close_58
// Total functions: 1
//

//----- (0000000000391C64) ----------------------------------------------------
void __fastcall _uhash_close_58(char **p)
{
  char *v1; // x20
  __int64 v3; // x21
  __int64 v4; // x9
  __int64 v5; // x22
  int v6; // w10
  void (*v7)(void); // x8
  void (*v8)(void); // x8

  if ( p )
  {
    v1 = *p;
    if ( *p )
    {
      if ( p[4] || p[5] )
      {
        LODWORD(v3) = -1;
LABEL_6:
        v4 = 24LL * v3;
        v3 = v3;
        while ( ++v3 < *(p + 13) )
        {
          v1 = *p;
          v5 = v4 + 24;
          v6 = *&(*p)[v4 + 24];
          v4 += 24;
          if ( (v6 & 0x80000000) == 0 )
          {
            if ( !&v1[v5] )
              goto LABEL_17;
            v7 = p[4];
            if ( v7 && *&v1[v5 + 16] )
              v7();
            v8 = p[5];
            if ( v8 )
            {
              if ( *&v1[v5 + 8] )
                v8();
            }
            goto LABEL_6;
          }
        }
        v1 = *p;
      }
LABEL_17:
      _uprv_free_58(v1);
      *p = 0;
    }
    if ( *(p + 73) )
      _uprv_free_58(p);
  }
}
