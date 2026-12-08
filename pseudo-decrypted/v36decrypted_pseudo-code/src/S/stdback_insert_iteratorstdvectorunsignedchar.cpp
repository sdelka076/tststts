//
// Group: stdback_insert_iteratorstdvectorunsignedchar
// Total functions: 1
//

//----- (0000000000A64D80) ----------------------------------------------------
__int64 *__fastcall std::back_insert_iterator<std::vector<unsigned char>>::operator=(__int64 *a1, _BYTE *a2)
{
  __int64 v2; // x25
  _BYTE *v5; // x8
  _BYTE *v6; // x9
  _BYTE *v7; // x20
  signed __int64 v8; // x21
  unsigned __int64 v9; // x9
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x24
  _BYTE *v12; // x23

  v2 = *a1;
  v5 = *(*a1 + 8);
  v6 = *(*a1 + 16);
  if ( v5 != v6 )
  {
    *v5 = *a2;
    *(v2 + 8) = v5 + 1;
    return a1;
  }
  v7 = *v2;
  v8 = &v5[-*v2];
  if ( v8 + 1 < 0 )
    __abort();
  v9 = v6 - v7;
  if ( v9 > 0x3FFFFFFFFFFFFFFELL )
  {
    v11 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_11:
    v12 = ___Znwm(v11);
    goto LABEL_12;
  }
  v10 = 2 * v9;
  if ( v10 >= v8 + 1 )
    v11 = v10;
  else
    v11 = v8 + 1;
  if ( v11 )
    goto LABEL_11;
  v12 = 0;
LABEL_12:
  v12[v8] = *a2;
  if ( v8 >= 1 )
    __memcpy(v12, v7, v8);
  *v2 = v12;
  *(v2 + 8) = &v12[v8 + 1];
  *(v2 + 16) = &v12[v11];
  if ( v7 )
    ___ZdlPv(v7);
  return a1;
}
