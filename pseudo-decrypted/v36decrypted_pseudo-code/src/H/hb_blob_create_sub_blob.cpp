//
// Group: hb_blob_create_sub_blob
// Total functions: 1
//

//----- (000000000095B970) ----------------------------------------------------
_DWORD *__fastcall _hb_blob_create_sub_blob(_DWORD *p, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // w8
  unsigned int v6; // w9
  int v7; // w8
  __int64 v8; // x22
  int v9; // w21
  _DWORD *result; // x0

  if ( a3 )
  {
    v3 = p[24];
    v6 = v3 - a2;
    if ( v3 > a2 )
    {
      v7 = *p;
      if ( *p != -1 )
        *(p + 80) = 1;
      v8 = *(p + 11);
      if ( v6 <= a3 )
        v9 = v6;
      else
        v9 = a3;
      if ( v7 != -1 )
        *p = v7 + 1;
      if ( v9 >= 1 )
      {
        result = __calloc(1u, 0x78u);
        if ( result )
        {
          *result = 1;
          result[24] = v9;
          result[25] = 1;
          *(result + 1) = 0u;
          *(result + 2) = 0u;
          *(result + 3) = 0u;
          *(result + 4) = 0u;
          *(result + 11) = v8 + a2;
          *(result + 13) = p;
          *(result + 14) = _hb_blob_destroy;
          return result;
        }
      }
      _hb_blob_destroy(p);
    }
  }
  return &ZZ17hb_blob_get_emptyE12_hb_blob_nil;
}
