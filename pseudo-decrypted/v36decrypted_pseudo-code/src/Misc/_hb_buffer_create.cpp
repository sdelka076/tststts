//
// Group: _hb_buffer_create
// Total functions: 1
//

//----- (00000000006CAE58) ----------------------------------------------------
_OWORD *_hb_buffer_create()
{
  _OWORD *v0; // x0
  _OWORD *v1; // x19

  v0 = __calloc(1u, 0x110u);
  if ( !v0 )
    return &ZZ19hb_buffer_get_emptyE14_hb_buffer_nil;
  v1 = v0;
  *v0 = 1;
  v0[1] = 0u;
  v0[2] = 0u;
  v0[3] = 0u;
  v0[4] = 0u;
  *(v0 + 26) = 0x3FFFFFFF;
  hb_buffer_t::reset(v0);
  return v1;
}
