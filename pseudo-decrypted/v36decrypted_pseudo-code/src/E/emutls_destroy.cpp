//
// Group: emutls_destroy
// Total functions: 1
//

//----- (0000000000B99160) ----------------------------------------------------
void __fastcall _emutls_destroy(void *ptr)
{
  __int64 v2; // x0
  __int64 v3; // x21
  _QWORD *v4; // x19
  __int64 i; // x20
  __int64 v6; // x0

  v2 = *ptr;
  if ( v2 )
  {
    *ptr = v2 - 1;
    __pthread_setspecific(emutls_key, ptr);
  }
  else
  {
    v3 = *(ptr + 1);
    v4 = ptr;
    for ( i = 0; i != v3; ++i )
    {
      v6 = v4[i + 2];
      if ( v6 )
        __free(*(v6 - 8));
    }
    __free(v4);
  }
}
