//
// Group: utext_close_58
// Total functions: 1
//

//----- (00000000006C0E9C) ----------------------------------------------------
void *__fastcall _utext_close_58(_DWORD *p)
{
  void *v1; // x19
  int v2; // w8
  void (__fastcall *v3)(_DWORD *); // x9
  char v4; // w9
  int v5; // w8

  v1 = p;
  if ( p )
  {
    if ( *p == 878368812 )
    {
      v2 = p[1];
      if ( (v2 & 4) != 0 )
      {
        v3 = *(*(p + 7) + 80LL);
        if ( v3 )
        {
          v3(p);
          v2 = *(v1 + 1);
        }
        v4 = v2 & 0xFB;
        *(v1 + 1) = v2 & 0xFFFFFFFB;
        if ( (v2 & 2) != 0 )
        {
          _uprv_free_58(*(v1 + 8));
          v5 = *(v1 + 1);
          *(v1 + 8) = 0;
          *(v1 + 6) = 0;
          v4 = v5 & 0xFD;
          *(v1 + 1) = v5 & 0xFFFFFFFD;
        }
        *(v1 + 7) = 0;
        if ( (v4 & 1) != 0 )
        {
          *v1 = 0;
          _uprv_free_58(v1);
          return 0;
        }
      }
    }
  }
  return v1;
}
