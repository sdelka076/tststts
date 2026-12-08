//
// Group: DynBuf_Write
// Total functions: 1
//

//----- (000000000066272C) ----------------------------------------------------
char *__fastcall _DynBuf_Write(_QWORD *a1, const void *a2, size_t a3, __int64 a4)
{
  __int64 v4; // x8
  size_t v8; // x24
  char *result; // x0
  char *v11; // x1
  size_t v12; // x2
  char *v13; // x23

  v4 = a1[2];
  if ( a1[1] - v4 >= a3 )
  {
    v13 = *a1;
  }
  else
  {
    v8 = v4 + a3 + ((v4 + a3) >> 2);
    result = (*a4)(a4, v8);
    if ( !result )
      return result;
    v11 = *a1;
    v12 = a1[2];
    v13 = result;
    a1[1] = v8;
    __memcpy(result, v11, v12);
    (*(a4 + 8))(a4, *a1);
    v4 = a1[2];
    *a1 = v13;
  }
  __memcpy(&v13[v4], a2, a3);
  a1[2] += a3;
  return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
