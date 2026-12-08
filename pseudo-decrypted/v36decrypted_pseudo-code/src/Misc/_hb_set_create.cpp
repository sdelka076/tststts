//
// Group: _hb_set_create
// Total functions: 1
//

//----- (00000000003F58A4) ----------------------------------------------------
_OWORD *_hb_set_create()
{
  _OWORD *v0; // x0
  _OWORD *v1; // x19

  v0 = __calloc(1u, 0x2058u);
  if ( !v0 )
    return &ZZ16hb_set_get_emptyE11_hb_set_nil;
  v1 = v0;
  *v0 = 1;
  v0[1] = 0u;
  v0[2] = 0u;
  v0[3] = 0u;
  v0[4] = 0u;
  __memset(v0 + 84, 0, 0x2000u);
  return v1;
}
