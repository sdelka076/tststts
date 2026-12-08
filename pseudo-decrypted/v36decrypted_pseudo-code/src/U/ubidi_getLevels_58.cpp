//
// Group: ubidi_getLevels_58
// Total functions: 1
//

//----- (0000000000399950) ----------------------------------------------------
char *__fastcall _ubidi_getLevels_58(__int64 a1, int *a2)
{
  char *v3; // x20
  _QWORD *v5; // x8
  int v6; // w8
  int v8; // w21
  size_t v9; // x23
  char *v10; // x1

  if ( !a2 || *a2 > 0 )
    return 0;
  if ( !a1 || (v5 = *a1, *a1 != a1) && (!v5 || *v5 != v5) )
  {
    v3 = 0;
    v6 = 27;
LABEL_9:
    *a2 = v6;
    return v3;
  }
  v8 = *(a1 + 28);
  if ( v8 <= 0 )
  {
    v3 = 0;
    v6 = 1;
    goto LABEL_9;
  }
  v9 = *(a1 + 204);
  if ( v8 == v9 )
    return *(a1 + 128);
  if ( !_ubidi_getMemory_58((a1 + 72), (a1 + 40), *(a1 + 112), v8) )
  {
    v3 = 0;
    v6 = 7;
    goto LABEL_9;
  }
  v3 = *(a1 + 72);
  if ( v9 >= 1 )
  {
    v10 = *(a1 + 128);
    if ( v3 != v10 )
      __memcpy(*(a1 + 72), v10, v9);
  }
  __memset(&v3[v9], *(a1 + 149), v8 - v9);
  *(a1 + 204) = v8;
  *(a1 + 128) = v3;
  return v3;
}
