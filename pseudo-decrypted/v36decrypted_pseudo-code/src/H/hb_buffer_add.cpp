//
// Group: hb_buffer_add
// Total functions: 1
//

//----- (000000000090D298) ----------------------------------------------------
__int64 __fastcall _hb_buffer_add(__int64 result, int a2, int a3)
{
  unsigned int v3; // w9
  __int64 v5; // x19
  unsigned int v7; // w8
  __int64 v8; // x8

  v3 = *(result + 152);
  v5 = result;
  v7 = v3 + 1;
  if ( v3 == -1 )
  {
    v3 = -1;
  }
  else if ( *(result + 160) <= v7 )
  {
    result = hb_buffer_t::enlarge(result, v7);
    if ( (result & 1) == 0 )
      goto LABEL_5;
    v3 = *(v5 + 152);
  }
  v8 = *(v5 + 168) + 20LL * v3;
  *v8 = 0;
  *(v8 + 8) = 0;
  *(v8 + 16) = 0;
  *v8 = a2;
  *(v8 + 4) = 1;
  *(v8 + 8) = a3;
  ++*(v5 + 152);
LABEL_5:
  *(v5 + 240) = 0;
  return result;
}
