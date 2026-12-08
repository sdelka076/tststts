//
// Group: emutls_unregister_key
// Total functions: 1
//

//----- (0000000000B99278) ----------------------------------------------------
void __cdecl ___emutls_unregister_key()
{
  if ( emutls_key_created )
  {
    emutls_key_created = 0;
    __pthread_key_delete(emutls_key);
  }
}
