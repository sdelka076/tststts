//
// Group: ubidi_close_58
// Total functions: 1
//

//----- (00000000004055DC) ----------------------------------------------------
void __fastcall _ubidi_close_58(_QWORD *p)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0

  if ( p )
  {
    v2 = p[8];
    *p = 0;
    if ( v2 )
      _uprv_free_58(v2);
    v3 = p[9];
    if ( v3 )
      _uprv_free_58(v3);
    v4 = p[10];
    if ( v4 )
      _uprv_free_58(v4);
    v5 = p[11];
    if ( v5 )
      _uprv_free_58(v5);
    v6 = p[12];
    if ( v6 )
      _uprv_free_58(v6);
    v7 = p[13];
    if ( v7 )
      _uprv_free_58(v7);
    v8 = p[55];
    if ( v8 )
      _uprv_free_58(v8);
    _uprv_free_58(p);
  }
}
