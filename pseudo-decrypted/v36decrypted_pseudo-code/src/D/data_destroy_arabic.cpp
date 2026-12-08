//
// Group: data_destroy_arabic
// Total functions: 1
//

//----- (00000000005F6B24) ----------------------------------------------------
void __fastcall data_destroy_arabic(_QWORD *p)
{
  _QWORD *v1; // x20
  unsigned int v3; // w8
  __int64 v4; // x21
  void *v5; // x0

  v1 = p[4];
  if ( v1 && v1 != &ZL24arabic_fallback_plan_nil )
  {
    v3 = *v1;
    if ( *v1 )
    {
      v4 = 0;
      v5 = v1[4];
      if ( v5 )
        goto LABEL_7;
      while ( ++v4 < v3 )
      {
        v5 = v1[v4 + 4];
        if ( v5 )
        {
LABEL_7:
          if ( *(v1 + 4) )
          {
            __free(v5);
            v3 = *v1;
          }
        }
      }
    }
    __free(v1);
  }
  __free(p);
}
