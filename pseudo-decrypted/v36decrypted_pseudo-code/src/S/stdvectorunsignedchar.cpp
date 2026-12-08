//
// Group: stdvectorunsignedchar
// Total functions: 1
//

//----- (0000000000A1E904) ----------------------------------------------------
void __fastcall std::vector<unsigned char>::__append(__int64 a1, size_t a2)
{
  char *v3; // x0
  __int64 v4; // x8
  void *v6; // x20
  signed __int64 v7; // x22
  unsigned __int64 v8; // x8
  unsigned __int64 v9; // x8
  unsigned __int64 v10; // x24
  char *v11; // x23
  char *v12; // x20
  char *v13; // x24

  v3 = *(a1 + 8);
  v4 = *(a1 + 16);
  if ( v4 - v3 < a2 )
  {
    v6 = *a1;
    v7 = &v3[-*a1];
    if ( (v7 + a2) < 0 )
      __abort();
    v8 = v4 - v6;
    if ( v8 > 0x3FFFFFFFFFFFFFFELL )
    {
      v10 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v9 = 2 * v8;
      if ( v9 >= v7 + a2 )
        v10 = v9;
      else
        v10 = v7 + a2;
      if ( !v10 )
      {
        v11 = 0;
LABEL_14:
        v13 = &v11[v10];
        __memset(&v11[v7], 0, a2);
        if ( v7 >= 1 )
          __memcpy(v11, v6, v7);
        *a1 = v11;
        *(a1 + 8) = &v11[v7 + a2];
        *(a1 + 16) = v13;
        if ( v6 )
          ___ZdlPv(v6);
        return;
      }
    }
    v11 = ___Znwm(v10);
    goto LABEL_14;
  }
  if ( a2 )
  {
    v12 = &v3[a2];
    __memset(v3, 0, a2);
    v3 = v12;
  }
  *(a1 + 8) = v3;
}
