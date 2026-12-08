//
// Group: utrie_close_58
// Total functions: 1
//

//----- (000000000051DEB4) ----------------------------------------------------
void __fastcall _utrie_close_58(char *p)
{
  void **v1; // x20

  if ( p )
  {
    v1 = (p + 139264);
    if ( p[139289] )
    {
      _uprv_free_58(*v1);
      *v1 = 0;
    }
    if ( *(v1 + 24) )
      _uprv_free_58(p);
  }
}
